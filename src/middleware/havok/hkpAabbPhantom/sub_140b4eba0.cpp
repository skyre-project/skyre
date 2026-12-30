// name: hkpAabbPhantom::addOverlappingCollidable  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x8 of hkpPhantom; Havok's name for it; CommonLib: AddOverlappingCollidable)
// Append pointer a2 to array at this+0x110 (grow via sub_140aa3780 when full), set dirty flag at +0x120.
#include "types/hkpCollidable.h"
#include "types/hkpPhantom.h"
#include "types/hkpAabbPhantom.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b4eba0_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4eba0_rbx {
    void* collidables;                        // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4eba0_rbx) == 0x10, "Struct_140b4eba0_rbx layout");
}
extern "C" unsigned int hkpPhantom_fireCollidableAdded(hkpPhantom* self, void*);  // 140b4f280
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" unsigned long long sub_140b4eba0(hkpAabbPhantom* phantom /* src: GUESS (medium) */, hkpCollidable* collidable /* src: LE_MAP */) {
    hkpAabbPhantom* const self_ = (hkpAabbPhantom*)phantom;
    unsigned int r = hkpPhantom_fireCollidableAdded((hkpPhantom*)self_, collidable);
    if (r)
        return r;
    Struct_140b4eba0_rbx* rbx = (Struct_140b4eba0_rbx*)&phantom->overlappingCollidables;
    if (rbx->index == (rbx->capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, rbx, 8);
    int idx = rbx->index;
    void** data = (void**)rbx->collidables;
    data[idx] = collidable;
    ++rbx->index;
    *(char*)&self_->orderDirty = 1;
    return (unsigned long long)data;
}
