// name: hkbDampingModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbDampingModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbDampingModifier)
// sub_140b07160: fetch per-thread allocator from TLS, allocate 0xC0 bytes, tag header word, tail-call sub_140b07090.
#include "types/hkMemoryAllocator.h"
#include "types/hkbDampingModifier.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b07160_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b07160_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbDampingModifier)
};
static_assert(sizeof(Struct_140b07160_v3) == 0xA, "Struct_140b07160_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbDampingModifier_ctor_07090(void* a, void* b);  // 140b07090

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b07160(hkbDampingModifier* source /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    Struct_140b07160_v3* clone = (Struct_140b07160_v3*)alloc->blockAlloc(0xC0);
    clone->memSizeAndFlags = 0xC0;
    return hkbDampingModifier_ctor_07090(clone, source);
}
