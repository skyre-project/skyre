// name: hkbTransformVectorModifier::~hkbTransformVectorModifier  // src: EXE (RTTI: slot 0 of hkbTransformVectorModifier's vtable, the deleting destructor)
// sub_140ae5830: releases sub-object at +0x38, runs sub_140ad1a70, then flag-driven dispatch (TLS vtable call or sub_141177a80).
#include "types/hkbTransformVectorModifier.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

struct Obj;

extern "C" void hkStringPtr_dtor(void*);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbTransformVectorModifier* sub_140ae5830(hkbTransformVectorModifier* self, unsigned deleteFlags) throw(...) {
    hkStringPtr_dtor(&self->name);
    hkbNode_dtor_d1a70((Obj*)self);
    havok::FinishDelete(self, deleteFlags, 0xa0);
    return self;
}
