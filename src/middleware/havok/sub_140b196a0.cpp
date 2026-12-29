// name: hkbTwistModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbTwistModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbTwistModifier)
// sub_140b196a0: TLS-fetch allocator; allocates 0x90-byte object via vtable slot 1, tags word +8 = 0x90, tail-calls sub_140b19440.
#include "types/hkMemoryAllocator.h"
#include "types/hkbTwistModifier.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" long long hkbTwistModifier_ctor_19440(hkbTwistModifier* self, hkbTwistModifier* mod);  // 140b19440

extern "C" long long sub_140b196a0(hkbTwistModifier* mod /* src: GUESS (medium) */) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbTwistModifier* r = (hkbTwistModifier*)obj->blockAlloc(0x90);
    r->memSizeAndFlags = 0x90;
    return hkbTwistModifier_ctor_19440(r, mod);
}
