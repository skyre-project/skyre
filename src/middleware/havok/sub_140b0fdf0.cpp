// name: hkbGetUpModifier::hkbGetUpModifier  // src: LE_MAP (??0hkbGetUpModifier@@IAE@ABV0@@Z, matched by the vtables it references: hkbGetUpModifier,hkbModifier)
#include "types/hkbGetUpModifier.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e0830[];
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30

// hkbGetUpModifier-style ctor: base ctor, vtable stores, byte/block copy from src
extern "C" hkbGetUpModifier* sub_140b0fdf0(hkbGetUpModifier* self /* src: GUESS (high) */, hkbGetUpModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    *(char**)self = hkbModifier_vftable;
    self->enable = (unsigned char)mod->enable;
    *(char**)self = hkbGetUpModifier_vftable;
    *(uint64_t*)&self->timeSinceBegin = 0;
    self->initNextModify = 0;
    hkString_memCpy((char*)&self->groundNormal, (char*)&mod->groundNormal, (char*)0x1e);
    return self;
}
