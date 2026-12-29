// name: hkbEventDrivenModifier::createInternalState  // src: LE_MAP (?createInternalState@hkbEventDrivenModifier@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbEventDrivenModifier)
// sub_140b09d00: allocate 0x18-byte hkbEventDrivenModifierInternalState via TLS heap vtable, set vptr and tag 0x1ffff.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbEventDrivenModifierInternalState.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419e0140[];

extern "C" hkbEventDrivenModifierInternalState* sub_140b09d00(void) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* heap = tls->heap;
    hkbEventDrivenModifierInternalState* result = (hkbEventDrivenModifierInternalState*)(char*)heap->blockAlloc(0x18);
    *(unsigned int*)&result->memSizeAndFlags = 0x1ffff;
    *(char**)result = hkbEventDrivenModifierInternalState_vftable;
    return result;
}
