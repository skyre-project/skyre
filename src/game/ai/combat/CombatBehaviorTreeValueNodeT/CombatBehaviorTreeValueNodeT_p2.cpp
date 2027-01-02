// CombatBehaviorTreeValueNodeT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeValueNodeT.h
#include "types/Actor.h"
#include "stored_function.h"
#include "types/ActorState.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeValueNodeT.h"

namespace {
// Struct_1408b3d10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b3d10_this {
    unsigned char _pad_0[0x30];
    unsigned char predicate[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char measureFunc[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char attackerSource[0x1];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char targetSource[0x7];           // 41  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float threshold;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b3d10_this) == 0x4C, "Struct_1408b3d10_this layout");
}

namespace {
// Struct_1408c3b10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c3b10_this {
    unsigned char _pad_0[0x30];
    void* firstPredicate;                        // 30  src: GUESS (medium)
    int firstOffset;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* stateFunction;                        // 40  src: GUESS (medium)
    int compareValue;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1408c3b10_this) == 0x50, "Struct_1408c3b10_this layout");
}

// Opaque_14055f290_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055f290_object;

// Opaque_140881570_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140881570_target;

// Opaque_1408a8fe0_combatState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a8fe0_combatState;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* CombatBehaviorController_GetCurrentCombatState(void*);  // 14086eb40
extern "C" void* CombatBehaviorTree_GetTarget(void*);  // 140874360
extern "C" void* CombatBehaviorTree_GetAttacker(void*);  // 1408742a0
extern "C" void* CombatBehaviorController_GetCurrentAttacker();  // 14086ec30

// sub_1408b39d0  name: CombatBehaviorTreeValueNodeT::`scalar deleting destructor'  // src: FO4_PDB (order: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool __cdecl CombatState::*voidconst __ptr64>,OpNot>,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorFunc2<float __cdecl*TESObjectREFR const * __ptr64,TESObjectREFR const * __ptr64,CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget>,float,OpLessThan> >,OpAnd> > >::`scalar deleting destructor'; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 85, here 52)
// sub_1408b39d0: Destroys the behaviour tree node; the caller's flag says whether its memory is freed too.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_1408b39d0(unsigned int flags) {
    SKD_FN(1408b39d0);
    this->Destruct();
    // bit 0 of flags (delete flag): free the 0x50-byte object after the base dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1408b3d10  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64>,OpNot>,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorFunc2<float (__cdecl*)(TESObjectREFR const * __ptr64,TESObjectREFR const * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget>,float,OpLessThan> >,OpAnd> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64>,OpNot>,CombatBehaviorExpr, tufill sim 1.00)
// sub_1408b3d10: gated float-threshold check via object function pointers (+0x30 predicate, +0x38 float getter, +0x48 threshold)
int CombatBehaviorTreeValueNodeT::IsTargetWithinCombatThreshold() {
    SKD_FN(1408b3d10);
    Opaque_1408a8fe0_combatState* combatState = (Opaque_1408a8fe0_combatState*)CombatBehaviorController_GetCurrentCombatState(this);  // src: GUESS (high) (GetCurrentCombatState)
    if ((*(FunctionPointer<unsigned char(void*)>*)((Struct_1408b3d10_this*)this)->predicate)(combatState))
        return false;
    Opaque_140881570_target* target = (Opaque_140881570_target*)CombatBehaviorTree_GetTarget(((Struct_1408b3d10_this*)this)->targetSource);  // src: GUESS (medium) (GetTarget on +0x41)
    Opaque_14055f290_object* attacker = (Opaque_14055f290_object*)CombatBehaviorTree_GetAttacker(((Struct_1408b3d10_this*)this)->attackerSource);  // src: GUESS (medium) (GetAttacker on +0x40)
    float value = (*(FunctionPointer<float(void*, void*)>*)((Struct_1408b3d10_this*)this)->measureFunc)(attacker, target);  // src: GUESS (low)
    return value < ((Struct_1408b3d10_this*)this)->threshold;
}

// sub_1408c3950  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void) __ptr64>,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpNotEquals> >,OpOr> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408c3950: call base routine on self; if (flag & 1) release self with size 0x50; return self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_1408c3950(unsigned int flag) {
    SKD_FN(1408c3950);
    this->Destruct();
    // bit 0 of flag requests freeing this; the free routine takes the 0x50 size
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1408c3b10  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void) __ptr64>,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,FLY_STATE (__cdecl ActorState::*)(void)const __ptr64>,FLY_STATE,OpNotEquals> >,OpOr> > >::GetValue  // src: LE_MAP (by vtable slot, confidence: high: slot 0xa of CombatBehaviorTreeValueNode<unsigned int>; the LE vtables of the classes with this slot have it there)
// sub_1408c3b10: calls fn at +0x30 on (base + off38); if false, calls fn at +0x40 on (base+0xC0) and returns whether it differs from +0x48.
int CombatBehaviorTreeValueNodeT::EvaluateAttackerCondition() {
    SKD_FN(1408c3b10);
    char* attacker = (char*)CombatBehaviorController_GetCurrentAttacker();  // src: GUESS (medium) (CombatBehaviorController::GetCurrentAttacker result)
    typedef unsigned char (*F1)(char*);
    typedef int (*F2)(char*);
    if (((F1)((Struct_1408c3b10_this*)this)->firstPredicate)(attacker + ((Struct_1408c3b10_this*)this)->firstOffset))
        return true;
    Actor* currentAttacker = (Actor*)CombatBehaviorController_GetCurrentAttacker();  // src: GUESS (medium) (second GetCurrentAttacker call)
    ActorState* attackerRef = (ActorState*)(currentAttacker ? (char*)&static_cast<ActorState&>(*currentAttacker) : 0);  // src: GUESS (low) (offset +0xC0 into attacker)
    if (((F2)((Struct_1408c3b10_this*)this)->stateFunction)((char*)attackerRef) == ((Struct_1408c3b10_this*)this)->compareValue)
        return false;
    return true;
}
