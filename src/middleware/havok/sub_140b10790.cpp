// name: hkbGetWorldFromModelModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbGetWorldFromModelModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbGetWorldFromModelModifier)
// sub_140b10790: TlsGetValue -> tls->[0x58] vfunc+8 alloc(0x70), store word 0x70 at +8, tail-call sub_140b10730(obj, a1).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b10790_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b10790_v3 {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbGetWorldFromModelModifier)
};
static_assert(sizeof(Struct_140b10790_v3) == 0xA, "Struct_140b10790_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbGetWorldFromModelModifier_ctor(void* a, __int64 b);  // 140b10730

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b10790(__int64 source /* src: GUESS (high) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b10790_v3* clone = (Struct_140b10790_v3*)obj->blockAlloc(0x70);
    clone->memSizeAndFlags = 0x70;
    return hkbGetWorldFromModelModifier_ctor(clone, source);
}
