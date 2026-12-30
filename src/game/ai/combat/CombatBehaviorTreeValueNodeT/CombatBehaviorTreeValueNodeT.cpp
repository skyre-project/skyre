// CombatBehaviorTreeValueNodeT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeValueNodeT.h
#include "types/Struct_14055d960.h"
#include "stored_function.h"
#include "types/Actor.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeValueNodeT.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408b7290_module: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b7290_module {
    unsigned char _pad_0[0x128];
    unsigned char currentContextPtr[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408b7290_module) == 0x130, "Struct_1408b7290_module layout");
}

namespace {
// Struct_14087d4f0_tls_obj_6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087d4f0_tls_obj_6a0 {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14087d4f0_tls_obj_6a0) == 0x130, "Struct_14087d4f0_tls_obj_6a0 layout");
}

namespace {
// Struct_14087d4f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087d4f0_this {
    unsigned char _pad_0[0x30];
    unsigned char valueFunction[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14087d4f0_this) == 0x38, "Struct_14087d4f0_this layout");
}

namespace {
// Struct_14087d550_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087d550_this {
    unsigned char _pad_0[0x30];
    void* valueFunction;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087d550_this) == 0x38, "Struct_14087d550_this layout");
}

namespace {
// Struct_14088b710_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14088b710_this {
    unsigned char _pad_0[0x30];
    unsigned char valueFunction[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char attackerNode[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14088b710_this) == 0x40, "Struct_14088b710_this layout");
}

namespace {
// Struct_1408b1720_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b1720_this {
    unsigned char _pad_0[0x30];
    void* memberFunction;                        // 30  src: GUESS (medium)
    int thisOffset;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1408b1720_this) == 0x40, "Struct_1408b1720_this layout");
}

namespace {
// Struct_1408c3b60_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c3b60_this {
    unsigned char _pad_0[0x30];
    void* firstPredicate;                        // 30  src: GUESS (medium)
    int firstOffset;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* secondPredicate;                        // 40  src: GUESS (medium)
    int secondOffset;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1408c3b60_this) == 0x50, "Struct_1408c3b60_this layout");
}

namespace {
// Struct_1408c3bb0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c3bb0_this {
    unsigned char _pad_0[0x30];
    unsigned char memberFunction[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float threshold;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c3bb0_this) == 0x3C, "Struct_1408c3bb0_this layout");
}

namespace {
// Struct_1408c3be0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c3be0_this {
    unsigned char _pad_0[0x30];
    void* firstPredicate;                        // 30  src: GUESS (medium)
    void* secondPredicate;                        // 38  src: GUESS (medium)
    int secondOffset;                          // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1408c3be0_this) == 0x48, "Struct_1408c3be0_this layout");
}

namespace {
// Struct_1408c3c20_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c3c20_this {
    unsigned char _pad_0[0x30];
    unsigned char predicate[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int argument;                 // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c3c20_this) == 0x3C, "Struct_1408c3c20_this layout");
}

namespace {
// Struct_1408c3c20_controller: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c3c20_controller {
    unsigned char _pad_0[0x38];
    void* combatStyle;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c3c20_controller) == 0x40, "Struct_1408c3c20_controller layout");
}

