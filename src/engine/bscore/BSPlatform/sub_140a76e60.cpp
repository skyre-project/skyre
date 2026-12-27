// name: FindEntryByName  // src: GUESS (confidence: medium) (linear scan of pointer array, strcmp-style match on entry name string, returns entry or null)
// Linear search in a pointer array by C-string key.
#include "types/Struct_140a69f30.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58020;

namespace {
// the entry's name is the pointer at +0; an entry without a name compares as the empty string
struct EntryName_140a76e60 {
    const char* Get() const {
        const char* const text = unk00;
        return text ? text : "";
    }
    bool Has(const char* key) const { return strcmp(Get(), key) == 0; }

    const char* unk00;  // 00
};

// the array: entry pointers at +0, entry count at +0x10
struct EntryList_140a76e60 {
    Struct_140a69f30* Find(const char* key) const {
        for (uint32_t i = 0; i < unk10; ++i) {
            if (unk00[i]->Has(key))
                return (Struct_140a69f30*)unk00[i];  // src: GUESS (low)
        }
        return nullptr;
    }

    EntryName_140a76e60* const* unk00;  // 00 (src: GUESS (medium))
    uint64_t unk08;                     // 08
    uint32_t unk10;                     // 10 entry count (src: GUESS (low))
};
}

// body: MUDCRAB (unmapped/support/FreeFunction_a76e60.cpp)
extern "C" Struct_140a69f30* sub_140a76e60(const char* key /* src: GUESS (medium) */, void* const* arr /* src: GUESS (medium) */) {
    const EntryList_140a76e60& list = *(const EntryList_140a76e60*)arr;
    return list.Find(key);
}
