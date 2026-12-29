// name: hkbCharacterControllerModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbCharacterControllerModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbCharacterControllerModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterControllerModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419df028[];

extern "C" hkbCharacterControllerModifierInternalState* sub_140b06620(void) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    hkbCharacterControllerModifierInternalState* r = (hkbCharacterControllerModifierInternalState*)mgr->blockAlloc(0x30);
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    *(void**)r = hkbCharacterControllerModifierInternalState_vftable;
    return r;
}
