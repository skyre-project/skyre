// name: hkbPoseMatchingGenerator::deactivate  // src: LE_MAP (?deactivate@hkbPoseMatchingGenerator@@UAEXABVhkbContext@@@Z in bsanimation:hkbPoseMatchingGenerator.obj, pair by vtable; the FO4 pair, by callerprop_fix, has the same name; CommonLib: hkbPoseMatchingGenerator::Deactivate)
// sub_140b04910: call sub_140b01b00, release/recycle the block at a1+0xe8 via vtable +0x20 and TLS-object vtable +0x10, then clear a1+0xe8.
#include "types/hkMemoryAllocator.h"
#include "types/hkbBlenderGenerator.h"
#include "types/HavokPoseMatchEntry.h"
#include "types/hkbPoseMatchingGenerator.h"
#include <windows.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b04910(hkbPoseMatchingGenerator* self /* src: GUESS (medium) */) {
    long long result = self->Deactivate_01b00();
    HavokPoseMatchEntry* matchEntry = (HavokPoseMatchEntry*)self->poseMatchingUtility;
    if (matchEntry) {
        int entryFlags = matchEntry->flags;
        matchEntry->poseIndex = 0;
        if (entryFlags >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(matchEntry->data, (((unsigned int)entryFlags) & 0x3fffffffu) << 5);
        }
        matchEntry->data = 0;
        matchEntry->flags = 0x80000000u;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = tls->heap;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)o)->blockFree)(o, matchEntry, 0x30);
    }
    self->poseMatchingUtility = 0;
    return result;
}
