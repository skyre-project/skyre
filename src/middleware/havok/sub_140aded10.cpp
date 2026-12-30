// name: hkbMoveCharacterModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325ed50 "hkbMoveCharacterModifier": finish function)
// sub_140aded10: hkbMoveCharacterModifier constructor (null-guarded), sets fields and vtables.
#include "types/hkbMoveCharacterModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1158[];

extern "C" void** sub_140aded10(hkbMoveCharacterModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbMoveCharacterModifier_vftable;
        return (void**)hkbMoveCharacterModifier_vftable;
    }
    return 0;
}
