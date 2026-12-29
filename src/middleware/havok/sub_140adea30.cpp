// name: hkbHandIkControlsModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325ea00 "hkbHandIkControlsModifier": finish function)
// sub_140adea30: hkbHandIkControlsModifier constructor (null-guarded), size 74.
#include "types/hkbHandIkControlsModifier.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0b58[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adea30(hkbHandIkControlsModifier* a) {
    if (a) {
        a->cachedBindables.capacityAndFlags = 0x80000000u;
        a->cachedBindables.data = 0;
        a->cachedBindables.size = 0;
        a->areBindablesCached = 0;
        *(void**)a = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a->name);
        a->id = 0xFFFF;
        *(void**)a = hkbHandIkControlsModifier_vftable;
        return (void**)hkbHandIkControlsModifier_vftable;
    }
    return 0;
}
