// name: hkbSequence::cloneNode  // src: LE_MAP (?cloneNode@hkbSequence@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbSequence)
// sub_140b1a510: TLS-fetch, vtable-allocate 0xF8 bytes, tag word +8 = 0xF8, tail-call sub_140b198f0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbSequence.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkbSequence in sub_140b1a510: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkbSequence_ctor_198f0(void* self, void* other);  // 140b198f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140b1a510(hkbSequence* other /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbSequence* clone = (hkbSequence*)obj->blockAlloc(0xF8u);
    clone->memSizeAndFlags = 0xF8;
    return hkbSequence_ctor_198f0(clone, other);
}
