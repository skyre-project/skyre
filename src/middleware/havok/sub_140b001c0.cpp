// name: hkbTransitionEffect::hkbTransitionEffect  // src: LE_MAP (??0hkbTransitionEffect@@IAE@ABV0@@Z, matched by the vtables it references: hkbTransitionEffect)
// sub_140b001c0: hkbTransitionEffect copy ctor (base ctor, vptr store, copy bytes +0x48/+0x49, set +0x4A=2)
#include "types/hkbTransitionEffect.h"
#include "global_names.h"
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char DAT_1419dd4d8[];

extern "C" hkbTransitionEffect* sub_140b001c0(hkbTransitionEffect* self /* src: GUESS (high) */, hkbTransitionEffect* te /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)te);
    *(void**)self = hkbTransitionEffect_vftable;
    self->selfTransitionMode = (char)te->selfTransitionMode;
    self->eventMode = (char)te->eventMode;
    self->defaultEventMode = 2;
    return self;
}
