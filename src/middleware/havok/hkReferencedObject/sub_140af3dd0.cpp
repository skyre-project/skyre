// name: hkbStateMachine::StateInfo::addExitNotifyEvent  // src: HAVOK_SDK (declared in hkbStateMachine.h (eventId, payload); array at +0x48)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbStateMachine__EventPropertyArray.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkReferencedObject.h"
#include "types/hkbStateMachine__StateInfo.h"
#include "global_names.h"  // global names


namespace {
// Struct_140af3dd0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af3dd0_v10 {
    int eventId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* eventPayload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140af3dd0_v10) == 0x10, "Struct_140af3dd0_v10 layout");
}

namespace {
// Struct_140af3dd0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af3dd0_v9 {
    unsigned char _pad_0[0x10];
    Struct_140af3dd0_v10* events;        // 10  src: GUESS (medium)
    int eventCount;                          // 18  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 1C  src: GUESS (medium)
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

extern "C" void sub_140af3dd0(hkbStateMachine__StateInfo* self, int eventId, hkReferencedObject* eventPayload) {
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
    if (notifyEvents->eventCount == (int)(notifyEvents->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&notifyEvents->events, 0x10);
    Struct_140af3dd0_v10* newEvent = &notifyEvents->events[(long long)notifyEvents->eventCount];
    if (newEvent) {
        newEvent->eventId = eventId;
        newEvent->eventPayload = 0;
        if (eventPayload)
            eventPayload->AddReference();
        char* unk08 = (char*)newEvent->eventPayload;
        if (unk08)
            hkReferencedObject_RemoveReference(unk08);
        newEvent->eventPayload = eventPayload;
    }
    ++notifyEvents->eventCount;
    if (eventPayload)
        hkReferencedObject_RemoveReference(eventPayload);
}
