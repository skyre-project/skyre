// name: hkpReorientAction::hkpReorientAction_140ba2f80  // src: EXE (constructor, RTTI: sets the vtable of hkpReorientAction)
#include "types/hkpReorientAction.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

extern "C" void hkpUnaryAction_ctor(void* self, char*, char*);  // 140b500c0
extern "C" char DAT_1419fa150[];

extern "C" void* sub_140ba2f80(hkpReorientAction* self) {
    hkpUnaryAction_ctor(self, 0, 0);
    (*(void**)self) = hkpReorientAction_vftable;
    *(void**)&self->strength = 0;
    (*(__m128*)&self->rotationAxis) = _mm_setzero_ps();
    (*(__m128*)&self->upAxis) = _mm_setzero_ps();
    return self;
}
