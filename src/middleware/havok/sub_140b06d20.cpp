// name: hkbComputeRotationFromAxisAngleModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbComputeRotationFromAxisAngleModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbComputeRotationFromAxisAngleModifier)
// sub_140b06d20: fetch TLS slot, allocate 0x20 via object vtable slot 1, init vptr and +8 dword.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbComputeRotationFromAxisAngleModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419df4f0[];

extern "C" hkbComputeRotationFromAxisAngleModifierInternalState* sub_140b06d20() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbComputeRotationFromAxisAngleModifierInternalState* r = (hkbComputeRotationFromAxisAngleModifierInternalState*)obj->blockAlloc(0x20);
    *(unsigned int*)&r->memSizeAndFlags = 0x1FFFF;
    *(void**)r = hkbComputeRotationFromAxisAngleModifierInternalState_vftable;
    return r;
}
