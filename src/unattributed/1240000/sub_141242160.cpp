// name: BSTArray<BSPathingNode,BSScrapArrayAllocator>::Add<BSPathingLocation,NiPoint3>  // src: FO4_PDB (BSTArray<BSPathingNode,BSScrapArrayAllocator>::Add<BSPathingLocation,NiPoint3>, grow rv6 G1)
// sub_141242160: allocate a 0x48-byte slot in a scrap array on a1, copy a float3 into it, and release the temporaries.
#include "types/BSPathingLocation.h"
#include "types/_nested.h"
#include "types/BSPathingLocation.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiPoint3;

namespace {
// Struct_141242160_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141242160_data_el {
    unsigned char builder[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_141242160_data_el) == 0x48, "Struct_141242160_data_el layout");
}

struct IAllocatorFunctor;

extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" void* BSPathingLocation_ctor_b6600(void* buf /* src: GUESS (low) */, const void* srcObj /* src: GUESS (low) */);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(void* obj /* src: GUESS (low) */);  // 1411b6ab0
extern "C" void* BSPathingNode_ctor_03cd0(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */, const NiPoint3* v /* src: GUESS (low) */);  // 141203cd0

extern "C" unsigned sub_141242160(clib::BSScrapArray<void>* scrapOwner /* src: GUESS (low) */, BSPathingLocation* aP0 /* name src: FO4_PDB */, float* aP1 /* name src: FO4_PDB */) {
    void* allocFunctor[2];  // src: GUESS (medium)
    unsigned slotIndex;  // src: GUESS (medium)
    float valueCopy[3];  // src: GUESS (medium)
    char tempBuf[56];  // src: GUESS (medium)
    void* tempObj;  // src: GUESS (medium)

    allocFunctor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor[1] = scrapOwner;
    slotIndex = BSTArrayBase_AddUninitialized(&scrapOwner->size, allocFunctor, scrapOwner->capacity, 0x48u);  // src: GUESS (low)
    allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slotIndex != 0xFFFFFFFFu) {
        tempObj = BSPathingLocation_ctor_b6600(tempBuf, aP0);
        valueCopy[0] = aP1[0];
        valueCopy[1] = aP1[1];
        valueCopy[2] = aP1[2];
        BSPathingNode_ctor_03cd0(((Struct_141242160_data_el*)scrapOwner->data)[(uintptr_t)slotIndex].builder, tempObj, (const NiPoint3*)valueCopy);  // src: GUESS (low)
        BSPathingLocation_dtor_b6ab0(tempObj);
    }
    BSPathingLocation_dtor_b6ab0(aP0);
    return slotIndex;  // src: GUESS (low)
}
