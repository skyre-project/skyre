// name: hkbEvaluateHandleModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbEvaluateHandleModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbEvaluateHandleModifier)
// Per-thread: allocate 0xF0-byte record via TLS context allocator, tag size at +8, then forward to sub_140b09500.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b09640_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b09640_r {
    unsigned char _pad_0[0x8];
    unsigned short memSizeAndFlags;  // 08  src: GUESS (low) (field of hkbEvaluateHandleModifier)
};
static_assert(sizeof(Struct_140b09640_r) == 0xA, "Struct_140b09640_r layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkbEvaluateHandleModifier_ctor_09500(void* p, long long mod);  // 140b09500

extern "C" long long sub_140b09640(long long mod /* src: GUESS (medium) */) {
    hkMemoryRouter* ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = ctx->heap;
    Struct_140b09640_r* r = (Struct_140b09640_r*)obj->blockAlloc(0xF0u);
    r->memSizeAndFlags = 0xF0;
    return hkbEvaluateHandleModifier_ctor_09500(r, mod);
}
