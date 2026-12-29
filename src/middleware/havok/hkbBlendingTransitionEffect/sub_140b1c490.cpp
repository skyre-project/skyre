// name: hkbBlendingTransitionEffect::createInternalState  // src: LE_MAP (?createInternalState@hkbBlendingTransitionEffect@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbBlendingTransitionEffect)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBlendingTransitionEffectInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419e2f20[];

extern "C" hkbBlendingTransitionEffectInternalState* sub_140b1c490() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    hkbBlendingTransitionEffectInternalState* r = (hkbBlendingTransitionEffectInternalState*)alloc->blockAlloc(0x30);
    *(void**)r = hkbBlendingTransitionEffectInternalState_vftable;
    *(unsigned int*)&r->memSizeAndFlags = 0x1FFFF;
    r->characterPoseAtBeginningOfTransition.data = 0;
    r->characterPoseAtBeginningOfTransition.size = 0;
    r->characterPoseAtBeginningOfTransition.capacityAndFlags = 0x80000000u;
    return r;
}
