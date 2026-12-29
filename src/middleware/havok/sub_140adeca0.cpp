// name: hkbMirrorModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325ecd0 "hkbMirrorModifier": finish function)
// sub_140adeca0: hkbMirrorModifier constructor (null-checked; hkbNode base vtable then derived vtable)
#include "types/hkbMirrorModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e1058[];

extern "C" void** sub_140adeca0(hkbMirrorModifier* a) {
    if (a) {
        a->cachedBindables.capacityAndFlags = 0x80000000;
        a->cachedBindables.data = 0;
        a->cachedBindables.size = 0;
        a->areBindablesCached = 0;
        *(void**)a = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a->name);
        a->id = 0xFFFF;
        *(void**)a = hkbMirrorModifier_vftable;
        return (void**)hkbMirrorModifier_vftable;
    }
    return 0;
}
