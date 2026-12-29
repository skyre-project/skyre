// name: hkbGeneratorTransitionEffect::createInternalState  // src: LE_MAP (?createInternalState@hkbGeneratorTransitionEffect@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbGeneratorTransitionEffect)
// sub_140b1d0f0: TLS lookup, vcall allocator (size 0x28), init tag 0x1FFFF and vtable ptr.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGeneratorTransitionEffectInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419e30f0[];

extern "C" hkbGeneratorTransitionEffectInternalState* sub_140b1d0f0() {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkbGeneratorTransitionEffectInternalState* result = (hkbGeneratorTransitionEffectInternalState*)Value->heap->blockAlloc(0x28);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(void**)result = hkbGeneratorTransitionEffectInternalState_vftable;
    return result;
}
