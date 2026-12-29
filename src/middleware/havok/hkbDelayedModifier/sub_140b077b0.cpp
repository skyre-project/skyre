// name: hkbDelayedModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbDelayedModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbDelayedModifier)
// sub_140b077b0: TLS-based allocate of 0x18-byte hkbDelayedModifierInternalState, set vtable and flags.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbDelayedModifierInternalState.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419dfa60[];

extern "C" hkbDelayedModifierInternalState* sub_140b077b0() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkbDelayedModifierInternalState* result = (hkbDelayedModifierInternalState*)mm->blockAlloc(0x18);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(void**)result = hkbDelayedModifierInternalState_vftable;
    return result;
}
