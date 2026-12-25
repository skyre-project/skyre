// bs_string_range.h -- std::uninitialized_copy of a table of C strings into an array of BSString; retail has one copy for
// each table type. src: GUESS (confidence: medium) (what the code does)
#pragma once
#include <stddef.h>
#include "types/_nested.h"

extern "C" bool BSString_Set_0d710(clib::BSString* self, const char* text, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" void ReleaseRecordBlockRange(clib::BSString* first, clib::BSString* last);  // 140117ce0: destroys the strings [first, last)
extern "C" const char DAT_141b58020[];                                                        // ""

struct StringTableEntry {
    const char* text;  // 00
    void* unk08;       // 08
};
static_assert(offsetof(StringTableEntry, unk08) == 0x08, "StringTableEntry layout");

// Returns the end of the array it built.
__forceinline clib::BSString* ConstructStrings(const StringTableEntry* first, const StringTableEntry* last, clib::BSString* target) {
    for (const StringTableEntry* entry = first; entry != last; ++entry, ++target) {
        target->data = nullptr;
        target->size = 0;
        target->capacity = 0;
        BSString_Set_0d710(target, entry->text ? entry->text : DAT_141b58020, 0);
    }
    ReleaseRecordBlockRange(target, target);  // the guard that would destroy a half-built array; its range is empty here
    return target;
}
