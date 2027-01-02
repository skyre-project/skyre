// ahkpWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ahkpWorld.h
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/ahkpWorld.h"
#include "global_names.h"  // global names

extern "C" int hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
extern "C" void* DAT_1420bce08[];

// sub_140b58e40  name: hkArray_pushBack  // src: GUESS (confidence: medium) (appends 8-byte value to embedded data/size/capacity array, grows via helper when full)
void ahkpWorld::hkArray_pushBack(long long value /* src: GUESS (low) */) {
    SKD_FN(140b58e40);
    clib::hkArrayOf<hkpEntityListener *>* entityListeners = &this->entityListeners;  // hkArray at 0x1B8 (entityListeners)
    // grow when count reaches capacity (low 30 bits of the capacity field)
    if (entityListeners->size == (entityListeners->capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, entityListeners, 8);
    ((long long*)(*(long long*)entityListeners))[(long long)entityListeners->size] = value;
    entityListeners->size += 1;
}
