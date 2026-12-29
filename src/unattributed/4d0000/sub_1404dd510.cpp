// name: `anonymous namespace'::ForEachConnectedNavmeshWithinRadiusRecursive<`anonymous namespace'::FetchConnectedNavmeshPtrFunctor<BSTArray<BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator> > >  // src: FO4_PDB (`anonymous namespace'::ForEachConnectedNavmeshWithinRadiusRecursive<`anonymous namespace'::FetchConnectedNavmeshPtrFunctor<BSTArray<BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTArrayHeapAllocator> > >, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 0.96; callees same 5, other 0)
#include "types/BSNavmeshInfoMap.h"
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/Struct_1404dd070.h"
#include <intrin.h>
// Recursive visitor over a1's index table; resolves each entry via vtable and recurses on matches.
#include <windows.h>
#include "global_names.h"  // global names
struct BSNavmesh;

// Opaque_1404dd510_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd510_ctxA;

// Opaque_1404dd510_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd510_ctxB;

// Opaque_1404dd510_match: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd510_match;

extern "C" void* DAT_1431ecc58;
extern "C" void* DAT_1431ec8d8;

extern "C" int AddUniqueRefToArray_dec50(void** a, Struct_1404dd070* b);  // 1404dec50
extern "C" void* BSNavmeshBounds_ctor(void* p);  // 1411ebd20
extern "C" void BSNavmeshBounds_dtor(void* p);  // 1411ebd60
extern "C" bool BSNavmeshInfo_GetBounds(void* self, void* p);  // 1411eaad0
extern "C" bool BSNavmeshInfo_GetNavMesh(void* self, void* out);  // 1411eaa10
extern "C" bool BSNavmesh_GetBounds(BSNavmesh* self, void* a, void* b);  // 1411e22c0
extern "C" bool BSPathing_DoAABBsOverlap(void* g, void* a, void* b, void* c, void* d);  // 1411bc2c0

namespace {
struct Guard {
    alignas(8) char d[0x30];  // retail object 0x30 (rsp0-0x60): ctor sub_1411ebd20 writes to +0x28; d+0xc is v24
    __forceinline Guard() { BSNavmeshBounds_ctor(this); }
    __forceinline ~Guard() { BSNavmeshBounds_dtor(this); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1404dd510(Struct_1404dd070* table /* src: GUESS (medium) */, Opaque_1404dd510_ctxA* ctxA /* src: GUESS (low) */, Opaque_1404dd510_ctxB* ctxB /* src: GUESS (low) */, void** filter /* src: GUESS (low) */) {
    bool result = table != 0;  // src: GUESS (medium)
    if (table && AddUniqueRefToArray_dec50(filter, table) == 1) {
        unsigned short index = 0;  // src: GUESS (high)
        do {
            if (index >= table->unk22)
                break;
            char* arr = (char*)table->unk18;
            unsigned entryId = arr ? *(unsigned*)(arr + 4 * (unsigned)index) : 0u;  // src: GUESS (medium)
            void* obj = BSNavmeshInfoMap_pInstance;
            Opaque_1404dd510_match* match = (Opaque_1404dd510_match*)((BSNavmeshInfoMap*)obj)->GetNavmeshInfo(entryId);  // src: GUESS (medium)
            if (match) {
                Guard g;  // src: GUESS (low) (RAII guard around the match's handle pair)
                if (BSNavmeshInfo_GetBounds(match, g.d)) {
                    char& guardTail = g.d[0xc];  // retail: v24 is the guard's +0xc part (rsp0-0x54)  // src: GUESS (low)
                    if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, g.d, &guardTail, ctxA, ctxB)) {
                        if (result)
                            result = sub_1404dd510((Struct_1404dd070*)match, ctxA, ctxB, filter);
                    }
                } else {
                    BSNavmesh* sub = 0;  // src: GUESS (low)
                    if (BSNavmeshInfo_GetNavMesh(match, &sub)) {
                        // splitlocal_fix: retail stack record rsp+0x48..0x54 {boundsA +0x0, v22 +0x8} as ONE object (were separate locals)
                        alignas(16) unsigned char slf_v21[0x8 + 0x10];
                        using slf_v21_t0 = long long;
                        slf_v21_t0& boundsA = *reinterpret_cast<slf_v21_t0*>(slf_v21 + 0x8 + 0x0);
                        static_assert(sizeof(slf_v21_t0) <= 0x8, "splitlocal_fix: boundsA overruns its retail slot");
                        using slf_v21_t1 = int;
                        slf_v21_t1& v22 = *reinterpret_cast<slf_v21_t1*>(slf_v21 + 0x8 + 0x8);
                        static_assert(sizeof(slf_v21_t1) <= 0x4, "splitlocal_fix: v22 overruns its retail slot");
                        boundsA = 0;
                        v22 = 0;
                        // splitlocal_fix: retail stack record rsp+0x38..0x44 {boundsB +0x0, v20 +0x8} as ONE object (were separate locals)
                        alignas(16) unsigned char slf_v19[0x8 + 0x10];
                        using slf_v19_t0 = long long;
                        slf_v19_t0& boundsB = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);
                        static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: boundsB overruns its retail slot");
                        using slf_v19_t1 = int;
                        slf_v19_t1& v20 = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x8);
                        static_assert(sizeof(slf_v19_t1) <= 0x4, "splitlocal_fix: v20 overruns its retail slot");
                        boundsB = 0;
                        v20 = 0;
                        if (BSNavmesh_GetBounds(sub, &boundsA, &boundsB)) {
                            if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, &boundsA, &boundsB, ctxA, ctxB)) {
                                if (result)
                                    result = sub_1404dd510((Struct_1404dd070*)match, ctxA, ctxB, filter);
                            }
                        }
                    }
                    if (sub && _InterlockedExchangeAdd((volatile long*)&sub->_refCount, -1) == 1) {
                        void** vt = *(void***)sub;
                        ((PolymorphicObject*)sub)->DeletingDtor(1);
                    }
                }
            }
            ++index;
        } while (result);
    }
    return result;
}
