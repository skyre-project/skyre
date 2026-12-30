// name: hkbBlendingTransitionEffect::cloneNode  // src: LE_MAP (?cloneNode@hkbBlendingTransitionEffect@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbBlendingTransitionEffect)
// sub_140b1b970: TLS-fetch allocator (vcall size 0x90), tag word at +8, tail-call sub_140b1b630.
#include "types/hkMemoryAllocator.h"
#include "types/hkbBlendingTransitionEffect.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;

extern "C" __int64 sub_140b1b970(__int64 source /* src: GUESS (low) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    hkbBlendingTransitionEffect* p = (hkbBlendingTransitionEffect*)alloc->blockAlloc(0x90);
    p->memSizeAndFlags = 0x90;
    return (__int64)p->ctor_1b630((hkbBlendingTransitionEffect*)source);
}
