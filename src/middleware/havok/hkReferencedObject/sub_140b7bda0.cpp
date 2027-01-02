// name: hkpSimulationIsland::addAction  // src: HAVOK_SDK (called from a matched function 0.917, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpSimulationIsland::addAction(hkpAction *))
// sub_140b7bda0 -- hkArray<void*>::pushBack(item) on the array at this+0x48, then item->owner(+0x18) = this.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpAction.h"
#include "types/hkpSimulationIsland.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*, void*, int);  // 140aa3780
namespace {
struct HkArr {
    void** data;
    int size;
    unsigned capFlags;
};
}
extern "C" void sub_140b7bda0(hkpSimulationIsland* self, hkpAction* item) {
    HkArr* a = (HkArr*)&self->actions;
    if ((unsigned)a->size == (a->capFlags & 0x3fffffff)) hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, a, 8);
    a->data[a->size] = item;
    a->size++;
    item->island = self;
}
