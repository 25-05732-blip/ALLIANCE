#include "JournalEntry.h"
#include <iostream>
#include <sstream>
#include <iomanip>

using namespace std;

JournalEntry::JournalEntry(const string& content) : entryContent(content) {
    entryTimestamp = chrono::system_clock::now();
}

string JournalEntry::getContent() const {
    return entryContent;
}

string JournalEntry::getTimestamp() const {
    time_t tt = chrono::system_clock::to_time_t(entryTimestamp);
    tm* ptm = localtime(&tt);
    ostringstream oss;
    oss << put_time(ptm, "%Y-%m-%d %H:%M:%S");
    return oss.str();
}

void JournalEntry::setContent(const string& content) {
    entryContent = content;
}

void JournalEntry::displayEntry() const {
    cout << "------------------------------------------" << endl;
    cout << "Entry Time: " << getTimestamp() << endl;
    cout << "Content:    " << entryContent << endl;
    cout << "------------------------------------------" << endl;
}