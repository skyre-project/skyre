// name: `anonymous namespace'::ForEachConnectedNavmeshWithinRadiusRecursive<`anonymous namespace'::FetchConnectedNavmeshinfoFunctor<BSScrapArrayAllocator> >  // src: FO4_PDB (`anonymous namespace'::ForEachConnectedNavmeshWithinRadiusRecursive<`anonymous namespace'::FetchConnectedNavmeshinfoFunctor<BSScrapArrayAllocator> >, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.96; callees same 5, other 0)
#include "types/BSNavmeshInfoMap.h"
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/BSNavmeshInfo.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSNavmesh;

// Opaque_1404dd710_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd710_ctx;

// Opaque_1404dd710_scratch: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd710_scratch;
// sub_1404dd710: recursive walk over a sequence of child entries; each child is resolved, checked, and recursed into while the accumulated result stays true.
extern "C" bool sub_1404dd710(BSNavmeshInfo* node /* src: GUESS (medium) */, Opaque_1404dd710_ctx* ctx /* src: GUESS (low) */, Opaque_1404dd710_scratch* scratch /* src: GUESS (low) */, void** owner /* src: GUESS (low) */);
extern "C" int ScrapPtrArray_AddUnique(void** a, BSNavmeshInfo* b);  // 1404ded60
extern "C" void* BSNavmeshBounds_ctor(void* p);  // 1411ebd20
extern "C" void BSNavmeshBounds_dtor(void* p);  // 1411ebd60
extern "C" bool BSNavmeshInfo_GetBounds(void* a, void* b);  // 1411eaad0
extern "C" bool BSNavmeshInfo_GetNavMesh(void* self, void* out);  // 1411eaa10
extern "C" bool BSNavmesh_GetBounds(BSNavmesh* a, void* b, void* c);  // 1411e22c0
extern "C" bool BSPathing_DoAABBsOverlap(void* a, void* b, void* c, void* d, void* e);  // 1411bc2c0
extern "C" void* DAT_1431ecc58;
extern "C" void* DAT_1431ec8d8;

extern "C" bool sub_1404dd710(BSNavmeshInfo* node /* src: GUESS (low) */, Opaque_1404dd710_ctx* ctx /* src: GUESS (low) */, Opaque_1404dd710_scratch* scratch /* src: GUESS (low) */, void** owner /* src: GUESS (low) */) {
    bool result = node != 0;  // src: GUESS (medium)
    if (node && ScrapPtrArray_AddUnique(owner /* src: GUESS (low) */, node /* src: GUESS (low) */) == 1) {
        unsigned short index = 0;  // src: GUESS (high)
        // walk children until the count stored at +0x22 is reached, or a child fails
        do {
            if (index >= node->adjacentMeshCount)
                break;
            char* entries = (char*)node->adjacentMeshes;  // src: GUESS (medium)
            unsigned int childId;  // src: GUESS (medium)
            if (entries)
                childId = *(unsigned int*)(entries + 4 * (unsigned int)index);
            else
                childId = 0;
            BSNavmeshInfo* child = (BSNavmeshInfo*)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(childId);  // src: GUESS (medium)
            if (child) {
                // ONE 0x30 object (retail rsp0-0x60): v23 (+0x0) and v24 (+0xc); sub_1411ebd20 initialises it to +0x28
                struct {
                    char v23[12];
                    char v24[0x24];
                } o23;
                char(&info)[12] = o23.v23;  // src: GUESS (medium)
                char& info2 = o23.v24[0];  // src: GUESS (medium)
                BSNavmeshBounds_ctor(info);
                if (BSNavmeshInfo_GetBounds(child, info)) {
                    if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, info, &info2, ctx, scratch))  // src: GUESS (low)
                        result = result && sub_1404dd710(child, ctx, scratch, owner);  // src: GUESS (low)
                } else {
                    BSNavmesh* childRef = 0;  // src: GUESS (medium)
                    if (BSNavmeshInfo_GetNavMesh(child, &childRef)) {
                        // splitlocal_fix: retail stack record rsp+0x48..0x54 {v21 +0x0, v22 +0x8} as ONE object (were separate locals)
                        alignas(16) unsigned char slf_v21[0x8 + 0x10];
                        using slf_v21_t0 = void*;
                        slf_v21_t0& keyPtr = *reinterpret_cast<slf_v21_t0*>(slf_v21 + 0x8 + 0x0);  // src: GUESS (low)
                        static_assert(sizeof(slf_v21_t0) <= 0x8, "splitlocal_fix: v21 overruns its retail slot");
                        using slf_v21_t1 = int;
                        slf_v21_t1& keyInt = *reinterpret_cast<slf_v21_t1*>(slf_v21 + 0x8 + 0x8);  // src: GUESS (low)
                        static_assert(sizeof(slf_v21_t1) <= 0x4, "splitlocal_fix: v22 overruns its retail slot");
                        keyPtr = 0;
                        keyInt = 0;
                        // splitlocal_fix: retail stack record rsp+0x38..0x44 {v19 +0x0, v20 +0x8} as ONE object (were separate locals)
                        alignas(16) unsigned char slf_v19[0x8 + 0x10];
                        using slf_v19_t0 = void*;
                        slf_v19_t0& altPtr = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);  // src: GUESS (low)
                        static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
                        using slf_v19_t1 = int;
                        slf_v19_t1& altInt = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x8);  // src: GUESS (low)
                        static_assert(sizeof(slf_v19_t1) <= 0x4, "splitlocal_fix: v20 overruns its retail slot");
                        altPtr = 0;
                        altInt = 0;
                        if (BSNavmesh_GetBounds(childRef, &keyPtr, &altPtr)) {
                            if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, &keyPtr, &altPtr, ctx, scratch))  // src: GUESS (low)
                                result = result && sub_1404dd710(child, ctx, scratch, owner);  // src: GUESS (low)
                        }
                    }
                    // release the reference taken by sub_1411eaa10 if we hold the last one
                    if (childRef && _InterlockedExchangeAdd((volatile long*)&childRef->_refCount, -1) == 1)
                        ((PolymorphicObject*)childRef)->DeletingDtor(1);
                }
                BSNavmeshBounds_dtor(info);
            }
            ++index;
        } while (result);
    }
    return result;
}
