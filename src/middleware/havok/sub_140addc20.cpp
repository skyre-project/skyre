// name: hkbAttributeModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d610 "hkbAttributeModifier": finish function)
#include "types/Struct_140b1ecb0.h"
#include "types/hkbNode.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419ded30[];
extern "C" Struct_140b1ecb0* sub_140addc20(hkbNode* self /* src: GUESS (high) */) {
    if (!self) return 0;
    self->cachedBindables.capacityAndFlags = 0x80000000;
    self->cachedBindables.data = 0;
    self->cachedBindables.size = 0;
    self->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    self->id = 0xFFFF;
    Struct_140b1ecb0* r = (Struct_140b1ecb0*)hkbAttributeModifier_vftable;
    *(void**)self = r;
    return r;
}
