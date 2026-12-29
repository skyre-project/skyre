// name: hkbBlenderGenerator::createInternalState  // src: LE_MAP (?createInternalState@hkbBlenderGenerator@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbBlenderGenerator)
// sub_140b02ec0: TLS-context lookup, 0x40-byte allocation via vtable slot 1, init hkbBlenderGeneratorInternalState.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBlenderGeneratorInternalState.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned int);
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419de2c0[];

extern "C" hkbBlenderGeneratorInternalState* sub_140b02ec0(void) {
    hkMemoryRouter* ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = ctx->heap;
    hkbBlenderGeneratorInternalState* r = (hkbBlenderGeneratorInternalState*)mgr->blockAlloc(0x40);
    *(void**)r = hkbBlenderGeneratorInternalState_vftable;
    *(unsigned int*)&r->memSizeAndFlags = 0x1FFFF;
    r->childrenInternalStates.data = 0;
    r->childrenInternalStates.size = 0;
    r->childrenInternalStates.capacityAndFlags = 0x80000000;
    r->sortedChildren.data = 0;
    r->sortedChildren.size = 0;
    r->sortedChildren.capacityAndFlags = 0x80000000;
    return r;
}