namespace {
// Struct_1408c3c50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c3c50_this {
    unsigned char _pad_0[0x30];
    unsigned char memberFunction[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int thisOffset;                          // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c3c50_this) == 0x3C, "Struct_1408c3c50_this layout");
}

// Opaque_14055f290_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055f290_object;

// Opaque_1408a8fe0_combatState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a8fe0_combatState;

// Opaque_1408b3d70_combatGroup: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b3d70_combatGroup;

// Opaque_1408c3bb0_inventory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c3bb0_inventory;

namespace {
// Struct_14087d550_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087d550_tlsBlock {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087d550_tlsBlock) == 0x6A8, "Struct_14087d550_tlsBlock layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct Ref {
    char** base;
    unsigned offset;
    unsigned pad;
};
}
extern "C" __declspec(thread) char* tls_obj_6a0;
extern "C" unsigned int DAT_14369a278;
namespace {
struct Pair16 {
    unsigned long long a;
    unsigned long long b;
};
typedef unsigned char (*Fn30)(unsigned long long);
}
extern "C" __declspec(thread) char* combat_tls6a0;
namespace {
struct Pair128 {
    char** base;
    unsigned offset;
    unsigned pad;
};
}
extern "C" void* CombatBehaviorTree_GetAttacker(void* node /* src: GUESS (low) */);  // 1408742a0
extern "C" void* CombatBehaviorController_GetCurrentAttacker(void*);  // 14086ec30
extern "C" void* CombatBehaviorController_GetCurrentCombatGroup();  // 14086ebc0
extern "C" void* CombatBehaviorController_GetCurrentCombatState(void* self /* src: GUESS (medium) */);  // 14086eb40
extern "C" void* CombatBehaviorController_GetCurrentCombatInventory();  // 14086eb80
extern "C" void* CombatBehaviorController_GetCurrentCombatController(void);  // 14086ec00
namespace {
// Struct_1408c6170_ptr_tls6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c6170_ptr_tls6a0 {
    unsigned char _pad_0[0x128];
    unsigned char currentContextPtr[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408c6170_ptr_tls6a0) == 0x130, "Struct_1408c6170_ptr_tls6a0 layout");
}
namespace {
// Struct_1408c6170_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c6170_self {
    unsigned char _pad_0[0x30];
    unsigned char memberFunction[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c6170_self) == 0x38, "Struct_1408c6170_self layout");
}
extern "C" __declspec(thread) void* ptr_tls6a0;
namespace {
struct BufferSlice {
    char** base;
    uint32_t offset;
    uint32_t pad;
};
}

