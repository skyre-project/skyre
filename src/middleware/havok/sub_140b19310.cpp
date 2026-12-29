// name: hkbTransformVectorModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbTransformVectorModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbTransformVectorModifier)
// sub_140b19310: TLS-fetch manager at +0x58, virtual alloc(0x20), init hkbTransformVectorModifierInternalState vtable and tag 0x1FFFF
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbTransformVectorModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419e2160[];

extern "C" hkbTransformVectorModifierInternalState* sub_140b19310() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    hkbTransformVectorModifierInternalState* obj = (hkbTransformVectorModifierInternalState*)mgr->blockAlloc(0x20);
    *(unsigned int*)&obj->memSizeAndFlags = 0x1FFFF;
    *(void**)obj = hkbTransformVectorModifierInternalState_vftable;
    return obj;
}
