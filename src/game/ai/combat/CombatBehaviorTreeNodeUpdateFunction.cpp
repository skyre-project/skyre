// CombatBehaviorTreeNodeUpdateFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeUpdateFunction.h
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeUpdateFunction.h"
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408d0a00_tlsRecord: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408d0a00_tlsRecord {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x8];  // 128  src: GUESS (low)
};
}

namespace {
// Struct_1408d0a00_range: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d0a00_range {
    unsigned char _pad_0[0x8];
    unsigned int offset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d0a00_range) == 0xC, "Struct_1408d0a00_range layout");
}

namespace {
// Struct_1408d0a00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d0a00_this {
    unsigned char _pad_0[0x28];
    void* callback;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d0a00_this) == 0x30, "Struct_1408d0a00_this layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void CombatBehaviorThread_Ascend(void* a);  // 140872fa0
extern "C" unsigned int DAT_14369a278;

// sub_1408cee20  name: CombatBehaviorTreeNodeUpdateFunction::`scalar deleting destructor'  // src: FO4_PDB (order: CombatBehaviorTreeNodeUpdateFunction<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatBehaviorContextSearch,bool __cdecl CombatBehaviorContextSearch::*void __ptr64>,OpNot> > >::`scalar deleting destructor'; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
CombatBehaviorTreeNodeUpdateFunction* CombatBehaviorTreeNodeUpdateFunction::DeletingDtor(char flags) {
    SKD_FN(1408cee20);
    char flagBits = flags;  // src: GUESS (low)
    this->Destruct();
    if (flagBits & 1) operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408d0a00  name: CombatBehaviorTreeNodeUpdateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextSearch,bool (__cdecl CombatBehaviorContextSearch::*)(void) __ptr64> > >::Update  // src: GUESS (confidence: high) (by vtable slot: slot 0x4 of CombatBehaviorTreeNode; 40 of 40 other functions with a known name in this slot have it)
__int64 CombatBehaviorTreeNodeUpdateFunction::ExecuteBehaviorCallback(CombatBehaviorThread* actor__p /* src: GUESS (medium) */) {
    CombatBehaviorThread* actor = actor__p;
    SKD_FN(1408d0a00);
    unsigned long long range[2];  // src: GUESS (low)
    __int64 arg;  // src: GUESS (low)
    __int64 callbackResult;  // src: GUESS (high)
    char* savedTarget = (char*)actor->currentNode;  // src: GUESS (medium)
    char* tlsRecord = *(char**)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x6A0);  // src: GUESS (medium)
    memcpy(range, (char*)&((Struct_1408d0a00_tlsRecord*)tlsRecord)->currentNodeRef[0], 16);
    if (range[0])
        arg = *(unsigned long long*)range[0] + (unsigned int)((Struct_1408d0a00_range*)range)->offset;
    else
        arg = 0;
    callbackResult = ((__int64 (*)(__int64))(((Struct_1408d0a00_this*)this)->callback))(arg);
    if (!(char)callbackResult && savedTarget == (char*)actor->currentNode) {
        CombatBehaviorThread_Ascend(actor);
        return callbackResult;  // src: GUESS (low)
    }
    return callbackResult;  // src: GUESS (low)
}
