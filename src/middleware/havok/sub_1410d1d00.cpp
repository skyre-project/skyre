// name: hkbEventRaisedInfo::~hkbEventRaisedInfo  // src: EXE (RTTI: slot 0 of hkbEventRaisedInfo's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbEventRaisedInfo.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" char vtbl_141820b98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkbEventRaisedInfo* sub_1410d1d00(hkbEventRaisedInfo* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->eventName);
    *(void**)self = vtbl_141820b98;
    havok::FinishDelete(self, flags, 0x30);
    return self;
}
