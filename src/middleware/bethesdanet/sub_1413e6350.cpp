// name: std::find  // src: GUESS (confidence: high) (looks for the 0x48-byte record whose text is equal to the key)
// Finds the record whose text is equal to `key`. Returns `last` if there is none.
#include <stddef.h>

struct Text {
    const char* characters;             // 00
    size_t length;                      // 08
};
struct Record {
    void* unk00;                        // 00
    Text text;                          // 08
    char unk18[0x30];                   // 18
};
static_assert(sizeof(Record) == 0x48, "Record size");

extern "C" int bnet_MemCompare(const void* first, const void* second, size_t size);  // 14128ec60: memcmp

static __forceinline int Compare(const Text& first, const Text& second) {
    const int difference = bnet_MemCompare(first.characters, second.characters, first.length);
    if (difference != 0 || first.length == second.length)
        return difference;
    return first.length < second.length ? -1 : 1;
}

extern "C" const Record* sub_1413e6350(const Record* first, const Record* last, const Text* key) {
    for (; first != last; ++first) {
        if (first->text.length == key->length && Compare(first->text, *key) == 0)
            break;
    }
    return first;
}
