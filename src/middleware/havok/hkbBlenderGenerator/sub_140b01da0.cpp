// name: hkbBlenderGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbBlenderGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbBlenderGenerator)
// sub_140b01da0: TLS-fetch allocator (size 0xA0 via vtbl+8), stamp size at +8, tail-call sub_140b01500.
#include "types/hkMemoryAllocator.h"
#include "types/hkbBlenderGenerator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void* hkbBlenderGenerator_ctor(void* a, void* b);  // 140b01500
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void* sub_140b01da0(hkbBlenderGenerator* blender /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbBlenderGenerator* p = (hkbBlenderGenerator*)obj->blockAlloc(0xA0);
    p->memSizeAndFlags = 0xA0;
    return hkbBlenderGenerator_ctor(p, blender);
}
