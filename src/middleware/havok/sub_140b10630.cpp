// name: hkbGetUpModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbGetUpModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbGetUpModifier)
// sub_140b10630: TLS context lookup, allocate 0x20-byte hkbGetUpModifierInternalState and init it
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGetUpModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419e0930[];

extern "C" hkbGetUpModifierInternalState* sub_140b10630(void) {
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    hkbGetUpModifierInternalState* result = (hkbGetUpModifierInternalState*)obj->blockAlloc(0x20);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(void**)result = hkbGetUpModifierInternalState_vftable;
    return result;
}
