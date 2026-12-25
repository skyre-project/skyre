// name: hkbClipGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbClipGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbClipGenerator)
// sub_140ae8780: TLS-fetch allocator object, vcall alloc(0x110), tag word at +8, tail-call sub_140ae7820.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140ae8780(hkbClipGenerator* a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbClipGenerator* v3 = (hkbClipGenerator*)obj->blockAlloc(0x110);
    v3->memSizeAndFlags = 0x110;
    return (long long)v3->sub_140ae7820(a1);
}
