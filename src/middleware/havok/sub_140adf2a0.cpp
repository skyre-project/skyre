// name: hkbTimerModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325f4c0 "hkbTimerModifier": finish function)
// sub_140adf2a0: hkbTimerModifier-style ctor (null-checked); sets vtables, zero-inits fields, calls base init at +0x38.
#include "types/hkbTimerModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1ef0[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adf2a0(hkbTimerModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void***)self = (void**)hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void***)self = (void**)hkbTimerModifier_vftable;
        return (void**)hkbTimerModifier_vftable;
    }
    return 0;
}
