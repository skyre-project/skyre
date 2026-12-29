// name: hkbGetHandleOnBoneModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbGetHandleOnBoneModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbGetHandleOnBoneModifier)
// sub_140b0fd00: TLS-fetch allocator (vtbl+8 alloc 0x68), tag word at +8, tail-call sub_140b0f8a0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGetHandleOnBoneModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" hkbGetHandleOnBoneModifier* hkbGetHandleOnBoneModifier_ctor_0f8a0(hkbGetHandleOnBoneModifier* p, void* mod);  // 140b0f8a0
extern "C" unsigned int DAT_14325a844;

extern "C" hkbGetHandleOnBoneModifier* sub_140b0fd00(hkbGetHandleOnBoneModifier* mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbGetHandleOnBoneModifier* p = (hkbGetHandleOnBoneModifier*)obj->blockAlloc(0x68);
    p->memSizeAndFlags = 0x68;
    return hkbGetHandleOnBoneModifier_ctor_0f8a0(p, mod);
}
