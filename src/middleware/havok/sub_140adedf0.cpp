// name: hkbProxyModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325eea0 "hkbProxyModifier": finish function)
// hkbProxyModifier ctor: init hkbNode base fields, call base init at +0x38, set vtable, zero +0xF8.
#include "types/hkbProxyModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e12d8[];

extern "C" void** sub_140adedf0(hkbProxyModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->cachedBindables.capacityAndFlags = 0x80000000;
        self->areBindablesCached = 0;
        *(char**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(char**)self = hkbProxyModifier_vftable;
        self->phantomShape = 0;
        return (void**)hkbProxyModifier_vftable;
    }
    return 0;
}
