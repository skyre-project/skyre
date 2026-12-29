// name: hkbTimerModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbTimerModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbTimerModifier)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbTimerModifierInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) LPVOID TlsGetValue(DWORD);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419e1ff0[];

extern "C" hkbTimerModifierInternalState* sub_140b19120() {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mm = tls->heap;
    hkbTimerModifierInternalState* result = (hkbTimerModifierInternalState*)mm->blockAlloc(0x18);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(void**)result = hkbTimerModifierInternalState_vftable;
    return result;
}
