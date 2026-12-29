// name: hkbProxyModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325eea0 "hkbProxyModifier": finish function)
// hkbProxyModifier ctor: init hkbNode base fields, call base init at +0x38, set vtable, zero +0xF8.
#include "types/hkbProxyModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e12d8[];

extern "C" void** sub_140adedf0(hkbProxyModifier* a1) {
    if (a1) {
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->cachedBindables.capacityAndFlags = 0x80000000;
        a1->areBindablesCached = 0;
        *(char**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(char**)a1 = hkbProxyModifier_vftable;
        a1->phantomShape = 0;
        return (void**)hkbProxyModifier_vftable;
    }
    return 0;
}
