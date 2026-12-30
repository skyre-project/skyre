// name: hkbTimerModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbTimerModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbTimerModifier)
// sub_140b190d0: TLS-context allocate 0x70-byte object, tag word at +8 = 0x70, tail-call sub_140b18f00.
#include "types/hkMemoryAllocator.h"
#include "types/hkbTimerModifier.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" __int64 hkbTimerModifier_ctor_18f00(hkbTimerModifier* a, void* b);  // 140b18f00

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b190d0(hkbTimerModifier* source /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbTimerModifier* clone = (hkbTimerModifier*)obj->blockAlloc(0x70);
    clone->memSizeAndFlags = 0x70;
    return hkbTimerModifier_ctor_18f00(clone, source);
}
