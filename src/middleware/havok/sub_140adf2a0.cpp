// name: hkbTimerModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f4c0 "hkbTimerModifier": finish function)
// sub_140adf2a0: hkbTimerModifier-style ctor (null-checked); sets vtables, zero-inits fields, calls base init at +0x38.
#include "types/hkbTimerModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1ef0[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adf2a0(hkbTimerModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void***)a1 = (void**)hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void***)a1 = (void**)hkbTimerModifier_vftable;
        return (void**)hkbTimerModifier_vftable;
    }
    return 0;
}
