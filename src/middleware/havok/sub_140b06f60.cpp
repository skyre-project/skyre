// name: hkbComputeRotationToTargetModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbComputeRotationToTargetModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbComputeRotationToTargetModifier)
// sub_140b06f60: TLS-context allocate of hkbComputeRotationToTargetModifierInternalState (0x20 bytes), set vptr + tag.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbComputeRotationToTargetModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419df6a0[];

extern "C" hkbComputeRotationToTargetModifierInternalState* sub_140b06f60() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    hkbComputeRotationToTargetModifierInternalState* r = (hkbComputeRotationToTargetModifierInternalState*)o->blockAlloc(0x20);
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    *(void**)r = hkbComputeRotationToTargetModifierInternalState_vftable;
    return r;
}
