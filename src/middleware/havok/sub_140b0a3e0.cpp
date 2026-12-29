// name: hkbEventsFromRangeModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbEventsFromRangeModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbEventsFromRangeModifier)
// Allocates a 0x20-byte hkbEventsFromRangeModifierInternalState via the thread-local allocator and initializes it.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbEventsFromRangeModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419e0340[];

extern "C" hkbEventsFromRangeModifierInternalState* sub_140b0a3e0() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbEventsFromRangeModifierInternalState* result = (hkbEventsFromRangeModifierInternalState*)obj->blockAlloc(0x20);
    *(void**)result = hkbEventsFromRangeModifierInternalState_vftable;
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    result->wasActiveInPreviousFrame.data = 0;
    result->wasActiveInPreviousFrame.size = 0;
    result->wasActiveInPreviousFrame.capacityAndFlags = 0x80000000;
    return result;
}
