// name: `anonymous namespace'::ForEachConnectedNavmeshWithinRadiusRecursive<`anonymous namespace'::FetchConnectedNavmeshinfoFunctor<BSTArrayHeapAllocator> >  // src: FO4_PDB (`anonymous namespace'::ForEachConnectedNavmeshWithinRadiusRecursive<`anonymous namespace'::FetchConnectedNavmeshinfoFunctor<BSTArrayHeapAllocator> >, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.96; callees same 5, other 0)
// Recursive walk over child entries: resolves each via helpers, recurses, returns aggregate bool.
#include "types/BSNavmeshInfoMap.h"
#include "types/BSNavmesh.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSNavmesh;

// Opaque_1404dd910_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd910_child;

// Opaque_1404dd910_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd910_ctxA;

// Opaque_1404dd910_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd910_ctxB;

// Opaque_1404dd910_ctxC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd910_ctxC;

namespace {
// Struct_1404dd910_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404dd910_node {
    unsigned char _pad_0[0x18];
    void* childArray;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x2];
    unsigned short childCount;  // 22  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404dd910_node) == 0x28, "Struct_1404dd910_node layout");
}

extern "C" int BSTArray_PushBackIfAbsent(void* a, void* b);  // 1404dee10: BSTArray_PushBackIfAbsent
extern "C" void* BSNavmeshBounds_ctor(void* p);  // 1411ebd20
extern "C" void BSNavmeshBounds_dtor(void* p);  // 1411ebd60: BSPathingLocation::ReleaseHandles
extern "C" bool BSNavmeshInfo_GetBounds(void* a, void* b);  // 1411eaad0: ProcessOptionalChild
extern "C" bool BSNavmeshInfo_GetNavMesh(void* self, void* out);  // 1411eaa10: BSTSmartPointer_AssignFromMember
extern "C" bool BSNavmesh_GetBounds(BSNavmesh* a, void* b, void* c);  // 1411e22c0
extern "C" bool BSPathing_DoAABBsOverlap(void* g, void* a, void* b, void* c, void* d);  // 1411bc2c0
extern "C" bool sub_1404dd910(Struct_1404dd910_node* a, Opaque_1404dd910_ctxA* b, Opaque_1404dd910_ctxB* c, Opaque_1404dd910_ctxC* d);
extern "C" void* DAT_1431ecc58;
extern "C" void* DAT_1431ec8d8;

extern "C" bool sub_1404dd910(Struct_1404dd910_node* node /* src: GUESS (medium) */, Opaque_1404dd910_ctxA* ctxA /* src: GUESS (low) */, Opaque_1404dd910_ctxB* ctxB /* src: GUESS (low) */, Opaque_1404dd910_ctxC* ctxC /* src: GUESS (low) */) {
    bool aggregate = node != 0;  // src: GUESS (medium)
    if (node && BSTArray_PushBackIfAbsent(ctxC, node) == 1) {
        unsigned short index = 0;  // src: GUESS (high)
        do {
            if (index >= node->childCount)
                break;
            char* childArray = (char*)node->childArray;  // src: GUESS (medium)
            unsigned int childId;  // src: GUESS (medium)
            if (childArray)
                childId = *(unsigned int*)(childArray + 4 * index);
            else
                childId = 0;
            Opaque_1404dd910_child* child = (Opaque_1404dd910_child*)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(childId);  // src: GUESS (medium)
            if (child) {
                // ONE 0x30 object (retail rsp0-0x60): entryBuf (+0x0) and entryTail (+0xc); sub_1411ebd20 initialises it to +0x28
                struct {
                    char entryBuf[12];
                    char entryTail[0x24];
                } o23;
                char(&entryBuf)[12] = o23.entryBuf;  // src: GUESS (medium)
                char& entryTail = o23.entryTail[0];  // src: GUESS (medium)
                BSNavmeshBounds_ctor(entryBuf);
                if (BSNavmeshInfo_GetBounds(child, entryBuf)) {
                    if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, entryBuf, &entryTail, ctxA, ctxB))
                        aggregate = aggregate && sub_1404dd910((Struct_1404dd910_node*)child, ctxA, ctxB, ctxC);  // src: GUESS (low)
                } else {
                    BSNavmesh* resolved = 0;  // src: GUESS (low)
                    if (BSNavmeshInfo_GetNavMesh(child, &resolved)) {
                        // splitlocal_fix: retail stack record rsp+0x48..0x54 {recA +0x0, recB +0x8} as ONE object (were separate locals)
                        alignas(16) unsigned char slf_v21[0x8 + 0x10];
                        using slf_v21_t0 = long long;
                        slf_v21_t0& recA = *reinterpret_cast<slf_v21_t0*>(slf_v21 + 0x8 + 0x0);  // src: GUESS (low)
                        static_assert(sizeof(slf_v21_t0) <= 0x8, "splitlocal_fix: v21 overruns its retail slot");
                        using slf_v21_t1 = int;
                        slf_v21_t1& recB = *reinterpret_cast<slf_v21_t1*>(slf_v21 + 0x8 + 0x8);  // src: GUESS (low)
                        static_assert(sizeof(slf_v21_t1) <= 0x4, "splitlocal_fix: v22 overruns its retail slot");
                        recA = 0;
                        recB = 0;
                        // splitlocal_fix: retail stack record rsp+0x38..0x44 {recC +0x0, recD +0x8} as ONE object (were separate locals)
                        alignas(16) unsigned char slf_v19[0x8 + 0x10];
                        using slf_v19_t0 = long long;
                        slf_v19_t0& recC = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);  // src: GUESS (low)
                        static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
                        using slf_v19_t1 = int;
                        slf_v19_t1& recD = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x8);  // src: GUESS (low)
                        static_assert(sizeof(slf_v19_t1) <= 0x4, "splitlocal_fix: v20 overruns its retail slot");
                        recC = 0;
                        recD = 0;
                        if (BSNavmesh_GetBounds(resolved, &recA, &recC)) {
                            if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, &recA, &recC, ctxA, ctxB))
                                aggregate = aggregate && sub_1404dd910((Struct_1404dd910_node*)child, ctxA, ctxB, ctxC);  // src: GUESS (low)
                        }
                    }
                    // drop our reference on the resolved object; the last reference releases it
                    if (resolved && _InterlockedExchangeAdd((volatile long*)&resolved->_refCount, -1) == 1)
                        ((void (*)(void*, int))(*(BSNavmesh_vtbl**)resolved)->__vecDelDtor)(resolved, 1);
                }
                BSNavmeshBounds_dtor(entryBuf);
            }
            ++index;
        } while (aggregate);
    }
    return aggregate;  // src: GUESS (low)
}
