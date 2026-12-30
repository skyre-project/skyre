// name: Container_FindByName  // src: GUESS (confidence: medium) (linear scan of pointer array, case-insensitive compare of each element's first string field, returns)
#include <string.h>

namespace {
// Struct_140a788b0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a788b0_container {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140a788b0_container) == 0x30, "Struct_140a788b0_container layout");
}
// sub_140a788b0: case-insensitive linear search of a pointer array (+0x18 data, +0x28 count) by string key at element[0]; returns matching element or 0.
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);

extern "C" void* sub_140a788b0(Struct_140a788b0_container* container /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    unsigned int index = 0;  // src: GUESS (high)
    if (container->count == 0)
        return 0;
    do {
        if (_stricmp(*((const char***)container->entries)[(size_t)index], name) == 0)
            return ((void**)container->entries)[(size_t)index];
        index = index + 1;
    } while (index < container->count);
    return 0;
}
