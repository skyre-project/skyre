// name: hkpRemoveTerminalsMoppModifier::addTerminalRemoveInfo  // src: HAVOK_SDK (slot of the vtable at +16 of hkpRemoveTerminalsMoppModifier, hkpRemoveTerminalsMoppModifi; the class has there hkpRemoveTerminalsMoppModifier::addTerminalRemoveInfo there (same slot count); `this` is the subobject at that offset)
#include "global_names.h"  // global names

namespace {
// Struct_140b40f70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b40f70_self {
    unsigned char _pad_0[0x8];
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    int capacityAndFlags;                          // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b40f70_self) == 0x18, "Struct_140b40f70_self layout");
}

namespace {
// Struct_140b40f70_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b40f70_v2 {
    unsigned char _pad_0[0x8];
    int index;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b40f70_v2) == 0xC, "Struct_140b40f70_v2 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// Grow-if-full then append a dword slot holding (tagBits << 8) in its upper bits; returns new count.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140b40f70(Struct_140b40f70_self* self, int tagBits /* src: GUESS (medium) */) {
    Struct_140b40f70_v2* arr = (Struct_140b40f70_v2*)&self->entries;
    if (self->count == (self->capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arr, 4);
    int idx = arr->index;
    unsigned int* p = &((unsigned int*)(*(char**)arr))[(long long)idx];
    unsigned int r = idx + 1;
    arr->index = r;
    *(unsigned char*)p = 0;
    *p &= 0xff;
    *p |= (unsigned int)tagBits << 8;
    return r;
}
