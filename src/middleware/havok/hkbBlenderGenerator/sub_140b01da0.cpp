// name: hkbBlenderGenerator::cloneNode  // src: LE_MAP (?cloneNode@hkbBlenderGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbBlenderGenerator)
// sub_140b01da0: TLS-fetch allocator (size 0xA0 via vtbl+8), stamp size at +8, tail-call sub_140b01500.
#include "types/hkMemoryAllocator.h"
#include "types/hkbBlenderGenerator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b01da0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01da0_p {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b01da0_p) == 0xA, "Struct_140b01da0_p layout");
}
extern "C" void* hkbBlenderGenerator_ctor(void* a, void* b);  // 140b01500
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" void* sub_140b01da0(hkbBlenderGenerator* blender /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b01da0_p* p = (Struct_140b01da0_p*)obj->blockAlloc(0xA0);
    p->memSize = 0xA0;
    return hkbBlenderGenerator_ctor(p, blender);
}
