// name: hkbModifierWrapper::~hkbModifierWrapper  // src: EXE (RTTI: slot 0 of hkbModifierWrapper's vtable, the deleting destructor)
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbModifierWrapper.h"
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
extern "C" hkbModifierWrapper* sub_140ae4640(hkbModifierWrapper* self, unsigned flags) throw(...) {
    unsigned int allocSize;
    hkbModifier* modifier = self->modifier;
    if (modifier)
        hkReferencedObject_RemoveReference((RefObj*)modifier);
    self->modifier = 0;
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    havok::FinishDelete(self, flags, 0x58);
    return self;
}
