// name: hkbMoveCharacterModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbMoveCharacterModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbMoveCharacterModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbMoveCharacterModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;
extern "C" void* hkbMoveCharacterModifier_ctor_14750(void* a, void* b);  // 140b14750

// Fetch per-thread context via TLS, allocate a 0x70-byte block through its vtable, tag it, and forward to sub_140b14750.
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b147e0(hkbMoveCharacterModifier* source /* src: GUESS (high) */) {
    hkMemoryRouter* ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = ctx->heap;
    hkbMoveCharacterModifier* clone = (hkbMoveCharacterModifier*)obj->blockAlloc(0x70);
    clone->memSizeAndFlags = 0x70;
    return hkbMoveCharacterModifier_ctor_14750(clone, source);
}
