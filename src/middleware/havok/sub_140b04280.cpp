// name: hkbPoseMatchingGenerator::~hkbPoseMatchingGenerator  // src: FO4_PDB (order: between 140b04210 and 140b04330; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 145, here 145)
// sub_140b04280: hkbPoseMatchingGenerator dtor-like cleanup; frees buffer at +0xe8 and tail-calls base cleanup.
#include "types/hkbBlenderGenerator.h"
#include "types/HavokPoseMatchEntry.h"
#include "types/hkbPoseMatchingGenerator.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_1419de8b0[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void** hkbBlenderGenerator_dtor_01690(hkbBlenderGenerator*);  // 140b01690

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140b04280(hkbPoseMatchingGenerator* self) {
    HavokPoseMatchEntry* poseEntry = (HavokPoseMatchEntry*)self->poseMatchingUtility;
    *(void**)self = hkbPoseMatchingGenerator_vftable;
    if (poseEntry) {
        int entryFlags = poseEntry->flags;
        poseEntry->poseIndex = 0;
        if (entryFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(poseEntry->data, (unsigned int)((entryFlags & 0x3fffffff) << 5));
        poseEntry->data = 0;
        poseEntry->flags = 0x80000000u;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        obj->blockFree(poseEntry, 0x30);
    }
    return hkbBlenderGenerator_dtor_01690(self);
}
