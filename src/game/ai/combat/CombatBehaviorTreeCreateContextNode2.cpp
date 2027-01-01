// CombatBehaviorTreeCreateContextNode2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCreateContextNode2.h
#include "types/_nested.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeCreateContextNode2.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408815f0_teb: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408815f0_teb {
    unsigned char _pad_0[0x6A0];
    char* combatThread;  // 6A0  src: GUESS (medium)
};
}

namespace {
// Struct_1408815f0_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408815f0_threadCtx {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408815f0_threadCtx) == 0x130, "Struct_1408815f0_threadCtx layout");
}

namespace {
// Struct_1408815f0_this: the part of an object this function uses; src: SHAPE (a view, used as CombatBehaviorTreeCreateContextNode2 by the code it comes from or goes to, field names from there)
struct Struct_1408815f0_this {
    unsigned char _pad_0[0x28];
    unsigned char data1[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408815f0_this) == 0x30, "Struct_1408815f0_this layout");
}

namespace {
// Struct_1408815f0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408815f0_owner {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x10];  // +128  src: GUESS (low)
    unsigned long long currentNode;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408815f0_owner) == 0x140, "Struct_1408815f0_owner layout");
}

// Opaque_1408815f0_dstAddr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408815f0_dstAddr;

// Opaque_1408815f0_dstBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408815f0_dstBase;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" void sub_1408b7d50(void*);
extern "C" char* CombatBehaviorContextMelee_ctor(void* a, void* b, int c);  // 1408b7a60
extern "C" unsigned DAT_14369a278;

// sub_1408812e0  name: CombatBehaviorTreeCreateContextNode2<CombatBehaviorContextBlock,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> >,CombatBehaviorContextMelee::ATTACK_TYPE>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// Scalar deleting destructor: base dtor, conditional sized delete (0x38), returns this.
CombatBehaviorTreeCreateContextNode2* CombatBehaviorTreeCreateContextNode2::DeletingDtor_CombatBehaviorContextBlock(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1408812e0);
    this->Destruct();
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}

// sub_1408815f0  name: CombatBehaviorTreeCreateContextNode2<CombatBehaviorContextBlock,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> >,CombatBehaviorContextMelee::ATTACK_TYPE>::Enter  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of CombatBehaviorTreeNode; 117 of 117 other functions with a known name in this slot have it)
// sub_1408815f0: copies a 16-byte ref from a2+0x128 through TLS/a1 callbacks and rebinds a2's pointer slot, then calls sub_1408b7d50/sub_140872ff0.
long long CombatBehaviorTreeCreateContextNode2::UpdateTargetHandle(char* owner /* src: GUESS (medium) */) {
    SKD_FN(1408815f0);
    union Ref {
        __m128i x;
        struct {
            char* p;
            unsigned off;
            unsigned pad;
        } s;
    };
    Ref refOut;  // src: GUESS (medium) 0x48-byte copy target, first 16 bytes used
    Ref tmp;  // src: GUESS (medium) 16-byte ref staging copy
    char tmpBuf[24];  // src: GUESS (low) scratch out-buffer for sub_14055f110
    long long callArg = 0;  // src: GUESS (low) argument passed to sub_1408b7d50
    ByteBuffer_ReserveAdvance(owner, &refOut, 0x48);
    unsigned refOff = refOut.s.off;  // src: GUESS (low)
    Opaque_1408815f0_dstBase* dstBase = (Opaque_1408815f0_dstBase*)((unsigned long long)refOff + *(unsigned long long*)owner);  // src: GUESS (low)
    char* teb = (char*)__readgsqword(0x58);  // src: GUESS (high) gs:[0x58] is the TLS array pointer
    unsigned tlsIndex = g_tls_index;  // src: GUESS (low)
    Struct_1408815f0_threadCtx* threadCtx = (Struct_1408815f0_threadCtx*)((Struct_1408815f0_teb*)(((char**)teb)[(unsigned long long)tlsIndex]))->combatThread;  // src: GUESS (medium) per-thread context
    tmp.x = _mm_loadu_si128((__m128i*)&threadCtx->contextStack);
    unsigned long long srcAddr = tmp.s.p ? (*(unsigned long long*)tmp.s.p + tmp.s.off) : 0;  // src: GUESS (medium) resolved source address
    u64* slot = (u64*)(*(void* (**)(void*))((Struct_1408815f0_this*)this)->data1)((void*)srcAddr);  // src: GUESS (low) lookup via this callback
    CombatBehaviorContextMelee_ctor(dstBase, (void*)(*slot), this->data2);  // src: GUESS (low)
    tmp.x = _mm_loadu_si128((__m128i*)&((Struct_1408815f0_owner*)owner)->contextStack[0]);
    clib::CombatBehaviorStack__ObjectPtr* dstSlot = (clib::CombatBehaviorStack__ObjectPtr*)ByteBuffer_ReserveAdvance(owner, tmpBuf, 0x10);  // src: GUESS (low) output slot of the 16-byte copy
    char* dstPtr = *(char**)dstSlot;  // src: GUESS (low)
    Opaque_1408815f0_dstAddr* dstAddr;  // src: GUESS (medium) destination for the staged ref
    if (dstPtr)
        dstAddr = (Opaque_1408815f0_dstAddr*)(*(unsigned long long*)dstPtr + dstSlot->pos);
    else
        dstAddr = 0;
    _mm_storeu_si128((__m128i*)dstAddr, tmp.x);
    unsigned long long prevGen = ((Struct_1408815f0_owner*)owner)->currentNode;  // src: GUESS (medium) generation value compared after the call
    u64* refPtr = (u64*)refOut.s.p;  // src: GUESS (medium) pointer half of the fetched ref
    _mm_storeu_si128((__m128i*)&((Struct_1408815f0_owner*)owner)->contextStack[0], refOut.x);
    if (refPtr)
        callArg = *refPtr + refOff;
    long long callRes = ((long long (*)(long long))sub_1408b7d50)(callArg);  // src: GUESS (low) return value of the callee
    if (prevGen == ((Struct_1408815f0_owner*)owner)->currentNode)
        return ((long long (*)(char*, char*))CombatBehaviorThread_Descend)(owner, 0);
    return callRes;  // src: GUESS (low)
}
