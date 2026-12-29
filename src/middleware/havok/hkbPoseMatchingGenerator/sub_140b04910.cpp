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

extern "C" long long sub_140b04910(hkbPoseMatchingGenerator* a1) {
    long long result = a1->Deactivate_01b00();
    HavokPoseMatchEntry* v3 = (HavokPoseMatchEntry*)a1->poseMatchingUtility;
    if (v3) {
        int v4 = v3->flags;
        v3->poseIndex = 0;
        if (v4 >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(v3->data, (((unsigned int)v4) & 0x3fffffffu) << 5);
        }
        v3->data = 0;
        v3->flags = 0x80000000u;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = tls->heap;
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)o)->blockFree)(o, v3, 0x30);
    }
    a1->poseMatchingUtility = 0;
    return result;
}