// sub_14087c530  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,CombatInventoryItem::TYPE (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,CombatInventoryItem::TYPE (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_14087c530(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087c530);
    this->Destruct();
    // bit 0 of flags selects the optional call with argument 0x38
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14087c570  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void) __ptr64>,OpNot> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void) __ptr64>,OpNot> > >::`scalar deleting de, vtable sim 0.74)
// sub_14087c570: deleting-dtor shape. Calls base dtor sub_140875320(this); if (flags & 1) frees this via sub_1415a743c(this, 0x38); returns this.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_CombatBehaviorEquipContext_void_OpNot(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087c570);
    // Base destructor runs first, then the delete flag (bit 0) decides whether to free the 0x38-byte block.
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14087c5b0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatInventoryItem::TYPE>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatInventoryItem::TYPE>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_140875320(self); if (flags & 1) releases self via sub_1415a743c(self, 0x38); returns self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_TYPE(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087c5b0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14087d4f0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,CombatInventoryItem::TYPE (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::GetValue  // src: GUESS (confidence: medium) (by vtable slot: slot 0xa of CombatBehaviorTreeValueNode<unsigned int>; 13 of 14 other functions with a known name in this slot have it)
// Read a {base*,offset} record from the thread's TLS object at +0x128 and tail-call a1->fn(+0x30) with the resolved address.
void* CombatBehaviorTreeValueNodeT::ResolveTLSRefAndInvoke() {
    SKD_FN(14087d4f0);
    typedef void* (*Fn)(void*);
    Ref rec = *(Ref*)((Struct_14087d4f0_tls_obj_6a0*)tls_obj_6a0)->currentNodeRef;  // src: GUESS (medium)
    if (rec.base)
        return (*(Fn*)((Struct_14087d4f0_this*)this)->valueFunction)(*rec.base + rec.offset);
    return (*(Fn*)((Struct_14087d4f0_this*)this)->valueFunction)(0);
}

// sub_14087d550  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void) __ptr64>,OpNot> > >::GetValue  // src: FO4_PDB (by vtable slot, confidence: medium: slot 0xa of CombatBehaviorTreeValueNode<unsigned int>; 13 of 14 other functions with a known name in this slot have it)
// sub_14087d550: returns (a1->fn30(TLS-derived arg) == 0) as 0/1.
unsigned int CombatBehaviorTreeValueNodeT::GetValue_UInt_CombatBehaviorEquipContext() {
    SKD_FN(14087d550);
    unsigned int result = 0;  // src: GUESS (medium)
    char* threadLocal = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_14087d550_tlsBlock* tlsBlock = (Struct_14087d550_tlsBlock*)((char**)threadLocal)[(unsigned long long)g_tls_index];  // src: GUESS (medium)
    Struct_14087d4f0_tls_obj_6a0* btContext = (Struct_14087d4f0_tls_obj_6a0*)tlsBlock->currentThread;  // TLS slot +0x6a0 holds a POINTER (the current behavior-tree context)  // src: GUESS (medium)
    Pair16 argPair = *(Pair16*)btContext->currentNodeRef;  // src: GUESS (low)
    if (argPair.a) {
        unsigned int argHi = argPair.b;  // src: GUESS (low)
        unsigned long long argValue = *(unsigned long long*)argPair.a + argHi;  // src: GUESS (low)
        result = (((Fn30)(((Struct_14087d550_this*)this)->valueFunction))(argValue) == 0);
    } else {
        result = (((Fn30)(((Struct_14087d550_this*)this)->valueFunction))(0) == 0);
    }
    return result;
}

// sub_1408884a0  name: CombatBehaviorTreeValueNodeT<unsigned int,int>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,int>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base dtor sub_140875320((CombatBehaviorTreeNode*)this); if (flags & 1) sized delete(this, 0x38); return this.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_Int(unsigned int flags) {
    SKD_FN(1408884a0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408884e0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCloseMovement,bool (__cdecl CombatBehaviorContextCloseMovement::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCloseMovement,bool (__cdecl CombatBehaviorContextCloseMovement::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_CombatBehaviorContextCloseMovement(unsigned int flag) {
    SKD_FN(1408884e0);
    this->Destruct();
    // Bit 0 of flag requests freeing the 0x38-byte object.
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_140888520  name: CombatBehaviorTreeValueNodeT<float,CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<float,CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_140888520: calls sub_140875320(self); if (flags & 1) calls sub_1415a743c(); returns self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_float(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140888520);
    this->Destruct();
    // bit 0 of flags selects the follow-up call
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x40);
    return this;
}

// sub_14088b6b0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCloseMovement,bool (__cdecl CombatBehaviorContextCloseMovement::*)(void)const __ptr64> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCloseMovement,bool (__cdecl CombatBehaviorContextCloseMovement::*)(void)const __ptr64> > >::GetValue, vtable sim 0.60)
// Reconstructs sub_14088b6b0: dispatches vfunc +0x30 on resolved combat TLS +0x128 entry.
unsigned int CombatBehaviorTreeValueNodeT::GetValue_UInt_CombatBehaviorContextCloseMovement() {
    SKD_FN(14088b6b0);
    // Resolve the TLS slot at +0x128 into a base pointer plus offset.
    Pair128 handle = *(Pair128*)((Struct_14087d4f0_tls_obj_6a0*)combat_tls6a0)->currentNodeRef;  // src: GUESS (medium)
    char* arg = handle.base ? (*handle.base + handle.offset) : nullptr;  // src: GUESS (medium)
    return (*(FunctionPointer<bool(char*)>*)((Struct_14087d4f0_this*)this)->valueFunction)(arg);
}

// sub_14088b710  name: CombatBehaviorTreeValueNodeT<float,CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<float,CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >::GetValue, vtable sim 1.00)
// sub_14088b710: forwards this+0x38 through sub_1408742a0, then tail-calls the fn ptr at this+0x30.
void* CombatBehaviorTreeValueNodeT::GetValue_float() {
    SKD_FN(14088b710);
    Opaque_14055f290_object* attacker = (Opaque_14055f290_object*)CombatBehaviorTree_GetAttacker(((Struct_14088b710_this*)this)->attackerNode);  // src: GUESS (medium)
    // Offset 0x30 is not a named header member, so the stored function pointer is called through a raw cast.
    return (*(FunctionPointer<void*(void*)>*)((Struct_14088b710_this*)this)->valueFunction)(attacker);
}

// sub_1408afb80  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void) __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408afb80: calls sub_140875320(self); if (a2 & 1) sub_1415a743c(self, 0x40); returns self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_1408afb80(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408afb80);
    this->Destruct();
    // bit 0 of flags selects the extra call with argument 0x40
    if (flags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408afbc0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl ActorState::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl ActorState::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408afbc0: scalar deleting destructor (base dtor, conditional delete of 0x38-byte object, returns this)
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_1408afbc0(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(1408afbc0);
    this->Destruct();
    // bit 0 of the flag requests freeing the 0x38-byte allocation
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408b1720  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void) __ptr64> > >::GetValue  // src: GUESS (confidence: medium) (by vtable slot: slot 0xa of CombatBehaviorTreeValueNode<unsigned int>; 15 of 16 other sourced functions in this slot have the name)
// sub_1408b1720: calls sub_14086ec30(self), adds *(int*)(self+0x38), invokes fnptr at self+0x30, returns its u8 result.
unsigned int CombatBehaviorTreeValueNodeT::EvaluateOnAttacker() {
    SKD_FN(1408b1720);
    Actor* attacker = (Actor*)CombatBehaviorController_GetCurrentAttacker(this);  // src: GUESS (high) returned by GetCurrentAttacker
    typedef unsigned char (*Fn)(void*);
    return ((Fn)(((Struct_1408b1720_this*)this)->memberFunction))((char*)attacker + ((Struct_1408b1720_this*)this)->thisOffset);
}

// sub_1408b1750  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl ActorState::*)(void)const __ptr64> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl ActorState::*)(void)const __ptr64> > >::GetValue, vtable sim 1.00)
unsigned int CombatBehaviorTreeValueNodeT::GetValue_1408b1750() {
    SKD_FN(1408b1750);
    // Predicate is evaluated against the current attacker when one exists, otherwise against null.
    Actor* attacker = (Actor*)((void* (*)())CombatBehaviorController_GetCurrentAttacker)();  // src: GUESS (medium) (callee is CombatBehaviorController::GetCurrentAttacker)
    // Predicate pointer at this+0x30 is not in the shared header, so it stays as a raw offset.
    if (attacker)
        return (*(FunctionPointer<bool(void*)>*)((Struct_14087d4f0_this*)this)->valueFunction)(&static_cast<ActorState&>(*attacker));
    return (*(FunctionPointer<bool(void*)>*)((Struct_14087d4f0_this*)this)->valueFunction)(0);
}

// sub_1408b3a10  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatGroup,bool (__cdecl CombatGroup::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatGroup,bool (__cdecl CombatGroup::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_CombatGroup(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408b3a10);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_1408b3a50  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b3a50: call sub_140875320(self); if (a2 & 1) call sub_1415a743c(self, 0x38); return self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_1408b3a50(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408b3a50);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408b3a90  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64>,OpNot> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64>,OpNot> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b3a90: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) calls sub_1415a743c(self, 0x38); returns self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_1408b3a90(unsigned int flag) {
    SKD_FN(1408b3a90);
    this->Destruct();
    if ((flag & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(this, 0x38);
    return this;
}

// sub_1408b3d70  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatGroup,bool (__cdecl CombatGroup::*)(void)const __ptr64> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatGroup,bool (__cdecl CombatGroup::*)(void)const __ptr64> > >::GetValue, vtable sim 1.00)
// sub_1408b3d70: calls sub_14086ebc0(), then dispatches through the fn-ptr at this+0x30 and returns its bool result.
unsigned int CombatBehaviorTreeValueNodeT::GetValue_UInt_CombatGroup() {
    SKD_FN(1408b3d70);
    Opaque_1408b3d70_combatGroup* combatGroup = (Opaque_1408b3d70_combatGroup*)CombatBehaviorController_GetCurrentCombatGroup();  // src: GUESS (medium) (callee is GetCurrentCombatGroup)
    // +0x30 is past the shared header prefix, so it stays a raw offset call
    return (*(FunctionPointer<unsigned char(void*)>*)((Struct_14087d4f0_this*)this)->valueFunction)(combatGroup);
}

// sub_1408b3d90  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64> > >::GetValue, vtable sim 1.00)
// sub_1408b3d90: r = sub_14086eb40(a1); return ((fn)(a1+0x30))(r) as u8
// CombatBehaviorController::GetCurrentCombatState: sub_14086eb40 (known name, comment only)
unsigned int CombatBehaviorTreeValueNodeT::EvaluateCombatState() {
    SKD_FN(1408b3d90);
    // Current combat state is passed to the predicate stored at object+0x30
    Opaque_1408a8fe0_combatState* combatState = (Opaque_1408a8fe0_combatState*)CombatBehaviorController_GetCurrentCombatState(this);  // src: GUESS (medium)
    return (*(FunctionPointer<unsigned char(void*)>*)((Struct_14087d4f0_this*)this)->valueFunction)(combatState);
}

// sub_1408b3db0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64>,OpNot> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64>,OpNot> > >::GetValue, vtable sim 1.00)
// sub_1408b3db0: calls getter sub_14086eb40, then fnptr at this+0x30(result); returns (fn(...) == 0).
unsigned int CombatBehaviorTreeValueNodeT::EvaluateNot() {
    SKD_FN(1408b3db0);
    Opaque_1408a8fe0_combatState* combatState = (Opaque_1408a8fe0_combatState*)((void* (*)())CombatBehaviorController_GetCurrentCombatState)();  // src: GUESS (medium) (GetCurrentCombatState)
    return (*(FunctionPointer<unsigned char(void*)>*)((Struct_14087d4f0_this*)this)->valueFunction)(combatState) == 0;
}

// sub_1408b6a70  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic,MagicSystem::CastingType (__cdecl CombatBehaviorContextMagic::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic,MagicSystem::CastingType (__cdecl CombatBehaviorContextMagic::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b6a70: call sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x38); return self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_CombatBehaviorContextMagic(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1408b6a70);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_1408b6ab0  name: CombatBehaviorTreeValueNodeT<unsigned int,MagicSystem::CastingType>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,MagicSystem::CastingType>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b6ab0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x38) (sized delete); returns self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_CastingType(unsigned int flags) {
    SKD_FN(1408b6ab0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408b7290  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic,MagicSystem::CastingType (__cdecl CombatBehaviorContextMagic::*)(void)const __ptr64> > >::GetValue  // src: GUESS (confidence: medium) (by vtable slot: slot 0xa of CombatBehaviorTreeValueNode<unsigned int>; 15 of 16 other sourced functions in this slot have the name)
// sub_1408b7290: TLS-module thunk; forwards (*(ptr)+off) or 0 to the vfunc at this+0x30 (tail jump).
long long CombatBehaviorTreeValueNodeT::GetValue_b7290() {
    SKD_FN(1408b7290);
    unsigned int moduleIndex = g_tls_index;  // src: GUESS (medium) TLS slot index global
    char* threadLocal = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB->ThreadLocalStoragePointer
    Struct_14087d550_tlsBlock* tlsBlock = (Struct_14087d550_tlsBlock*)((char**)threadLocal)[(unsigned long long)moduleIndex];  // src: GUESS (medium) per-module TLS block
    Struct_1408b7290_module* module = (Struct_1408b7290_module*)tlsBlock->currentThread;  // src: GUESS (medium) module record
    union {
        __m128i v;
        struct {
            unsigned long long p;
            unsigned int off;
        } s;
    } slot;  // src: GUESS (medium) 16-byte {ptr, offset} pair loaded from module+0x128

    slot.v = _mm_loadu_si128((__m128i*)&module->currentContextPtr);
    if (slot.s.p)
        return (*(FunctionPointer<long long(void*)>*)((Struct_14087d4f0_this*)this)->valueFunction)((void*)(*(unsigned long long*)slot.s.p + slot.s.off));
    return (*(FunctionPointer<long long(void*)>*)((Struct_14087d4f0_this*)this)->valueFunction)(nullptr);
}

// sub_1408c3990  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void)const __ptr64>,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void) __ptr64>,OpNot> >,OpAnd> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408c3990: scalar deleting destructor; base dtor, then sized free (0x50) if flags&1, returns this.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_1408c3990(unsigned int flags) {
    SKD_FN(1408c3990);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1408c39d0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatInventory,float (__cdecl CombatInventory::*)(void)const __ptr64>,float,OpGreaterThan> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatInventory,float (__cdecl CombatInventory::*)(void)const __ptr64>,float,OpGreaterThan> > >::`scalar deleting des, vtable sim 0.74)
