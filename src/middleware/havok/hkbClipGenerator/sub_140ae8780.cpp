// name: hkbClipGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbClipGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbClipGenerator)
// sub_140ae8780: TLS-fetch allocator object, vcall alloc(0x110), tag word at +8, tail-call sub_140ae7820.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ae8780(hkbClipGenerator* source /* src: GUESS (high) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbClipGenerator* clipCopy = (hkbClipGenerator*)obj->blockAlloc(0x110);
    clipCopy->memSizeAndFlags = 0x110;
    return (long long)clipCopy->ctor(source);
}
