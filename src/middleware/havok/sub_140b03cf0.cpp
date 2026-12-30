// name: hkbModifierGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbModifierGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbModifierGenerator)
// sub_140b03cf0: TLS-allocator 0x58-byte object alloc, set size word at +8, tail-call sub_140b03b30.
#include "types/hkMemoryAllocator.h"
#include "types/hkbModifierGenerator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

// hkbModifierGenerator in sub_140b03cf0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbModifierGenerator_ctor_03b30(void* a, void* b);  // 140b03b30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b03cf0(hkbModifierGenerator* source /* src: GUESS (medium) */) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* rcx = Value->heap;
    hkbModifierGenerator* clone = (hkbModifierGenerator*)rcx->blockAlloc(0x58);
    clone->memSizeAndFlags = 0x58;
    return hkbModifierGenerator_ctor_03b30(clone, source);
}
