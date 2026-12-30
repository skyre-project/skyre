// CombatBehaviorTreeNodeEvaluateFunction: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeEvaluateFunction.h
#include "types/CombatBehaviorThread.h"
#include "stored_function.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeEvaluateFunction.h"
#include <intrin.h>
#include <windows.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_14087d8f0_tlsState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087d8f0_tlsState {
    unsigned char _pad_0[0x128];
    unsigned char currentContextPtr[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14087d8f0_tlsState) == 0x130, "Struct_14087d8f0_tlsState layout");
}

namespace {
// Struct_14087d8f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087d8f0_this {
    unsigned char _pad_0[0x28];
    void* evaluateFunction;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087d8f0_this) == 0x30, "Struct_14087d8f0_this layout");
}

namespace {
// Struct_1408a8f50_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a8f50_this {
    unsigned char _pad_0[0x28];
    unsigned char evaluateFunction[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a8f50_this) == 0x30, "Struct_1408a8f50_this layout");
}

// Opaque_1408a8fe0_combatState: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a8fe0_combatState;

namespace {
// Struct_14087d8f0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087d8f0_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_14087d8f0_tlsState* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14087d8f0_tlsBlock) == 0x6A8, "Struct_14087d8f0_tlsBlock layout");
}

extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_143254d90;
extern "C" char DAT_143254d88[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417a1f40(void);
extern "C" void CombatBehaviorThread_Ascend(char* self);  // 140872fa0
namespace {
struct Pair16 {
    char* p;
    unsigned int n;
};
}
extern "C" int DAT_143255280;
extern "C" char DAT_143255278[];
extern "C" void dtor_1417a2410(void);
namespace {
struct EhScope {
    ~EhScope() {}
};
}
namespace {
struct TlsSlot {
    char* p;
    unsigned int d;
    unsigned int pad;
};
}
extern "C" void* CombatBehaviorController_GetCurrentCombatState();  // 14086eb40

// sub_14087c070  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void) __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void) __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c070: call sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x30); return self.
CombatBehaviorTreeNodeEvaluateFunction* CombatBehaviorTreeNodeEvaluateFunction::DeletingDtor_CombatBehaviorEquipContext(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087c070);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_14087cea0  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void) __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// sub_14087cea0: thread-safe static accessor for CombatBehaviorTreeNodeEvaluateFunction object; registers atexit dtor.
void* CombatBehaviorTreeNodeEvaluateFunction::GetTypeName() {
    SKD_FN(14087cea0);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS array indexed by DAT_14369a278
    int threadEpoch = tlsSlots[g_tls_index]->initThreadEpoch;  // src: GUESS (low) per-thread value at +0x2A08
    if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_7cea0_guard <= threadEpoch)
        return CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_7cea0_static_data;
    // Guard lock: double-checked init so the object is constructed once.
    crt_Init_thread_header(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_7cea0_guard);
    if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_7cea0_guard != -1)
        return CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_7cea0_static_data;
    try {
        // Construct the static object (BSFixedString-style ctor), then register its atexit dtor.
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_7cea0_static_data, "CombatBehaviorTreeNodeEvaluateFunction");
        crt_atexit(dtor_1417a1f40);
    } catch (...) {
        throw;
    }
    crt_Init_thread_footer(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_7cea0_guard);
    return CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_7cea0_static_data;
}

