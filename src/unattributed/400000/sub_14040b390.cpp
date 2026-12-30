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

namespace {
struct ArrayOwnerBase_14040b390 {
    ~ArrayOwnerBase_14040b390() { vtbl = vtbl_141867170; }
    void* vtbl;   // 00
    void* unk08;  // 08
};
// the collector's hkArray of 0x40-byte hits goes back to the container allocator
inline void ReleaseArray_14040b390(void* data, int capacityAndFlags) noexcept {
    if (capacityAndFlags >= 0) {
        void** vt = *(void***)hkContainerTempAllocator_s_alloc;  // slot 4 is free
        ((void (*)(void*, void*, int))vt[4])(hkContainerTempAllocator_s_alloc, data, (capacityAndFlags & 0x3fffffff) * 64);
    }
}
struct ArrayOwner_14040b390 : ArrayOwnerBase_14040b390 {
    ~ArrayOwner_14040b390() {
        vtbl = vtbl_1418683e8;
        size = 0;
        ReleaseArray_14040b390(data, capacityAndFlags);
        data = nullptr;
        capacityAndFlags = 0x80000000;
    }
    void* data;            // 10
    int size;              // 18
    int capacityAndFlags;  // 1C
};
}

// body: MUDCRAB (unmapped/support/ArrayOwner40b390_40b390.cpp)
extern "C" void sub_14040b390(Struct_14040b390_self* self) {
    ((ArrayOwner_14040b390*)self)->~ArrayOwner_14040b390();
}
