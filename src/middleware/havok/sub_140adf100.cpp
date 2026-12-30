// name: hkbRotateCharacterModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f260 "hkbRotateCharacterModifier": finish function)
// hkbRotateCharacterModifier ctor (sub_140adf100): init fields, base member ctor at +0x38, set derived vtable.
#include "types/hkbRotateCharacterModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1aa8[];

extern "C" void** sub_140adf100(hkbRotateCharacterModifier* self /* src: GUESS (high) */) {
    void** result;
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbRotateCharacterModifier_vftable;
        return (void**)hkbRotateCharacterModifier_vftable;
    }
    return result;
}
