// name: hkbPoseMatchingGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbPoseMatchingGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbPoseMatchingGenerator)
// sub_140b04b30: TLS-fetch allocator object, vcall alloc(0xF0), tag word +8 = 0xF0, tail-call sub_140b04210.
#include "types/hkMemoryAllocator.h"
#include "types/hkbPoseMatchingGenerator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b04b30(hkbPoseMatchingGenerator* source /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    unsigned int sz = 0xF0;
    hkbPoseMatchingGenerator* generatorMem = (hkbPoseMatchingGenerator*)obj->blockAlloc(sz);
    generatorMem->memSizeAndFlags = 0xF0;
    return generatorMem->ctor(source);
}
