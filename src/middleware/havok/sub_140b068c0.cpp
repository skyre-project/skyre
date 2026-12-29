// name: hkbCombineTransformsModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbCombineTransformsModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbCombineTransformsModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCombineTransformsModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419df1b8[];

// Allocates a hkbCombineTransformsModifierInternalState via the TLS-held allocator and initialises its tag and vtable.
extern "C" hkbCombineTransformsModifierInternalState* sub_140b068c0() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    hkbCombineTransformsModifierInternalState* r = (hkbCombineTransformsModifierInternalState*)(char*)obj->blockAlloc(0x30);
    *(unsigned int*)&r->memSizeAndFlags = 0x1ffff;
    *(void**)r = hkbCombineTransformsModifierInternalState_vftable;
    return r;
}
