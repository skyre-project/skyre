// name: hkxAnimatedQuaternion::~hkxAnimatedQuaternion  // src: EXE (RTTI: slot 0 of hkxAnimatedQuaternion's vtable, the deleting destructor)
#include "types/hkxAnimatedQuaternion.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c48500(hkxAnimatedQuaternion* self, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkxAnimatedQuaternion* p = self;
    unsigned capFlags = p->quaternions.capacityAndFlags;
    p->quaternions.size = 0;
    if ((int)capFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->quaternions.data, (capFlags & 0x3fffffff) << 4);
    }
    p->quaternions.data = 0;
    p->quaternions.capacityAndFlags = 0x80000000u;
    *(void**)p = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x20);
    return self;
}
