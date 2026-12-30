// name: GetLockedEntryDword  // src: GUESS (confidence: low) (enter/leave guard pair around indexed 48-byte element read at self+0x18 with count at +0x28)
#include <stdint.h>

namespace {
// Struct_1415a51b0_element: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a51b0_element {
    unsigned char _pad_0[0x28];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1415a51b0_element) == 0x30, "Struct_1415a51b0_element layout");
}

namespace {
// Struct_1415a51b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a51b0_self {
    unsigned char _pad_0[0x18];
    void* entries;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    int count;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1415a51b0_self) == 0x30, "Struct_1415a51b0_self layout");
}

extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0

// Reads dword at +0x28 of element idx (48-byte stride) from array at self+0x18 (count at +0x28), under a guard.
extern "C" unsigned int sub_1415a51b0(Struct_1415a51b0_self* self /* src: GUESS (medium) */, unsigned int idx /* src: GUESS (high) */) {
    void* guard[3];  // src: GUESS (medium) guard object passed to the enter/leave pair
    unsigned int result;  // src: GUESS (high) returned value, 0 when no element
    char* array;  // src: GUESS (medium) element array at self+0x18
    Struct_1415a51b0_element* element;  // src: GUESS (medium) pointer to element idx
    CompactingStore_Accessor_ctor_e4800(guard);
    result = 0;
    if (self->count)
        array = (char*)self->entries;
    else
        array = 0;
    element = (Struct_1415a51b0_element*)(array + (uint64_t)idx * 0x30);
    if (element)
        result = element->unk28;
    CompactingStore_Accessor_dtor(guard);
    return result;
}
