// name: hkbEventsFromRangeModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbEventsFromRangeModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbEventsFromRangeModifier)
// sub_140b0a390: fetch TLS context, allocate via vtable slot +8 (size 0x70), tag header, tail-call sub_140b09fc0.
#include "types/hkMemoryAllocator.h"
#include "types/hkbEventsFromRangeModifier.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" hkbEventsFromRangeModifier* hkbEventsFromRangeModifier_ctor_09fc0(hkbEventsFromRangeModifier* self, void* eventsFromRangeModifier);  // 140b09fc0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbEventsFromRangeModifier* sub_140b0a390(hkbEventsFromRangeModifier* eventsFromRangeModifier /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbEventsFromRangeModifier* clone = (hkbEventsFromRangeModifier*)obj->blockAlloc(0x70);
    clone->memSizeAndFlags = 0x70;
    return hkbEventsFromRangeModifier_ctor_09fc0(clone, eventsFromRangeModifier);
}
