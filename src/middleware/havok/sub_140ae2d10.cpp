// name: hkbDetectCloseToGroundModifier::~hkbDetectCloseToGroundModifier  // src: EXE (RTTI: slot 0 of hkbDetectCloseToGroundModifier's vtable, the deleting destructor)
// sub_140ae2d10: release this->+0x58 and sub-object +0x38, then flag-gated dispatch via TLS vtable.
#include "types/hkbEventPayload.h"
#include "types/hkbDetectCloseToGroundModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbDetectCloseToGroundModifier* sub_140ae2d10(hkbDetectCloseToGroundModifier* self, unsigned deleteFlags) throw(...) {
    hkbEventPayload* payload = self->closeToGroundEvent.payload;
    if (payload)
        hkReferencedObject_RemoveReference((RefObj*)payload);
    self->closeToGroundEvent.payload = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    havok::FinishDelete(self, deleteFlags, 0x78);
    return self;
}
