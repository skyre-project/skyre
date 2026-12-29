// name: `anonymous namespace'::ForEachConnectedNavmeshWithinRadiusRecursive<`anonymous namespace'::FetchConnectedNavmeshPtrFunctor<BSTObjectArena<BSTSmartPointer<BSNavmesh,BSTSmartPointerIntrusiveRefCount>,BSTObjectArenaScrapAlloc,32> > >  // src: FO4_PDB (??$ForEachConnectedNavmeshWithinRadiusRecursive@U?$FetchConnectedNavmeshPtrFunctor@V?$BSTObjectArena@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTObjectArenaScrapAlloc@@$0CA@@@@?A0x8ca002e4@@@?A0x8ca002e4@@YA_NPEBVBSNavmeshInfo@@AEBVNiPoint3@@1AEAU?$FetchConnectedNavmeshPtrFunctor@V?$BSTObjectArena@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTObjectArenaScrapAlloc@@$0CA@@@@0@@Z, best candidate within its source file (tools: small pool), confidence: low: score 20.5, 7.2 above the next one)
// Recursive walk over a sub-object table: resolves each entry and visits it, returning whether all visits succeeded.
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/Struct_1404dcf90.h"
#include "types/BSNavmeshInfoMap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BSNavmesh;

// Opaque_1404dd310_ctxA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd310_ctxA;

// Opaque_1404dd310_ctxB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd310_ctxB;

// Opaque_1404dd310_visit: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404dd310_visit;

extern "C" int AddUniqueRefToArray_deb40(void** a4, Struct_1404dcf90* a1);  // 1404deb40
extern "C" void* BSNavmeshBounds_ctor(void* p);  // 1411ebd20
extern "C" void BSNavmeshBounds_dtor(void* p);  // 1411ebd60
extern "C" bool BSNavmeshInfo_GetBounds(void* obj, void* p);  // 1411eaad0
extern "C" bool BSNavmeshInfo_GetNavMesh(void* self, void* out);  // 1411eaa10
extern "C" bool BSNavmesh_GetBounds(BSNavmesh* obj, void* a, void* b);  // 1411e22c0
extern "C" bool BSPathing_DoAABBsOverlap(void* g, void* p, void* q, void* r9, void* s);  // 1411bc2c0
extern "C" bool sub_1404dd310(Struct_1404dcf90* a1, Opaque_1404dd310_ctxA* a2, Opaque_1404dd310_ctxB* a3, void** a4);

extern "C" void* DAT_1431ecc58;
extern "C" void* DAT_1431ec8d8;

namespace {
struct Pair {
    void* p;
    int n;
};
struct Buf23 {
    alignas(8) char d[0x30];  // retail object rsp0-0x60 (room 0x38): ctor sub_1411ebd20 writes to +0x28; d+12 is passed too
    Buf23() { BSNavmeshBounds_ctor(d); }
    ~Buf23() { BSNavmeshBounds_dtor(d); }
};
}

extern "C" bool sub_1404dd310(Struct_1404dcf90* startNode /* src: GUESS (medium) */, Opaque_1404dd310_ctxA* ctxA /* src: GUESS (low) */, Opaque_1404dd310_ctxB* ctxB /* src: GUESS (low) */, void** ctxC /* src: GUESS (low) */) {
    Struct_1404dcf90* node = startNode;  // src: GUESS (low)
    bool allOk = node != 0;  // src: GUESS (medium)
    if (node && AddUniqueRefToArray_deb40(ctxC, node) == 1) {
        unsigned short index = 0;  // src: GUESS (high)
        do {
            if (index >= node->unk22)
                break;
            char* items = (char*)node->unk18;  // src: GUESS (medium)
            unsigned formId;  // src: GUESS (medium)
            if (items)
                formId = ((unsigned*)items)[index];
            else
                formId = 0;
            Opaque_1404dd310_visit* visit = (Opaque_1404dd310_visit*)((BSNavmeshInfoMap*)BSNavmeshInfoMap_pInstance)->GetNavmeshInfo(formId);  // src: GUESS (medium)
            if (visit) {
                Buf23 b;
                if (BSNavmeshInfo_GetBounds(visit, b.d)) {
                    if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, b.d, b.d + 12, ctxA, ctxB))
                        allOk = allOk && sub_1404dd310((Struct_1404dcf90*)visit, ctxA, ctxB, ctxC);  // src: GUESS (low)
                } else {
                    BSNavmesh* refObj = 0;  // src: GUESS (medium) [retyped refObj -> BSNavmesh: GUESS (confidence: medium), read off the code]
                    if (BSNavmeshInfo_GetNavMesh(visit, &refObj)) {
                        Pair pairA = {0, 0};  // src: GUESS (low)
                        Pair pairB = {0, 0};  // src: GUESS (low)
                        if (BSNavmesh_GetBounds(refObj, &pairA, &pairB)) {
                            if (BSPathing_DoAABBsOverlap(BSPathing_pInstance, &pairA, &pairB, ctxA, ctxB))
                                allOk = allOk && sub_1404dd310((Struct_1404dcf90*)visit, ctxA, ctxB, ctxC);  // src: GUESS (low)
                        }
                    }
                    char* held = (char*)refObj;  // src: GUESS (low)
                    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                        ((PolymorphicObject*)held)->DeletingDtor(1);
                }
            }
            ++index;
        } while (allOk);
    }
    return allOk;  // src: GUESS (low)
}
