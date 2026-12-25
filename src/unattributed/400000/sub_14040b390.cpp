// name: hkpAllCdPointCollector::~hkpAllCdPointCollector  // src: GUESS (confidence: medium) (frees heap array of 64-byte elements <<6, resets vptr to base, sets capacity to 0x80000000)
// sub_14040b390 -- destructor of a Havok point collector: free the heap-owned array, reset vptr to the base class
#include "global_names.h"  // global names

namespace {
// Struct_14040b390_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14040b390_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_14040b390_self) == 0x20, "Struct_14040b390_self layout");
}
extern "C" char vtbl_1418683e8[];
extern "C" char vtbl_141867170[];
extern "C" char DAT_1420bce00[];
extern "C" void sub_14040b390(Struct_14040b390_self* self) {
    self->unk00 = vtbl_1418683e8;
    self->unk18 = 0;
    int cap = self->unk1C;  // src: GUESS (medium) capacity word; low 30 bits hold the count
    if (cap >= 0) {
        void** vt = *(void***)hkContainerTempAllocator_s_alloc;  // src: GUESS (medium) allocator vtable; slot 4 is free
        ((void (*)(void*, void*, int))vt[4])(hkContainerTempAllocator_s_alloc, self->unk10, (cap & 0x3fffffff) << 6);
    }
    self->unk10 = 0;
    self->unk1C = 0x80000000;
    self->unk00 = vtbl_141867170;
}
