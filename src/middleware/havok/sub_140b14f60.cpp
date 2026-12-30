// name: hkbProxyModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbProxyModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbProxyModifier)
// sub_140b14f60: TLS-object allocate 0x120 bytes via vtbl[1], tag size at +8, tail-call sub_140b14a30
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbProxyModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

// hkbProxyModifier in sub_140b14f60: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkbProxyModifier_ctor_14a30(void* a, void* b);  // 140b14a30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b14f60(hkbProxyModifier* proxyModifier /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbProxyModifier* clone = (hkbProxyModifier*)obj->blockAlloc(0x120);
    clone->memSizeAndFlags = 0x120;
    return hkbProxyModifier_ctor_14a30(clone, proxyModifier);
}
