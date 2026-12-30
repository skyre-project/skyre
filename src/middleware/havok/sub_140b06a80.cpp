// name: hkbComputeDirectionModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbComputeDirectionModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbComputeDirectionModifier)
// sub_140b06a80: fetch TLS context, virtual-allocate 0x90-byte record, tag size at +8, tail-call sub_140b069e0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbComputeDirectionModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" hkbComputeDirectionModifier* hkbComputeDirectionModifier_ctor_069e0(hkbComputeDirectionModifier* obj, void* that);  // 140b069e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbComputeDirectionModifier* sub_140b06a80(hkbComputeDirectionModifier* source /* src: GUESS (high) */) {
    hkMemoryRouter* ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = ctx->heap;
    hkbComputeDirectionModifier* clone = (hkbComputeDirectionModifier*)mm->blockAlloc(0x90);
    clone->memSizeAndFlags = 0x90;
    return hkbComputeDirectionModifier_ctor_069e0(clone, source);
}
