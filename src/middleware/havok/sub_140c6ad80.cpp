// name: `anonymous namespace'::Writer::~Writer  // src: LE_MAP (??1Writer@?A0x2b836a43@@QAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140c6ad80: tears down two dynamic buffers in *a1, resets their fields, then tail-calls sub_140ab78d0.
#include "types/Struct_140c6b6c0.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c6ad80_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c6ad80_a1_2 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x18];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x20];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x2C];          // 58  src: SHAPE (embedded object: address only)
    int entryCapacityAndFlags;                          // 84  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6ad80_a1_2) == 0x88, "Struct_140c6ad80_a1_2 layout");
}

namespace {
// Struct_140c6ad80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6ad80_a1 {
    unsigned char _pad_0[0x68];
    void* unk68;                        // 68
    unsigned int unk70;                 // 70
    int unk74;                          // 74
    void* unk78;                        // 78
    unsigned int unk80;                 // 80
    int unk84;                          // 84
};
static_assert(sizeof(Struct_140c6ad80_a1) == 0x88, "Struct_140c6ad80_a1 layout");
}
extern "C" void Writer_dtor_6acb0(char* a);  // 140c6acb0
extern "C" void hkMapBase_clearAndDeallocate_6baa0(char* a, char* b);  // 140c6baa0
extern "C" void hkCachedHashMap_dtor_b55b0(char* a);  // 140ab55b0
extern "C" void** hkOArchive_dtor_b78d0(char* a);  // 140ab78d0
extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140c6ad80(Struct_140c6b6c0* self) {
    int unk84;
    int unk74;
    Writer_dtor_6acb0((char*)&self->listener);
    unk84 = (((Struct_140c6ad80_a1_2*)self)->entryCapacityAndFlags);
    self->unk80 = 0;
    if (unk84 >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc, self->objectDetails,
                                                                                                                                          0x18u * (unsigned)(unk84 & 0x3FFFFFFF));
    self->objectDetails = 0;
    (((Struct_140c6ad80_a1_2*)self)->entryCapacityAndFlags) = 0x80000000u;
    unk74 = self->memberBitsCapacity;
    self->memberBitsSize = 0;
    if (unk74 >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(self->memberBits, unk74 & 0x3FFFFFFF);
    self->memberBits = 0;
    self->memberBitsCapacity = 0x80000000u;
    hkMapBase_clearAndDeallocate_6baa0((char*)((Struct_140c6ad80_a1_2*)self)->unk58, hkContainerHeapAllocator_s_alloc);
    hkCachedHashMap_dtor_b55b0((char*)((Struct_140c6ad80_a1_2*)self)->unk38);
    hkCachedHashMap_dtor_b55b0((char*)((Struct_140c6ad80_a1_2*)self)->unk20);
    return hkOArchive_dtor_b78d0((char*)self);
}
