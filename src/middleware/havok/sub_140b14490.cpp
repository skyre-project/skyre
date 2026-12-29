// name: hkbLookAtModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbLookAtModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbLookAtModifier)
// hkbLookAtModifierInternalState factory: TLS-fetch allocator, alloc 0x30, init vtable and flags.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbLookAtModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419e0ff8[];

extern "C" hkbLookAtModifierInternalState* sub_140b14490() {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    hkbLookAtModifierInternalState* r = (hkbLookAtModifierInternalState*)obj->blockAlloc(0x30);
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    *(void**)r = hkbLookAtModifierInternalState_vftable;
    return r;
}
