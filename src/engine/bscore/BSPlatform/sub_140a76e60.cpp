// name: FindEntryByName  // src: GUESS (confidence: medium) (linear scan of pointer array, strcmp-style match on entry name string, returns entry or null)
// Linear search in a pointer array by C-string key.
#include "types/Struct_140a69f30.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58020;

extern "C" Struct_140a69f30* sub_140a76e60(const char* key /* src: GUESS (medium) */, void* const* arr /* src: GUESS (medium) */) {
    uint32_t count = *(const uint32_t*)((const char*)arr + 0x10);  // entry count at +0x10 (src: GUESS (low))
    uint32_t i = 0;  // src: GUESS (medium)
    if (!count)
        return nullptr;
    const char*** entries = (const char***)*arr;  // src: GUESS (medium)
    while (true) {
        const char** entry = entries[i];  // src: GUESS (medium)
        const char* name = &str_Empty_19;  // src: GUESS (medium)  empty-string fallback
        if (*entry)
            name = *entry;
        intptr_t diff = key - name;  // src: GUESS (low)  offset from entry name to key
        int cmp;  // src: GUESS (medium)  name char minus key char
        int keyCh;  // src: GUESS (medium)
        do {
            keyCh = (uint8_t)name[diff];
            cmp = (uint8_t)*name - keyCh;
            if (cmp != 0)
                break;
            ++name;
        } while (keyCh != 0);
        if (cmp == 0)
            return (Struct_140a69f30*)entry;  // src: GUESS (low)
        if (++i >= count)
            return nullptr;
    }
}
