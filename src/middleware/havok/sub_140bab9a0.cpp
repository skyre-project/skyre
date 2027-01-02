// name: hkpConstraintChainUtil::addConstraintToChain  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared static hkResult hkpConstraintChainUtil::addConstraintToChain(hkpConstraintInstance *,hkpConstraintChainInstance *,hkpBallSocketChainData *))
// sub_140bab9a0: match constraint endpoints to chain head or tail and append/prepend
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpConstraintChainInstance.h"
#include "types/hkpBallSocketChainData.h"
#include "types/hkpConstraintInstance.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkpBallSocketChainData__ConstraintInfo.h"
#include "global_names.h"

namespace {
// Struct_140bab9a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bab9a0_a1 {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140bab9a0_a1) == 0x38, "Struct_140bab9a0_a1 layout");
}

extern "C" long long hkpConstraintUtils_getConstraintPivots(hkpConstraintInstance* constraint, __m128* pivotA, __m128* pivotB);  // 140bad1e0
extern "C" void hkpConstraintChainInstance_addEntity(hkpConstraintChainInstance* self, char* obj);
extern "C" unsigned int hkpBallSocketChainData_addConstraintInfoInBodySpace(char* self, __m128* pivotInA, __m128* pivotInB);  // 140b76920
extern "C" long long hkArrayBase_hkpBallSocketChainData_ConstraintInfo_insertAt_ac660(int self, hkMemoryAllocator* alloc, int index, hkpBallSocketChainData__ConstraintInfo* dataConstraintInfo);  // 140bac660
extern "C" void hkpConstraintChainInstance_insertEntityAtFront(char* self, char* entity);  // 140bac850

extern "C" char DAT_1420bce08[];

namespace {
struct Pair128 {
    __m128 a;
    __m128 b;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140bab9a0(hkpConstraintInstance* constraint /* src: GUESS (medium) */, hkpConstraintChainInstance* chain /* src: GUESS (medium) */, hkpBallSocketChainData* chainData /* src: GUESS (medium) */) {
    __m128 pivotA;
    __m128 pivotB;
    Pair128 pair;

    if ((int)hkpConstraintUtils_getConstraintPivots(constraint, &pivotA, &pivotB) != 0) {
        return 1;
    }

    if (chain->chainedEntities.size == 0) {
        hkpConstraintChainInstance_addEntity(chain, (char*)constraint->entities[0]);
    }

    char** arr = (char**)chain->chainedEntities.data;
    char* bodyA = (char*)constraint->entities[0];
    char* last = arr[chain->chainedEntities.size - 1];

    if (last == bodyA) {
        hkpBallSocketChainData_addConstraintInfoInBodySpace((char*)chainData, &pivotA, &pivotB);
        hkpConstraintChainInstance_addEntity(chain, (char*)constraint->entities[1]);
        return 0;
    }

    char* bodyB = (char*)constraint->entities[1];
    if (last == bodyB) {
        hkpBallSocketChainData_addConstraintInfoInBodySpace((char*)chainData, &pivotB, &pivotA);
        hkpConstraintChainInstance_addEntity(chain, (char*)constraint->entities[0]);
        return 0;
    }

    char* first = arr[0];
    if (first == bodyA) {
        pair.a = pivotB;
        pair.b = pivotA;
        ((long long (*)(void*, void*, int, void*))hkArrayBase_hkpBallSocketChainData_ConstraintInfo_insertAt_ac660)(&chainData->infos, hkContainerHeapAllocator_s_alloc, 0, &pair);
        hkpConstraintChainInstance_insertEntityAtFront((char*)chain, (char*)constraint->entities[1]);
        return 0;
    }

    if (first == bodyB) {
        pair.a = pivotA;
        pair.b = pivotB;
        ((long long (*)(void*, void*, int, void*))hkArrayBase_hkpBallSocketChainData_ConstraintInfo_insertAt_ac660)(&chainData->infos, hkContainerHeapAllocator_s_alloc, 0, &pair);
        hkpConstraintChainInstance_insertEntityAtFront((char*)chain, (char*)constraint->entities[0]);
        return 0;
    }

    return 1;
}
