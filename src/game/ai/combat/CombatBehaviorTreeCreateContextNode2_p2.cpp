// CombatBehaviorTreeCreateContextNode2: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCreateContextNode2.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_nested.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeCreateContextNode2.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408ba5d0_threadState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ba5d0_threadState {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408ba5d0_threadState) == 0x130, "Struct_1408ba5d0_threadState layout");
}

namespace {
// Struct_1408ba5d0_this: the part of an object this function uses; src: SHAPE (a view, used as CombatBehaviorTreeCreateContextNode2 by the code it comes from or goes to, field names from there)
struct Struct_1408ba5d0_this {
    unsigned char _pad_0[0x28];
    unsigned char data1[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ba5d0_this) == 0x30, "Struct_1408ba5d0_this layout");
}

namespace {
// Struct_1408ba5d0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ba5d0_ctx {
    unsigned char _pad_0[0x128];
    unsigned char contextStack[0x10];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* currentNode;                       // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ba5d0_ctx) == 0x140, "Struct_1408ba5d0_ctx layout");
}

// Opaque_1408ba5d0_restored: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408ba5d0_restored;

namespace {
// Struct_1408ba5d0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ba5d0_handle {
    void* inventoryItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ba5d0_handle) == 0x8, "Struct_1408ba5d0_handle layout");
}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);  // 14055f110
extern "C" void CombatBehaviorThread_Descend(void* a, void* b);  // 140872ff0
extern "C" char* CombatBehaviorContextMelee_ctor(void* a, void* b, int c);  // 1408b7a60
extern "C" long long CombatBehaviorContextMelee_GatherAttackData(char* a);  // 1408b8e30
namespace {
struct P16 {
    char* p;
    unsigned int off;
    unsigned int pad;
};
}

// sub_1408ba320  name: CombatBehaviorTreeCreateContextNode2<CombatBehaviorContextMelee,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> >,CombatBehaviorContextMelee::ATTACK_TYPE>::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408ba320: call sub_140875320(self); if (flag & 1) free self with size 0x38; return self.
CombatBehaviorTreeCreateContextNode2* CombatBehaviorTreeCreateContextNode2::DeletingDtor_CombatBehaviorContextMelee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ba320);
    this->Destruct();
    // bit 0 requests freeing the object (0x38 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408ba5d0  name: CombatBehaviorTreeCreateContextNode2<CombatBehaviorContextMelee,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> >,CombatBehaviorContextMelee::ATTACK_TYPE>::Enter  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of CombatBehaviorTreeNode; 120 of 120 other sourced functions in this slot have the name)
// Swaps 16-byte state slot at a2+0x128 with a TLS-derived value, then calls sub_1408b8e30 / sub_140872ff0.
long long CombatBehaviorTreeCreateContextNode2::Enter_ba5d0(char* ctx /* src: GUESS (medium) */) {
    SKD_FN(1408ba5d0);
    P16 saved;  // src: GUESS (medium) (copy of ctx state taken by sub_14055f110)
    P16 slot;  // src: GUESS (medium) (thread state slot being swapped)
    P16 newSlot;  // src: GUESS (medium) (ctx slot written with the TLS value)
    ByteBuffer_ReserveAdvance(ctx, &saved, 0x40);
    Opaque_1408ba5d0_restored* restored = 0;  // src: GUESS (low)
    unsigned int savedOff = saved.off;  // src: GUESS (medium)
    char* dst = *(char**)ctx + savedOff;  // src: GUESS (medium)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tebTls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_1408ba5d0_threadState* threadState = (Struct_1408ba5d0_threadState*)*(char**)&tebTls[tlsIndex]->currentThread;  // src: GUESS (medium)
    slot = *(P16*)threadState->contextStack;
    char* arg;  // src: GUESS (medium)
    if (slot.p)
        arg = *(char**)slot.p + slot.off;
    else
        arg = 0;
    Struct_1408ba5d0_handle* handle = (Struct_1408ba5d0_handle*)(*(void** (**)(char*))((Struct_1408ba5d0_this*)this)->data1)(arg);  // src: GUESS (low)
    CombatBehaviorContextMelee_ctor(dst, handle->inventoryItem, this->data2);
    slot = *(P16*)((Struct_1408ba5d0_ctx*)ctx)->contextStack;
    clib::CombatBehaviorStack__ObjectPtr* entry = (clib::CombatBehaviorStack__ObjectPtr*)ByteBuffer_ReserveAdvance(ctx, &newSlot, 0x10);  // src: GUESS (low)
    char* dstSlot;  // src: GUESS (low)
    if (*(char**)entry)
        dstSlot = **(char***)entry + entry->pos;
    else
        dstSlot = 0;
    *(P16*)dstSlot = slot;
    char* oldTail = ((Struct_1408ba5d0_ctx*)ctx)->currentNode;  // src: GUESS (low)
    *(P16*)((Struct_1408ba5d0_ctx*)ctx)->contextStack = saved;
    if (saved.p)
        restored = (Opaque_1408ba5d0_restored*)(*(char**)saved.p + savedOff);
    long long result = CombatBehaviorContextMelee_GatherAttackData((char*)restored);  // src: GUESS (medium) (return value of sub_1408b8e30, passed back to caller)
    if (oldTail == ((Struct_1408ba5d0_ctx*)ctx)->currentNode)
        CombatBehaviorThread_Descend(ctx, 0);
    return result;
}
