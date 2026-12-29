// name: hkbModifierList_finishLoadedObject  // src: EXE (hkTypeInfo record 14325eb50 "hkbModifierList": finish function)
#include "types/hkbModifierList.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e0e00[];

// sub_140adeb70: hkbModifierList-style ctor init; null-guarded, returns final vtable.
extern "C" void** sub_140adeb70(hkbModifierList* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->userData |= 1ULL;
        a1->id = 0xFFFF;
        *(void**)a1 = hkbModifierList_vftable;
        return (void**)hkbModifierList_vftable;
    }
    return 0;
}
