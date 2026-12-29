// name: hkbCharacter::hkbCharacter(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkbCharacter_getVtable, sets the vtables on the way to hkbCharacter's)
#include "types/hkbCharacter.h"
#include "global_names.h"
extern "C" char DAT_1419c0fb8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" hkbCharacter* sub_140ad8150(hkbCharacter* self) {
    *(char**)self = hkbCharacter_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->handIkDriver = 0;
    self->animationBindingSet = 0;
    return self;
}
