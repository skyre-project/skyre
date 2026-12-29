// name: hkbClientCharacterState::hkbClientCharacterState  // src: FO4_PDB (order: between 1411016f0 and 141104330; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 105, here 72)
// hkbClientCharacterState constructor: sets vtable, initializes three sub-members, returns this.
#include "types/hkbClientCharacterState.h"
#include "global_names.h"
extern "C" char DAT_141a97e40[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" hkbClientCharacterState* sub_1411042e0(hkbClientCharacterState* a, unsigned int tag) {
    volatile unsigned int* vt = &tag;
    *(void**)a = hkbClientCharacterState_vftable;
    ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&a->instanceName, *vt);
    ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&a->templateName, *vt);
    ((char* (*)(char*, unsigned int))hkStringPtr_ctor_a77c0)((char*)&a->fullPathToProject, *vt);
    return a;
}
