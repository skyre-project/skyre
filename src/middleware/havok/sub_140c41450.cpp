// name: hkpEaseConstraintsAction::~hkpEaseConstraintsAction  // src: HAVOK_SDK (called from a matched function 0.931, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpEaseConstraintsAction::~hkpEaseConstraintsAction(void))
#include "types/hkMemoryAllocator.h"
#include "types/hkpEaseConstraintsAction.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a126d8[];
extern "C" long long hkpArrayAction_dtor_a1b20(void*);  // 140ca1b20

extern "C" long long sub_140c41450(hkpEaseConstraintsAction* self) {
    *(void**)self = hkpEaseConstraintsAction_vftable;
    int capacityAndFlags = self->originalLimits.capacityAndFlags;
    self->originalLimits.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->originalLimits.data, (unsigned)((capacityAndFlags & 0x3fffffff) << 2));
    self->originalLimits.data = 0;
    self->originalLimits.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->originalConstraints.capacityAndFlags;
    self->originalConstraints.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->originalConstraints.data, (unsigned)((reloadedCapacityAndFlags & 0x3fffffff) << 3));
    self->originalConstraints.data = 0;
    self->originalConstraints.capacityAndFlags = 0x80000000;
    return hkpArrayAction_dtor_a1b20(self);
}
