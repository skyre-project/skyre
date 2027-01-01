// name: hkbComputeRotationToTargetModifier::~hkbComputeRotationToTargetModifier  // src: EXE (RTTI: slot 0 of hkbComputeRotationToTargetModifier's vtable, the deleting destructor)
// sub_140ae2910: two helper calls on this; if flag bit0 set, bit2 -> sub_141177a80(this,0xC0), else TLS object vfunc dispatch with size from this+8.
#include "types/hkbComputeRotationToTargetModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct Obj;

extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbComputeRotationToTargetModifier* sub_140ae2910(hkbComputeRotationToTargetModifier* self, unsigned deleteFlags) throw(...) {
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    havok::FinishDelete(self, deleteFlags, 0xc0);
    return self;
}
