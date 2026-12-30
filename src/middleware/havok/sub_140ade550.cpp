// name: hkbEventsFromRangeModifier_finishLoadedObject  // src: EXE (hkTypeInfo record 14325e350 "hkbEventsFromRangeModifier": finish function)
#include "types/hkbEventsFromRangeModifier.h"
#include "global_names.h"  // global names
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419e01d0[];

extern "C" void** sub_140ade550(hkbEventsFromRangeModifier* self /* src: GUESS (high) */) {
    if (self) {
        self->cachedBindables.capacityAndFlags = 0x80000000u;
        self->cachedBindables.data = 0;
        self->cachedBindables.size = 0;
        self->areBindablesCached = 0;
        *(void**)self = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&self->name);
        self->id = 0xFFFF;
        *(void**)self = hkbEventsFromRangeModifier_vftable;
        self->wasActiveInPreviousFrame.data = 0;
        self->wasActiveInPreviousFrame.size = 0;
        self->wasActiveInPreviousFrame.capacityAndFlags = 0x80000000u;
        return (void**)hkbEventsFromRangeModifier_vftable;
    }
    return 0;
}
