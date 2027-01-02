// name: hkbStateMachine::StateInfo::addEnterNotifyEvent  // src: HAVOK_SDK (declared in hkbStateMachine.h (eventId, payload); array at +0x40)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af3cb0: lazily create EventPropertyArray at this+0x40, then append (id, ref) entry.
#include "types/hkMemoryAllocator.h"
#include "types/hkbEventProperty.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbStateMachine__EventPropertyArray.h"
#include <windows.h>
#include "types/hkReferencedObject.h"
#include "types/hkbStateMachine__StateInfo.h"
#include "global_names.h"  // global names


struct RefObj;

extern "C" void hkReferencedObject_RemoveReference(void* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419e2948[];
extern "C" char DAT_1420bce08[];

extern "C" void sub_140af3cb0(hkbStateMachine__StateInfo* self, int eventId, hkReferencedObject* eventPayload) {
    if (!self->enterNotifyEvents) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkbStateMachine__EventPropertyArray* eventPropertyArray = (hkbStateMachine__EventPropertyArray*)(char*)Value->heap->blockAlloc(0x20);
        *(int*)&eventPropertyArray->memSizeAndFlags = 0x1FFFF;
        *(void**)eventPropertyArray = hkbStateMachine_EventPropertyArray_vftable;
        eventPropertyArray->events.data = 0;
        eventPropertyArray->events.size = 0;
        eventPropertyArray->events.capacityAndFlags = 0x80000000;
        char* unk40 = (char*)self->enterNotifyEvents;
        if (unk40 && unk40 != (char*)eventPropertyArray)
            hkReferencedObject_RemoveReference(unk40);
        self->enterNotifyEvents = eventPropertyArray;
    }
    if (eventPayload)
        eventPayload->AddReference();
    hkbStateMachine__EventPropertyArray* notifyEvents = self->enterNotifyEvents;
    if (notifyEvents->events.size == (int)(notifyEvents->events.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, &notifyEvents->events.data, 0x10);
    hkbEventProperty* entry = &((hkbEventProperty*)notifyEvents->events.data)[(long long)notifyEvents->events.size];
    if (entry) {
        entry->id = eventId;
        entry->payload = 0;
        if (eventPayload)
            eventPayload->AddReference();
        char* unk08 = (char*)entry->payload;
        if (unk08)
            hkReferencedObject_RemoveReference(unk08);
        entry->payload = (hkbEventPayload *)eventPayload;
    }
    ++notifyEvents->events.size;
    if (eventPayload)
        hkReferencedObject_RemoveReference(eventPayload);
}