// sub_14087d8f0  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void) __ptr64> > >::Update  // src: FO4_PDB (CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void) __ptr64> > >::Update, vtable sim 0.75)
// sub_14087d8f0: TLS-keyed callback dispatch on thread; sets thread+0x148=1 on failure, then optional sub_140872fa0(thread).
void CombatBehaviorTreeNodeEvaluateFunction::Update_CombatBehaviorEquipContext(CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    CombatBehaviorThread* thread = apThread;
    SKD_FN(14087d8f0);
    long long stateBefore = (long long)thread->currentNode;  // snapshot to detect re-entry  // src: GUESS (high)
    unsigned int tlsIndex = g_tls_index;  // TLS slot index  // src: GUESS (low)
    Struct_14087d8f0_tlsBlock* tlsBlock = (Struct_14087d8f0_tlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (low)
    Struct_14087d8f0_tlsState* tlsState = tlsBlock->currentThread;  // src: GUESS (low)
    Pair16 range = *(Pair16*)tlsState->currentContextPtr;  // src: GUESS (low)
    long long arg = 0;  // src: GUESS (low)
    if (range.p)
        arg = *(long long*)range.p + range.n;
    bool ok = ((bool (*)(long long))(((Struct_14087d8f0_this*)this)->evaluateFunction))(arg);  // src: GUESS (low)
    if (!ok)
        thread->status = 1;
    if (stateBefore == (long long)thread->currentNode)
        CombatBehaviorThread_Ascend((char*)thread);
}

// sub_1408a68b0  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlee,bool (__cdecl CombatBehaviorContextFlee::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlee,bool (__cdecl CombatBehaviorContextFlee::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a68b0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x30); return self.
CombatBehaviorTreeNodeEvaluateFunction* CombatBehaviorTreeNodeEvaluateFunction::DeletingDtor_CombatBehaviorContextFlee(unsigned int flag) {
    SKD_FN(1408a68b0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408a68f0  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a68f0: scalar deleting destructor (dtor body, then sized free of 0x30 bytes if flag&1), returns this.
CombatBehaviorTreeNodeEvaluateFunction* CombatBehaviorTreeNodeEvaluateFunction::DeletingDtor_1408a68f0(unsigned int flag) {
    SKD_FN(1408a68f0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408a6930  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64>,OpNot> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64>,OpNot> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6930: calls sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x30); returns self.
CombatBehaviorTreeNodeEvaluateFunction* CombatBehaviorTreeNodeEvaluateFunction::DeletingDtor_CombatState_void_OpNot(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408a6930);
    this->Destruct();
    // bit 0 selects the extra call with argument 0x30
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408a80f0  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// Lazy thread-safe init of the "CombatBehaviorTreeNodeEvaluateFunction" name string; returns its storage.
void* CombatBehaviorTreeNodeEvaluateFunction::GetStaticName() {
    SKD_FN(1408a80f0);
    EhScope ehGuard;  // src: GUESS (low) (unwind scope, no runtime effect)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) (index into per-thread block table)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium) (per-thread block from TEB TLS slot)
    if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a80f0_guard <= tlsBlock->initThreadEpoch)
        return CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a80f0_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a80f0_guard);
    if (CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a80f0_guard != -1)
        return CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a80f0_static_data;
    BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a80f0_static_data, "CombatBehaviorTreeNodeEvaluateFunction");
    crt_atexit(dtor_1417a2410);
    crt_Init_thread_footer(&CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a80f0_guard);
    return CombatBehaviorTreeNodeEvaluateFunction_CombatBehaviorExpression_GetType_a80f0_static_data;
}

// sub_1408a8f50  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlee,bool (__cdecl CombatBehaviorContextFlee::*)(void)const __ptr64> > >::Update  // src: FO4_PDB (CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlee,bool (__cdecl CombatBehaviorContextFlee::*)(void)const __ptr64> > >::Update, vtable sim 0.75)
// sub_1408a8f50: TLS-relative callback dispatch; sets context+0x148 on failure, then calls sub_140872fa0 if context+0x138 unchanged.
void CombatBehaviorTreeNodeEvaluateFunction::Update_CombatBehaviorContextFlee(CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    CombatBehaviorThread* context = apThread;
    SKD_FN(1408a8f50);
    // this+0x28 holds the callback; context carries the snapshot key at +0x138
    unsigned long long before = (unsigned long long)context->currentNode;  // src: GUESS (medium) snapshot of context+0x138
    Struct_14087d8f0_tlsBlock* thread = (Struct_14087d8f0_tlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) TLS block
    TlsSlot slot = *(TlsSlot*)(thread->currentThread)->currentContextPtr;  // src: GUESS (medium) TLS slot record
    unsigned long long arg;  // src: GUESS (low) callback argument
    if (slot.p)
        arg = *(unsigned long long*)slot.p + slot.d;
    else
        arg = 0;
    unsigned char ok = (*(FunctionPointer<unsigned char(unsigned long long)>*)((Struct_1408a8f50_this*)this)->evaluateFunction)(arg);  // src: GUESS (medium) callback result
    if (!ok)
        context->status = 1;  // flag failure on the context
    if (before == (unsigned long long)context->currentNode)
        CombatBehaviorThread_Ascend((char*)context);  // CombatBehaviorThread::Ascend, only if the key is unchanged
}

// sub_1408a8fe0  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64> > >::Update  // src: FO4_PDB (CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64> > >::Update, vtable sim 1.00)
// sub_1408a8fe0: cache a2->0x138, call sub_14086eb40, invoke fn-ptr a1->0x28; flag a2->0x148 on failure; reset-check call.
long long CombatBehaviorTreeNodeEvaluateFunction::Update_1408a8fe0(CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    CombatBehaviorThread* thread = apThread;
    SKD_FN(1408a8fe0);
    long long cachedState = (long long)thread->currentNode;  // src: GUESS (medium)
    Opaque_1408a8fe0_combatState* combatState = (Opaque_1408a8fe0_combatState*)CombatBehaviorController_GetCurrentCombatState();  // src: GUESS (medium) (result of GetCurrentCombatState)
    long long evalResult = (*(FunctionPointer<long long(void*)>*)((Struct_1408a8f50_this*)this)->evaluateFunction)(combatState);  // src: GUESS (medium)
    if (!(char)evalResult)
        thread->status = 1;  // flag set when evaluation fails
    if (cachedState == (long long)thread->currentNode) {  // state unchanged, so reset via Ascend
        CombatBehaviorThread_Ascend((char*)thread);
    }
    return evalResult;  // src: GUESS (low)
}

// sub_1408a9040  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64>,OpNot> > >::Update  // src: FO4_PDB (CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorMemberFunc<CombatState,bool (__cdecl CombatState::*)(void) __ptr64>,OpNot> > >::Update, vtable sim 1.00)
// sub_1408a9040: call fnptr at a1+0x28 on sub_14086eb40() result; set a2+0x148=1 on success; tail-call sub_140872fa0 if a2+0x138 unchanged.
long long CombatBehaviorTreeNodeEvaluateFunction::Update_CombatState_void_OpNot(CombatBehaviorThread* apThread /* name src: FO4_PDB */) {
    CombatBehaviorThread* ctx = apThread;
    SKD_FN(1408a9040);
    // Snapshot the field at +0x138 so we can detect whether the callback changed it.
    CombatBehaviorTreeNode* prevTarget = ctx->currentNode;  // src: GUESS (medium)
    Opaque_1408a8fe0_combatState* combatState = (Opaque_1408a8fe0_combatState*)CombatBehaviorController_GetCurrentCombatState();  // src: GUESS (medium) (callee named GetCurrentCombatState)
    unsigned char succeeded = (*(FunctionPointer<unsigned char(void*)>*)((Struct_1408a8f50_this*)this)->evaluateFunction)(combatState);  // src: GUESS (medium)
    if (succeeded)
        ctx->status = 1;
    // If nothing replaced the field at +0x138, hand off to the ascend routine.
    if ((char*)prevTarget == (char*)ctx->currentNode)
        return ((long long (*)(char*))CombatBehaviorThread_Ascend)((char*)ctx);
    return succeeded;  // src: GUESS (low)
}

// sub_1408d6820  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCover,bool (__cdecl CombatBehaviorContextCover::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// Calls sub_140875320(self); if (flags & 1) calls sub_1415a743c(self, 0x30); returns self.
CombatBehaviorTreeNodeEvaluateFunction* CombatBehaviorTreeNodeEvaluateFunction::DeletingDtor_CombatBehaviorContextCover(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408d6820);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408d7a90  name: CombatBehaviorTreeNodeEvaluateFunction<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCover,bool (__cdecl CombatBehaviorContextCover::*)(void)const __ptr64> > >::Update  // src: GUESS (confidence: high) (by vtable slot: slot 0x4 of CombatBehaviorTreeNode; 46 of 46 other sourced functions in this slot have the name)
// sub_1408d7a90: TLS-record-driven callback dispatch with conditional flag set and follow-up call.
__int64 CombatBehaviorTreeNodeEvaluateFunction::Evaluate_1408d7a90(CombatBehaviorThread* owner__p /* src: GUESS (low) */) {
    CombatBehaviorThread* owner = owner__p;
    SKD_FN(1408d7a90);
    CombatBehaviorTreeNode* savedPtr = owner->currentNode;  // src: GUESS (low)
    union {
        __m128i v;
        struct {
            char* p;
            unsigned int d;
        } s;
    } record;  // src: GUESS (low)
    Struct_14087d8f0_tlsBlock* tlsBlock = (Struct_14087d8f0_tlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned __int64)g_tls_index * 8);  // src: GUESS (medium)
    record.v = _mm_loadu_si128((__m128i*)(tlsBlock->currentThread)->currentContextPtr);  // TLS +0x6a0 holds a pointer
    __int64 arg;  // src: GUESS (medium)
    if (record.s.p)
        arg = *(__int64*)record.s.p + record.s.d;
    else
        arg = 0;
    __int64 handled = (*(FunctionPointer<__int64(__int64)>*)((Struct_1408a8f50_this*)this)->evaluateFunction)(arg);  // src: GUESS (low)
    if (!(char)handled)
        owner->status = 1;
    if ((char*)savedPtr == (char*)owner->currentNode) {
        CombatBehaviorThread_Ascend((char*)owner);  // CombatBehaviorThread::Ascend
        return handled;  // src: GUESS (low)
    }
    return handled;  // src: GUESS (low)
}
