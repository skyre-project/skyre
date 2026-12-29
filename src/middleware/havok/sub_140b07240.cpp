// name: hkbDampingModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbDampingModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbDampingModifier)
// sub_140b07240: TLS fetch, vtable allocate 0x50 bytes, init hkbDampingModifierInternalState header.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbDampingModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419df828[];

extern "C" hkbDampingModifierInternalState* sub_140b07240() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = tls->heap;
    hkbDampingModifierInternalState* result = (hkbDampingModifierInternalState*)heap->blockAlloc(0x50);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(void**)result = hkbDampingModifierInternalState_vftable;
    return result;
}
