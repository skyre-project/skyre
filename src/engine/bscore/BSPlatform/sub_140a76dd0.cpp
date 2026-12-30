// name: FindEntryByName  // src: GUESS (confidence: low) (linear scan of array by case-insensitive name at +0x98, returns matching entry or null)
#include "types/_nested.h"
#include "types/Struct_140a762e0.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a76dd0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a76dd0_entry {
    unsigned char _pad_0[0x98];
    void* entryName;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140a76dd0_entry) == 0xA0, "Struct_140a76dd0_entry layout");
}
// Linear search of an object array (name at +0x98, count at +0x10) by case-insensitive name; returns match or 0.
extern "C" __declspec(dllimport) int _stricmp(const char* a, const char* b);
extern "C" char DAT_141b58020[];

extern "C" Struct_140a762e0* sub_140a76dd0(const char* name /* src: GUESS (high) */, clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (high)
    if (!array->size)
        return nullptr;
    while (1) {
        const char* defaultName = str_Empty_19;  // src: GUESS (medium)
        Struct_140a76dd0_entry* entry = (Struct_140a76dd0_entry*)((char**)array->data)[index];  // src: GUESS (medium)
        const char* entryName = (const char*)entry->entryName;  // src: GUESS (medium)
        if (entryName)
            defaultName = entryName;
        if (name ? _stricmp(defaultName, name) == 0 : entryName == 0)
            break;
        index = index + 1;
        if (index >= array->size)
            return nullptr;
    }
    return (Struct_140a762e0*)(((void**)array->data)[index]);
}
