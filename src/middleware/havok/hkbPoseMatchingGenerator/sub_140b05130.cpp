// name: hkbPoseMatchingGenerator::createInternalState  // src: LE_MAP (?createInternalState@hkbPoseMatchingGenerator@@UAEPAVhkReferencedObject@@XZ, matched by vtable slot 0xd of hkbPoseMatchingGenerator)
// Allocates a 0x28-byte hkbPoseMatchingGeneratorInternalState via TLS allocator, sets vptr and tag.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbPoseMatchingGeneratorInternalState.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419de9f0[];

extern "C" hkbPoseMatchingGeneratorInternalState* sub_140b05130(void) {
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* alloc = tls->heap;
    hkbPoseMatchingGeneratorInternalState* result = (hkbPoseMatchingGeneratorInternalState*)alloc->blockAlloc(0x28);
    *(unsigned int*)&result->memSizeAndFlags = 0x1FFFF;
    *(char**)result = hkbPoseMatchingGeneratorInternalState_vftable;
    return result;
}
