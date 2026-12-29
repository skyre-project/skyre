// name: hkbEventsFromRangeModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e350 "hkbEventsFromRangeModifier": finish function)
#include "types/hkbEventsFromRangeModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e01d0[];

extern "C" void** sub_140ade550(hkbEventsFromRangeModifier* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbEventsFromRangeModifier_vftable;
        a1->wasActiveInPreviousFrame.data = 0;
        a1->wasActiveInPreviousFrame.size = 0;
        a1->wasActiveInPreviousFrame.capacityAndFlags = 0x80000000u;
        return (void**)hkbEventsFromRangeModifier_vftable;
    }
    return 0;
}
