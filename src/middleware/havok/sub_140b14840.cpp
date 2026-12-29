// name: hkbMoveCharacterModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbMoveCharacterModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbMoveCharacterModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbMoveCharacterModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419e1268[];

// Allocates 0x18-byte hkbMoveCharacterModifierInternalState via the thread's MM object, sets tag and vtable.
extern "C" hkbMoveCharacterModifierInternalState* sub_140b14840(void) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    hkbMoveCharacterModifierInternalState* result = (hkbMoveCharacterModifierInternalState*)obj->blockAlloc(0x18);
    *(unsigned int*)&result->memSizeAndFlags = 0x1ffff;
    *(void**)result = hkbMoveCharacterModifierInternalState_vftable;
    return result;
}