// sub_1408c39d0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x40); returns self
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_CombatInventory(unsigned int flag) {
    SKD_FN(1408c39d0);
    this->Destruct();
    // bit 0 of flag gates the extra call with argument 0x40
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408c3a10  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64>,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void)const __ptr64> >,OpOr> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408c3a10: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) free self (size 0x48); return self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_CombatState_void_Actor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1408c3a10);
    this->Destruct();
    if (freeMemory & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1408c3a50  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc1<TESCombatStyle,bool (__cdecl TESCombatStyle::*)(unsigned int)const __ptr64,TESCombatStyle::FLAG> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408c3a50: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x40) (sized free); return self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_TESCombatStyle(unsigned int flag) {
    SKD_FN(1408c3a50);
    this->Destruct();
    // bit 0 of flag requests freeing the 0x40-byte object
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408c3a90  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408c3a90: calls sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x40); returns self.
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_1408c3a90(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408c3a90);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408c3ad0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc1<CombatController,bool (__cdecl CombatController::*)(Actor *)const __ptr64,CombatBehaviorTree::CombatBehaviorAttacker>,OpNot> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408c3ad0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (a2 & 1) sub_1415a743c(self, 0x40); returns self
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_CombatController(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408c3ad0);
    this->Destruct();
    // bit 0 of flags selects the extra call with 0x40
    if (flags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408c3b60  name: CombatBehaviorTreeValueNodeT::GetValue  // src: FO4_PDB (order: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,bool __cdecl Actor::*voidconst __ptr64>,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<Actor,enum FLY_STATE __cdecl ActorState::*voidconst __ptr64>,enum FLY_STATE,OpNotEquals> >,OpOr> > >::GetValue; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 95, here 66)
int CombatBehaviorTreeValueNodeT::EvaluateAttackerPredicates() {
    SKD_FN(1408c3b60);
    typedef bool (*Pred)(long long);
    long long attacker = ((long long (*)())CombatBehaviorController_GetCurrentAttacker)();  // src: GUESS (medium)
    if (((Pred)((Struct_1408c3b60_this*)this)->firstPredicate)(attacker + ((Struct_1408c3b60_this*)this)->firstOffset)) {
        long long refreshedAttacker = ((long long (*)())CombatBehaviorController_GetCurrentAttacker)();  // src: GUESS (low)
        if (!((Pred)((Struct_1408c3b60_this*)this)->secondPredicate)(refreshedAttacker + ((Struct_1408c3b60_this*)this)->secondOffset))
            return true;
    }
    return false;
}

// sub_1408c3bb0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatInventory,float (__cdecl CombatInventory::*)(void)const __ptr64>,float,OpGreaterThan> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatInventory,float (__cdecl CombatInventory::*)(void)const __ptr64>,float,OpGreaterThan> > >::GetValue, vtable sim 1.00)
// sub_1408c3bb0: v = sub_14086eb80(); return ((float(*)(void*))self->fn30)(v) > self->f38;
unsigned int CombatBehaviorTreeValueNodeT::GetValue_UInt_CombatInventory() {
    SKD_FN(1408c3bb0);
    Opaque_1408c3bb0_inventory* inventory = (Opaque_1408c3bb0_inventory*)CombatBehaviorController_GetCurrentCombatInventory();  // src: GUESS (medium)
    // Score the current combat inventory via the slot at +0x30, then compare against the threshold at +0x38.
    float value = (*(FunctionPointer<float(void*)>*)((Struct_1408c3bb0_this*)this)->memberFunction)(inventory);  // src: GUESS (medium)
    return value > ((Struct_1408c3bb0_this*)this)->threshold;
}

// sub_1408c3be0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64>,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void)const __ptr64> >,OpOr> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void)const __ptr64>,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.926), agrees with candidate rank 1)
// sub_1408c3be0: calls fn@+0x30 on sub_14086eb40(); if false, calls fn@+0x38 on sub_14086ec30()+int@+0x40; returns true if either succeeds.
int CombatBehaviorTreeValueNodeT::GetValue_UInt_CombatState_void_Actor() {
    SKD_FN(1408c3be0);
    // Offsets 0x30/0x38/0x40 are not yet in the header, so raw access stays.
    // Known as CombatBehaviorController::GetCurrentCombatState
    Opaque_1408a8fe0_combatState* combatState = (Opaque_1408a8fe0_combatState*)((void* (*)())CombatBehaviorController_GetCurrentCombatState)();  // src: GUESS (medium)
    if (((bool (*)(void*))(((Struct_1408c3be0_this*)this)->firstPredicate))(combatState))
        return true;
    // Known as CombatBehaviorController::GetCurrentAttacker; second check uses an int offset into its result
    Actor* attacker = (Actor*)((void* (*)())CombatBehaviorController_GetCurrentAttacker)();  // src: GUESS (medium)
    if (((bool (*)(void*))(((Struct_1408c3be0_this*)this)->secondPredicate))((char*)attacker + ((Struct_1408c3be0_this*)this)->secondOffset))
        return true;
    return false;
}

// sub_1408c3c20  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(Actor*),CombatBehaviorTree::CombatBehaviorAttacker>>>::GetValue  // src: FO4_PDB (order: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorFunc1<bool __cdecl*Actor * __ptr64,CombatBehaviorTree::CombatBehaviorAttacker> > >::GetValue; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 33, here 33)
// sub_1408c3c20: fetch context via sub_14086ec00, dispatch through this->fn(+0x30)(ctx->+0x38, this->+0x38)
unsigned int CombatBehaviorTreeValueNodeT::GetValue_UInt_TESCombatStyle() {
    SKD_FN(1408c3c20);
    Struct_14055d960* controller = (Struct_14055d960*)CombatBehaviorController_GetCurrentCombatController();  // src: GUESS (medium) CombatBehaviorController::GetCurrentCombatController
    return (*(FunctionPointer<unsigned char(void*, unsigned int)>*)((Struct_1408c3c20_this*)this)->predicate)(
        ((Struct_1408c3c20_controller*)controller)->combatStyle,
        ((Struct_1408c3c20_this*)this)->argument);
}

// sub_1408c3c50  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void)const __ptr64> > >::GetValue  // src: FO4_PDB (CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl Actor::*)(void)const __ptr64> > >::GetValue, vtable sim 1.00)
// sub_1408c3c50: returns (*(self+0x30))(sub_14086ec30(self) + (int)self[+0x38]) as unsigned char
unsigned int CombatBehaviorTreeValueNodeT::GetValue_1408c3c50() {
    SKD_FN(1408c3c50);
    char* attacker = (char*)CombatBehaviorController_GetCurrentAttacker(this);  // src: GUESS (medium) (callee is GetCurrentAttacker)
    // Function pointer at +0x30 and int offset at +0x38 are not in the header yet, so they stay as raw casts.
    return (*(FunctionPointer<unsigned char(char*)>*)((Struct_1408c3c50_this*)this)->memberFunction)(attacker + ((Struct_1408c3c50_this*)this)->thisOffset);
}

// sub_1408c3c80  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc1<CombatController,bool (__cdecl CombatController::*)(Actor *)const __ptr64,CombatBehaviorTree::CombatBehaviorAttacker>,OpNot> > >::GetValue  // src: FO4_PDB (by vtable slot, confidence: medium: slot 0xa of CombatBehaviorTreeValueNode<unsigned int>; 13 of 14 other functions with a known name in this slot have it)
// sub_1408c3c80: calls sub_14086ec00(), sub_1408742a0(this+0x38), then returns (this->fn30(a,b) == 0).
unsigned int CombatBehaviorTreeValueNodeT::GetValue_UInt_CombatController() {
    SKD_FN(1408c3c80);
    // Known name: CombatBehaviorController::GetCurrentCombatController
    Struct_14055d960* combatController = (Struct_14055d960*)CombatBehaviorController_GetCurrentCombatController();  // src: GUESS (medium)
    // Known name: CombatBehaviorTree::GetAttacker, passed the sub-object at +0x38
    Opaque_14055f290_object* attacker = (Opaque_14055f290_object*)CombatBehaviorTree_GetAttacker(((Struct_14088b710_this*)this)->attackerNode);  // src: GUESS (medium)
    // Function pointer stored at +0x30 is called directly; result is compared against 0.
    return (*(FunctionPointer<unsigned char(void*, void*)>*)((Struct_14088b710_this*)this)->valueFunction)(combatController, attacker) == 0;
}

// sub_1408c5b90  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<Actor,bool (__cdecl IMovementState::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_1408c5b90(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408c5b90);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408c5bd0  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextRangedMovement,bool (__cdecl CombatBehaviorContextRangedMovement::*)(void) __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
CombatBehaviorTreeValueNodeT* CombatBehaviorTreeValueNodeT::DeletingDtor_UInt_CombatBehaviorContextRangedMovement(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408c5bd0);
    this->Destruct();
    // bit 0 of flags: free the 0x38-byte object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408c6130  name: CombatBehaviorTreeValueNodeT::GetValue  // src: FO4_PDB (order: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<Actor,bool __cdecl ActorState::*voidconst __ptr64>,OpNot> > >::GetValue; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 55, here 52)
unsigned int CombatBehaviorTreeValueNodeT::EvaluateOnCurrentAttacker() {
    SKD_FN(1408c6130);
    Actor* attacker = (Actor*)((void* (*)())CombatBehaviorController_GetCurrentAttacker)();  // src: GUESS (high) (name from known callee sub_14086ec30)
    // Without an attacker the stored predicate is still called, with a null argument.
    if (attacker)
        return (*(FunctionPointer<bool(void*)>*)((Struct_14087d4f0_this*)this)->valueFunction)(&static_cast<ActorState&>(*attacker));
    return (*(FunctionPointer<bool(void*)>*)((Struct_14087d4f0_this*)this)->valueFunction)(0);
}

// sub_1408c6170  name: CombatBehaviorTreeValueNodeT<unsigned int,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextRangedMovement,bool (__cdecl CombatBehaviorContextRangedMovement::*)(void) __ptr64> > >::GetValue  // src: GUESS (confidence: medium) (by vtable slot: slot 0xa of CombatBehaviorTreeValueNode<unsigned int>; 13 of 14 other functions with a known name in this slot have it)
// Reconstructs sub_1408c6170: invokes callback at a1+0x30 with TLS buffer pointer at +0x6a0 -> +0x128
unsigned int CombatBehaviorTreeValueNodeT::GetValue_1408c6170() {
    SKD_FN(1408c6170);
    BufferSlice slice = *(BufferSlice*)((Struct_1408c6170_ptr_tls6a0*)ptr_tls6a0)->currentContextPtr;
    typedef bool (*Fn)(const void*);
    Fn* fn = (Fn*)((Struct_1408c6170_self*)this)->memberFunction;
    if (slice.base) {
        return (*fn)(*slice.base + slice.offset);
    } else {
        return (*fn)(nullptr);
    }
}
