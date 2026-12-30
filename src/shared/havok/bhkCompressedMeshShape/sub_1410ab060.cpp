#include "types/hkContainerHeapAllocator__Allocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410ab060_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410ab060_unk10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_1410ab060_unk10_el) == 0x20, "Struct_1410ab060_unk10_el layout");
}
// name: hkpCompressedMeshShapeData::~hkpCompressedMeshShapeData  // src: GUESS (confidence: low) (frees two owned arrays, dtors 0x20-byte elements in reverse, tail-calls base dtor at +8)
// sub_1410ab060: teardown of an array-owning container (free arrays, dtor elements in reverse, tail-call member dtor at +8)

namespace {
// Struct_1410ab060_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ab060_container {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    Struct_1410ab060_unk10_el* unk10;   // 10
    int unk18;                          // 18
    int auxCapacityBits;                          // 1C  src: GUESS (low)
    void* unk20;                        // 20
    int unk28;                          // 28
    int capacityBits;                          // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ab060_container) == 0x30, "Struct_1410ab060_container layout");
}
extern "C" char DAT_1420bce08[];
extern "C" long long hkArrayPair_Free(void*);  // 140aaa250
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1410ab060(Struct_1410ab060_container* container /* src: GUESS (low) */) {
    try {
        // Clear the first array's count before freeing its storage.
        container->unk28 = 0;
        int capacityBits = container->capacityBits;  // src: GUESS (medium)
        if (capacityBits >= 0) {
            // Top bit flags an external buffer; only owned buffers are released here.
            unsigned count = (unsigned)capacityBits & 0x3fffffffu;  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, container->unk20, count * 8);
        }
        container->unk20 = 0;
        container->capacityBits = 0x80000000;
        // Destroy elements from last to first.
        int elemIndex = container->unk18 - 1;  // src: GUESS (medium)
        if (elemIndex >= 0) {
            char* elem = (char*)(container->unk10)[(long long)elemIndex].unk00;  // src: GUESS (medium)
            do {
                hkArrayPair_Free(elem);
                elem -= 0x20;
                --elemIndex;
            } while (elemIndex >= 0);
        }
        container->unk18 = 0;
        // Second owned array, same capacity-bit scheme with 0x20-byte elements.
        int auxCapacityBits = container->auxCapacityBits;  // src: GUESS (medium)
        if (auxCapacityBits >= 0) {
            unsigned count = (unsigned)auxCapacityBits & 0x3fffffffu;  // src: GUESS (medium)
            ((void (*)(void*, void*, unsigned))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
                hkContainerHeapAllocator_s_alloc, container->unk10, count * 0x20);
        }
        container->unk10 = 0;
        container->auxCapacityBits = 0x80000000;
    } catch (...) {
        throw;
    }
    // Tail call: release the embedded base member at +8 (BSFixedString::Release).
    BSFixedString_Release(&container->unk08);
}
