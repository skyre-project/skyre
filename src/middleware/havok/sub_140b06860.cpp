// name: hkbCombineTransformsModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbCombineTransformsModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbCombineTransformsModifier)
// Fetches the per-thread object, allocates 0xC0 bytes via its vtable slot +8, tags the block, and tail-calls sub_140b06790.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b06860_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06860_r {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b06860_r) == 0xA, "Struct_140b06860_r layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;
extern "C" long long hkbCombineTransformsModifier_ctor(void* p, long long a1);  // 140b06790

extern "C" long long sub_140b06860(long long a1) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    unsigned int sz = 0xC0;
    Struct_140b06860_r* r = (Struct_140b06860_r*)obj->blockAlloc(sz);
    r->unk08 = 0xC0;
    return hkbCombineTransformsModifier_ctor(r, a1);
}
