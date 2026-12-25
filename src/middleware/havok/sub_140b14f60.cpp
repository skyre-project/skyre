// name: hkbProxyModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbProxyModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbProxyModifier)
// sub_140b14f60: TLS-object allocate 0x120 bytes via vtbl[1], tag size at +8, tail-call sub_140b14a30
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbProxyModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b14f60_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b14f60_v3 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b14f60_v3) == 0xA, "Struct_140b14f60_v3 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkbProxyModifier_ctor_14a30(void* a, void* b);  // 140b14a30

extern "C" void* sub_140b14f60(hkbProxyModifier* a1) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    Struct_140b14f60_v3* v3 = (Struct_140b14f60_v3*)obj->blockAlloc(0x120);
    v3->unk08 = 0x120;
    return hkbProxyModifier_ctor_14a30(v3, a1);
}
