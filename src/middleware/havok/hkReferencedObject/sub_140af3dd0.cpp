// name: hkbStateMachine::StateInfo::addExitNotifyEvent  // src: HAVOK_SDK (declared in hkbStateMachine.h (eventId, payload); array at +0x48)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbStateMachine__EventPropertyArray.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_140af3dd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbStateMachine::StateInfo at the same offsets
struct Struct_140af3dd0_a1 {
    unsigned char _pad_0[0x48];
    void* exitNotifyEvents;  // 48
};
static_assert(sizeof(Struct_140af3dd0_a1) == 0x50, "Struct_140af3dd0_a1 layout");
}

namespace {
// Struct_140af3dd0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af3dd0_v10 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140af3dd0_v10) == 0x10, "Struct_140af3dd0_v10 layout");
}

namespace {
// Struct_140af3dd0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af3dd0_v9 {
    unsigned char _pad_0[0x10];
    Struct_140af3dd0_v10* unk10;        // 10
    int unk18;                          // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140af3dd0_v9) == 0x20, "Struct_140af3dd0_v9 layout");
}

struct RefObj;
struct ArrData;

extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1419e2948[];
extern "C" char DAT_1420bce08[];
extern "C" DWORD DAT_14325a844;

extern "C" void sub_140af3dd0(Struct_140af3dd0_a1* self, int eventId, hkReferencedObject* eventPayload) {
    if (!self->exitNotifyEvents) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* mm = value->heap;
        hkbStateMachine__EventPropertyArray* eventPropertyArray = (hkbStateMachine__EventPropertyArray*)mm->blockAlloc(0x20);
        *(unsigned int*)&eventPropertyArray->memSizeAndFlags = 0x1FFFF;
        *(void**)eventPropertyArray = hkbStateMachine_EventPropertyArray_vftable;
        eventPropertyArray->events.data = 0;
        eventPropertyArray->events.size = 0;
        eventPropertyArray->events.capacityAndFlags = 0x80000000;
        char* unk48 = (char*)self->exitNotifyEvents;
        if (unk48 && unk48 != (char*)eventPropertyArray)
            hkReferencedObject_RemoveReference(unk48);
        self->exitNotifyEvents = eventPropertyArray;
    }
    if (eventPayload)
        eventPayload->AddReference();
    Struct_140af3dd0_v9* notifyEvents = (Struct_140af3dd0_v9*)self->exitNotifyEvents;
    if (notifyEvents->unk18 == (int)(notifyEvents->unk1C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&notifyEvents->unk10, 0x10);
    Struct_140af3dd0_v10* newEvent = &notifyEvents->unk10[(long long)notifyEvents->unk18];
    if (newEvent) {
        newEvent->unk00 = eventId;
        newEvent->unk08 = 0;
        if (eventPayload)
            eventPayload->AddReference();
        char* unk08 = (char*)newEvent->unk08;
        if (unk08)
            hkReferencedObject_RemoveReference(unk08);
        newEvent->unk08 = eventPayload;
    }
    ++notifyEvents->unk18;
    if (eventPayload)
        hkReferencedObject_RemoveReference(eventPayload);
}
