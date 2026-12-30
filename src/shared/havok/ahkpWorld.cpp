// ahkpWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpWorld.h
#include "types/ahkpWorld.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b58e40_entityListeners: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b58e40_entityListeners {
    unsigned char _pad_0[0x8];
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b58e40_entityListeners) == 0x10, "Struct_140b58e40_entityListeners layout");
}
extern "C" int hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void* DAT_1420bce08[];

// sub_140b58e40  name: hkArray_pushBack  // src: GUESS (confidence: medium) (appends 8-byte value to embedded data/size/capacity array, grows via helper when full)
void ahkpWorld::hkArray_pushBack(long long value /* src: GUESS (low) */) {
    SKD_FN(140b58e40);
    Struct_140b58e40_entityListeners* entityListeners = (Struct_140b58e40_entityListeners*)&this->entityListeners;  // hkArray at 0x1B8 (entityListeners)
    // grow when count reaches capacity (low 30 bits of the capacity field)
    if (entityListeners->count == (entityListeners->capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, entityListeners, 8);
    ((long long*)(*(long long*)entityListeners))[(long long)entityListeners->count] = value;
    entityListeners->count += 1;
}
