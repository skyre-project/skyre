// name: hkbManualSelectorGenerator::createInternalState  // src: LE_MAP (?createInternalState@hkbManualSelectorGenerator@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbManualSelectorGenerator)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbManualSelectorGeneratorInternalState.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419de650[];

extern "C" hkbManualSelectorGeneratorInternalState* sub_140b039a0(void) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    hkbManualSelectorGeneratorInternalState* result = (hkbManualSelectorGeneratorInternalState*)obj->blockAlloc(0x18);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(void**)result = hkbManualSelectorGeneratorInternalState_vftable;
    return result;
}
