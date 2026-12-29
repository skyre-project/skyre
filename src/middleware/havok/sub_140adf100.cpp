// name: hkbRotateCharacterModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f260 "hkbRotateCharacterModifier": finish function)
// hkbRotateCharacterModifier ctor (sub_140adf100): init fields, base member ctor at +0x38, set derived vtable.
#include "types/hkbRotateCharacterModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1aa8[];

extern "C" void** sub_140adf100(hkbRotateCharacterModifier* a1) {
    void** result;
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbRotateCharacterModifier_vftable;
        return (void**)hkbRotateCharacterModifier_vftable;
    }
    return result;
}
