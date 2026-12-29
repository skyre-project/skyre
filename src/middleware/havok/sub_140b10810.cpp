// name: hkbGetWorldFromModelModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbGetWorldFromModelModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbGetWorldFromModelModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGetWorldFromModelModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419e0aa0[];

// Allocates a 0x30-byte object via the TLS-held factory, stamps its vtable and flags word.
extern "C" hkbGetWorldFromModelModifierInternalState* sub_140b10810() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbGetWorldFromModelModifierInternalState* r = (hkbGetWorldFromModelModifierInternalState*)obj->blockAlloc(0x30);
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    *(void**)r = hkbGetWorldFromModelModifierInternalState_vftable;
    return r;
}
