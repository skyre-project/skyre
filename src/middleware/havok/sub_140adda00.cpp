// name: hkbModifierGenerator_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d200 "hkbModifierGenerator": finish function)
// sub_140adda00: hkbModifierGenerator-style ctor (null-guarded); sets vtables, inits sub-object at +0x38.
#include "types/hkbNode.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419de798[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" void** sub_140adda00(hkbNode* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(char**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        char* vt = hkbModifierGenerator_vftable;
        *(char**)a1 = vt;
        return (void**)vt;
    }
    return 0;
}
