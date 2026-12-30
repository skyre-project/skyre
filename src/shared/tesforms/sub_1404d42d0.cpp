// name: `anonymous namespace'::GetNavMeshListForObstacle  // src: LE_MAP (?GetNavMeshListForObstacle@?A0xa26b59fc@@YA_NABV?$NiPointer@VBSNavmeshObstacleData@@@@AAV?$BSScrapArray@V?$BSTSmartPointer@VNavMesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404d42d0: gather (via sub_1404d3fc0) the nav objects around *a1, then for every refcounted child entry of each
// whose bounds (sub_1411e22c0) overlap the actor's box (raised by 128 in z) and that is not flagged 0x20, append it
// (with an added reference) to the scrap array a2. Always returns 1.
#include "types/Struct_1404d3fc0.h"
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include "types/Struct_1404cdfb0.h"
#include "types/_nested.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_relObj_a0_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relObj_a0_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30
};
}
struct BSNavmesh;
struct TESObjectCELL;

namespace {
// Struct_1404d42d0_childRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d42d0_childRef {
    unsigned char _pad_0[0x28];
    unsigned char navmesh[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d42d0_childRef) == 0x34, "Struct_1404d42d0_childRef layout");
}
struct Pathing;

// Opaque_1404d42d0_tmpRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d42d0_tmpRef;

namespace {
// Struct_1404d42d0_navList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d42d0_navList {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d42d0_navList) == 0x18, "Struct_1404d42d0_navList layout");
}

struct IAllocatorFunctor;
extern "C" unsigned long long TESObjectCELL_GetNavMeshArray(TESObjectCELL* a);  // 1402bcd60
extern "C" void** NavMeshArray_GetNavMeshByIndex(char* self, void** out, unsigned idx);  // 1402d46a0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* sizep);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" long long GetCellListForObstacle(void* posRef, void* scrapArray);  // 1404d3fc0
extern "C" bool BSNavmesh_GetBounds(BSNavmesh* self, void* outMin, void* outMax);  // 1411e22c0
extern "C" bool BSPathing_DoAABBsOverlap(void* self, void* mn, void* mx, void* boxBMin, void* boxBMax);  // 1411bc2c0
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" Pathing* DAT_1431df208;

namespace {
struct AllocFunctor {
    void* vtbl;
    void* arr;
};
struct ScrapArr {
    void* heap;
    char** buf;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
__forceinline void relObj(char* obj /* src: GUESS (medium) */) {
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_relObj_a0_2*)obj)->unk30[0], -1) == 1)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
}
}

extern "C" char sub_1404d42d0(Struct_1404cdfb0* actorHandle /* src: GUESS (medium) */,
                              clib::BSScrapArray<void>* scrap /* src: GUESS (medium) */) {
    float boxMax[4] = {0.0f, 0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    float boxMin[4] = {0.0f, 0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ScrapArr navs;  // src: GUESS (high)
    navs.heap = 0;
    navs.buf = 0;
    navs.cap = 0;
    BSTArrayBase_ctor(&navs.size);
    GetCellListForObstacle(actorHandle, &navs);
    if (navs.size) {
        char** navIt = navs.buf;  // src: GUESS (medium)
        char** navEnd = navIt + navs.size;  // src: GUESS (medium)
        if (navIt != navEnd) {
            do {
                Struct_1404d42d0_navList* navList = (Struct_1404d42d0_navList*)TESObjectCELL_GetNavMeshArray((TESObjectCELL*)*navIt);  // src: GUESS (medium)
                if (navList) {
                    for (unsigned i = 0; i < navList->count; ++i) {  // src: GUESS (high)
                        Opaque_1404d42d0_tmpRef* tmpRef;  // src: GUESS (medium)
                        Struct_1404d42d0_childRef* childRef = (Struct_1404d42d0_childRef*)*NavMeshArray_GetNavMeshByIndex((char*)navList, (void**)&tmpRef, i);  // src: GUESS (medium)
                        if (childRef)
                            _InterlockedIncrement((volatile long*)&childRef->refCount);
                        if (tmpRef)
                            relObj((char*)tmpRef);
                        if (BSNavmesh_GetBounds((BSNavmesh*)&childRef->navmesh, boxMin, boxMax)) {
                            if (!((((TESForm*)childRef)->formFlags >> 5) & 1)) {
                                boxMax[2] = boxMax[2] + 128.0f;
                                Struct_1404d3fc0* actor = (Struct_1404d3fc0*)actorHandle->obstacle;  // src: GUESS (medium)
                                if (BSPathing_DoAABBsOverlap(Pathing_pInstance, boxMin, boxMax, &actor->unk7C, &actor->unk88)) {
                                    AllocFunctor allocFunc;  // src: GUESS (medium)
                                    allocFunc.vtbl = vtbl_1417efb40;
                                    allocFunc.arr = scrap;
                                    unsigned slot = BSTArrayBase_AddUninitialized(&scrap->size, &allocFunc,  // src: GUESS (low)
                                                                                  scrap->capacity, 8);  // src: GUESS (medium)
                                    allocFunc.vtbl = vtbl_1417e1408;
                                    if (slot != 0xFFFFFFFFu) {
                                        ((char**)scrap->data)[slot] = (char*)childRef;
                                        _InterlockedIncrement((volatile long*)&childRef->refCount);
                                    }
                                }
                            }
                        }
                        if (childRef)
                            relObj((char*)childRef);
                    }
                }
                ++navIt;
            } while (navIt != navEnd);
        }
    }
    if (navs.buf) {
        BSScrapArrayAllocator_Deallocate(&navs);
        navs.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&navs.size);
    return 1;
}
