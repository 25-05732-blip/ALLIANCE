#ifndef JOURNAL_ENTRY_H
#define JOURNAL_ENTRY_H

#include <string>
#include <chrono>
#include <ctime>

class JournalEntry {
public:
    JournalEntry(const std::string& content = "New Journal Entry");
    std::string getContent() const;
    std::string getTimestamp() const;
    void setContent(const std::string& content);
    void displayEntry() const;

private:
    std::string entryContent;
    std::chrono::system_clock::time_point entryTimestamp;
};

#endif // JOURNAL_ENTRY_H