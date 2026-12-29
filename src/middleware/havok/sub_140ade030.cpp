// name: hkbDampingModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325dbe0 "hkbDampingModifier": finish function)
// hkbDampingModifier ctor: init fields, set hkbNode vtable, call sub-ctor at +0x38, set derived vtable.
#include "types/hkbDampingModifier.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419df728[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140ade030(hkbDampingModifier* a1) {
    void** result;
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->userData |= 1;
        a1->id = 0xFFFF;
        *(void**)a1 = hkbDampingModifier_vftable;
        return (void**)hkbDampingModifier_vftable;
    }
    return result;
}
