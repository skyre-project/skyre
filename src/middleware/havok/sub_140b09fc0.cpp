// name: hkbEventsFromRangeModifier::hkbEventsFromRangeModifier  // src: LE_MAP (??0hkbEventsFromRangeModifier@@AAE@ABV0@@Z, matched by the vtables it references: hkbEventsFromRangeModifier,hkbModifier)
// hkbEventsFromRangeModifier copy constructor (sub_140b09fc0): base copy, byte at +0x48, addref ptr at +0x58, init tail fields.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkbEventsFromRangeModifier.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1419de6c8[];
extern "C" char DAT_1419e01d0[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30

extern "C" hkbEventsFromRangeModifier* sub_140b09fc0(hkbEventsFromRangeModifier* self, hkbEventsFromRangeModifier* eventsFromRangeModifier /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)eventsFromRangeModifier);
    *(void**)self = hkbModifier_vftable;
    *(unsigned char*)&self->enable = eventsFromRangeModifier->enable;
    *(void**)self = hkbEventsFromRangeModifier_vftable;
    char* eventRanges = (char*)eventsFromRangeModifier->eventRanges;
    if (eventRanges)
        hkReferencedObject_AddReference(eventRanges);
    self->eventRanges = eventsFromRangeModifier->eventRanges;
    self->wasActiveInPreviousFrame.data = nullptr;
    self->wasActiveInPreviousFrame.size = 0;
    self->wasActiveInPreviousFrame.capacityAndFlags = 0x80000000u;
    return self;
}
