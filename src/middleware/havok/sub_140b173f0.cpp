// name: hkbRotateCharacterModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbRotateCharacterModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbRotateCharacterModifier)
// sub_140b173f0: TLS lookup, vtable-slot-1 allocate of 0x18 bytes, init vftable + flags word.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbRotateCharacterModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419e1bb8[];

extern "C" hkbRotateCharacterModifierInternalState* sub_140b173f0(void) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbRotateCharacterModifierInternalState* result = (hkbRotateCharacterModifierInternalState*)obj->blockAlloc(0x18);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(char**)result = hkbRotateCharacterModifierInternalState_vftable;
    return result;
}
