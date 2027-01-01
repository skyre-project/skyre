// name: hkbBehaviorEventsInfo::~hkbBehaviorEventsInfo  // src: EXE (RTTI: slot 0 of hkbBehaviorEventsInfo's vtable, the deleting destructor)
// sub_1410d1810: hkBaseObject reset (frees buffer, sets vtable), optional free via TLS manager; returns this.
#include "types/hkbBehaviorEventsInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbBehaviorEventsInfo* sub_1410d1810(hkbBehaviorEventsInfo* self, unsigned freeFlags /* src: GUESS (high) */) throw(...) {
    int eventCapFlags = self->externalEventIds.capacityAndFlags;
    self->externalEventIds.size = 0;
    if (eventCapFlags >= 0)
        (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, self->externalEventIds.data, 2u * (unsigned int)(eventCapFlags & 0x3fffffff));
    self->externalEventIds.data = 0;
    self->externalEventIds.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, freeFlags, 0x30);
    return self;
}
