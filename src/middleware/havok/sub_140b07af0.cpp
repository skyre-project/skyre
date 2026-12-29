// name: hkbDetectCloseToGroundModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbDetectCloseToGroundModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbDetectCloseToGroundModifier)
// sub_140b07af0: TLS-lookup thunk; allocates a 0x78 record via the thread's vtable, tags it, and tail-calls sub_140b078c0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbDetectCloseToGroundModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" hkbDetectCloseToGroundModifier* hkbDetectCloseToGroundModifier_ctor_078c0(hkbDetectCloseToGroundModifier* self, void* mod);  // 140b078c0

extern "C" hkbDetectCloseToGroundModifier* sub_140b07af0(hkbDetectCloseToGroundModifier* mod /* src: GUESS (medium) */) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbDetectCloseToGroundModifier* r = (hkbDetectCloseToGroundModifier*)obj->blockAlloc(0x78);
    r->memSizeAndFlags = 0x78;
    return hkbDetectCloseToGroundModifier_ctor_078c0(r, mod);
}
