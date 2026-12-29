// name: hkpConstraintChainUtil::addConstraintToChain  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared static hkResult hkpConstraintChainUtil::addConstraintToChain(hkpConstraintInstance *,hkpConstraintChainInstance *,hkpBallSocketChainData *))
// sub_140bab9a0: match constraint endpoints to chain head or tail and append/prepend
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

extern "C" int sub_140bab9a0(hkpConstraintInstance* constraint /* src: GUESS (medium) */, hkpConstraintChainInstance* a2, hkpBallSocketChainData* a3) {
    __m128 v11;
    __m128 v12;
    Pair128 pair;

    if ((int)hkpConstraintUtils_getConstraintPivots(constraint, &v11, &v12) != 0) {
        return 1;
    }

    if (a2->chainedEntities.size == 0) {
        hkpConstraintChainInstance_addEntity(a2, (char*)constraint->entities[0]);
    }

    char** arr = (char**)a2->chainedEntities.data;
    char* bodyA = (char*)constraint->entities[0];
    char* last = arr[a2->chainedEntities.size - 1];

    if (last == bodyA) {
        hkpBallSocketChainData_addConstraintInfoInBodySpace((char*)a3, &v11, &v12);
        hkpConstraintChainInstance_addEntity(a2, (char*)constraint->entities[1]);
        return 0;
    }

    char* bodyB = (char*)constraint->entities[1];
    if (last == bodyB) {
        hkpBallSocketChainData_addConstraintInfoInBodySpace((char*)a3, &v12, &v11);
        hkpConstraintChainInstance_addEntity(a2, (char*)constraint->entities[0]);
        return 0;
    }

    char* first = arr[0];
    if (first == bodyA) {
        pair.a = v12;
        pair.b = v11;
        ((long long (*)(void*, void*, int, void*))hkArrayBase_hkpBallSocketChainData_ConstraintInfo_insertAt_ac660)(&a3->infos, hkContainerHeapAllocator_s_alloc, 0, &pair);
        hkpConstraintChainInstance_insertEntityAtFront((char*)a2, (char*)constraint->entities[1]);
        return 0;
    }

    if (first == bodyB) {
        pair.a = v11;
        pair.b = v12;
        ((long long (*)(void*, void*, int, void*))hkArrayBase_hkpBallSocketChainData_ConstraintInfo_insertAt_ac660)(&a3->infos, hkContainerHeapAllocator_s_alloc, 0, &pair);
        hkpConstraintChainInstance_insertEntityAtFront((char*)a2, (char*)constraint->entities[0]);
        return 0;
    }

    return 1;
}
