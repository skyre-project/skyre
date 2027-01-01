// name: hkbDelayedModifier::~hkbDelayedModifier  // src: EXE (RTTI: slot 0 of hkbDelayedModifier's vtable, the deleting destructor)
// sub_140ae2be0: flag-driven object teardown; releases +0x50, base cleanup, then frees via TLS manager or inline helper.
#include "types/hkMemoryRouter.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbDelayedModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct RefObj;
struct Obj;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbDelayedModifier* sub_140ae2be0(hkbDelayedModifier* self, unsigned deleteFlags) throw(...) {
    hkbModifier* modifier = self->modifier;
    if (modifier)
        hkReferencedObject_RemoveReference((RefObj*)modifier);
    self->modifier = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    havok::FinishDelete(self, deleteFlags, 0x68);
    return self;
}
