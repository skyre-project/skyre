// name: hkbSequence::cloneNode  // src: LE_MAP (?cloneNode@hkbSequence@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbSequence)
// sub_140b1a510: TLS-fetch, vtable-allocate 0xF8 bytes, tag word +8 = 0xF8, tail-call sub_140b198f0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSequence.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b1a510_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1a510_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b1a510_v3) == 0xA, "Struct_140b1a510_v3 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkbSequence_ctor_198f0(void* self, void* a1);  // 140b198f0

extern "C" long long sub_140b1a510(hkbSequence* a1) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b1a510_v3* v3 = (Struct_140b1a510_v3*)obj->blockAlloc(0xF8u);
    v3->unk08 = 0xF8;
    return hkbSequence_ctor_198f0(v3, a1);
}
