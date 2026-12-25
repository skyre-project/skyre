// name: FindNextLineContent  // src: GUESS (confidence: low) (strchr for '\n', then skips CR/LF run and returns the next other char or null)
#include <string.h>
// sub_1403b2380: strchr(s,'\n') then skip CR/LF run; return first other char or null
extern "C" char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0

extern "C" char* sub_1403b2380(const char* text /* src: GUESS (medium) */) {
    const char* cursor = crt_strchr_a97e0(text, 0xA);  // src: GUESS (medium) first line feed in the text
    while (cursor != nullptr) {
        char ch = *cursor;  // src: GUESS (medium)
        if (!ch)
            break;
        // skip CR/LF line-break characters
        if (ch != 0xD && ch != 0xA) {
            if (ch)
                return (char*)cursor;  // src: GUESS (low)
            return nullptr;
        }
        ++cursor;
    }
    return nullptr;
}
