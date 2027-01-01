// name: hkbComputeRotationFromAxisAngleModifier::~hkbComputeRotationFromAxisAngleModifier  // src: EXE (RTTI: slot 0 of hkbComputeRotationFromAxisAngleModifier's vtable, the deleting destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae27f0: flag-driven teardown/dispatch on an object at a1 (returns a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbComputeRotationFromAxisAngleModifier.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct Obj;
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

extern "C" hkbComputeRotationFromAxisAngleModifier* sub_140ae27f0(hkbComputeRotationFromAxisAngleModifier* self, unsigned flags) throw(...) {
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    havok::FinishDelete(self, flags, 0x80);
    return self;
}
