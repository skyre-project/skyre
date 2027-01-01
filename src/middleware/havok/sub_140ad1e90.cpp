// name: hkbNodeInternalStateInfo::~hkbNodeInternalStateInfo  // src: EXE (RTTI: slot 0 of hkbNodeInternalStateInfo's vtable, the deleting destructor)
#include "types/hkbNodeInternalStateInfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* obj);  // 140aa77d0
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbNodeInternalStateInfo* sub_140ad1e90(hkbNodeInternalStateInfo* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    unsigned allocSize;
    hkReferencedObject* obj = self->internalState;
    if (obj)
        hkReferencedObject_RemoveReference((RefObj*)obj);
    self->internalState = 0;
    hkStringPtr_dtor(&self->name);
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0x78);
    return self;
}
