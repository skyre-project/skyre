// name: hkbGetWorldFromModelModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbGetWorldFromModelModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbGetWorldFromModelModifier)
// sub_140b10790: TlsGetValue -> tls->[0x58] vfunc+8 alloc(0x70), store word 0x70 at +8, tail-call sub_140b10730(obj, a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkbGetWorldFromModelModifier.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbGetWorldFromModelModifier_ctor(void* a, __int64 b);  // 140b10730

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b10790(__int64 source /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbGetWorldFromModelModifier* clone = (hkbGetWorldFromModelModifier*)obj->blockAlloc(0x70);
    clone->memSizeAndFlags = 0x70;
    return hkbGetWorldFromModelModifier_ctor(clone, source);
}
