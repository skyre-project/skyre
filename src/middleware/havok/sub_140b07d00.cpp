// name: hkbDetectCloseToGroundModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbDetectCloseToGroundModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbDetectCloseToGroundModifier)
// sub_140b07d00: TLS lookup, allocate 0x18-byte object via vtable slot 1, init vftable and tag word.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbDetectCloseToGroundModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419dfbd8[];

extern "C" hkbDetectCloseToGroundModifierInternalState* sub_140b07d00() {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbDetectCloseToGroundModifierInternalState* result = (hkbDetectCloseToGroundModifierInternalState*)obj->blockAlloc(0x18);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(char**)result = hkbDetectCloseToGroundModifierInternalState_vftable;
    return result;
}
