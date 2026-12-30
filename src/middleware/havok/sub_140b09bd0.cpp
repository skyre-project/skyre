// name: hkbEventDrivenModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbEventDrivenModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbEventDrivenModifier)
// sub_140b09bd0: TLS-context allocate 0x68-byte object, tag header word, tail-call init sub_140b09a60.
#include "types/hkMemoryAllocator.h"
#include "types/hkbEventDrivenModifier.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" hkbEventDrivenModifier* hkbEventDrivenModifier_ctor_09a60(hkbEventDrivenModifier* obj, void* eventDrivenModifier);  // 140b09a60
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbEventDrivenModifier* sub_140b09bd0(hkbEventDrivenModifier* eventDrivenModifier /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = value->heap;
    hkbEventDrivenModifier* clone = (hkbEventDrivenModifier*)alloc->blockAlloc(0x68);
    clone->memSizeAndFlags = 0x68;
    return hkbEventDrivenModifier_ctor_09a60(clone, eventDrivenModifier);
}
