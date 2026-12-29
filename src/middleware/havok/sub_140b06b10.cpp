// name: hkbComputeDirectionModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbComputeDirectionModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbComputeDirectionModifier)
// sub_140b06b10: TLS-fetch allocator, allocate 0x30-byte hkbComputeDirectionModifierInternalState, set vtable and tag 0x1ffff.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbComputeDirectionModifierInternalState.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419df348[];

extern "C" hkbComputeDirectionModifierInternalState* sub_140b06b10(void) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkbComputeDirectionModifierInternalState* r = (hkbComputeDirectionModifierInternalState*)mm->blockAlloc(0x30);
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    *(void**)r = hkbComputeDirectionModifierInternalState_vftable;
    return r;
}
