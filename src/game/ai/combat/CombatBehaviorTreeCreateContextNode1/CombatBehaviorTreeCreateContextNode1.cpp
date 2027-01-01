// CombatBehaviorTreeCreateContextNode1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCreateContextNode1.h
#include "stored_function.h"
#include "types/_nested.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeCreateContextNode1.h"
#include <intrin.h>
#include <windows.h>
#include <stddef.h>
#include <string.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/CombatBehaviorThread.h"

namespace {
// Struct_14055f2f0_savedSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055f2f0_savedSlot {
    unsigned char _pad_0[0x8];
    unsigned int bufferOffset;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14055f2f0_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055f2f0_slot {
    unsigned char _pad_0[0x8];
    unsigned int bufferOffset;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1408b6c10_savedSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b6c10_savedSlot {
    unsigned char _pad_0[0x8];
    unsigned int offset;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1408b6c10_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b6c10_slot {
    unsigned char _pad_0[0x8];
    unsigned int offset;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_ModuleTlsBlock_unk6A0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ModuleTlsBlock_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128
};
}

namespace {
// Struct_14055f2f0_threadState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f2f0_threadState {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14055f2f0_threadState) == 0x130, "Struct_14055f2f0_threadState layout");
}

namespace {
// Struct_14055f2f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f2f0_this {
    unsigned char _pad_0[0x28];
    void* memberFunction;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055f2f0_this) == 0x30, "Struct_14055f2f0_this layout");
}

namespace {
// Struct_14087c870_outRecord: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087c870_outRecord {
    unsigned char _pad_0[0x8];
    unsigned int offset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14087c870_outRecord) == 0xC, "Struct_14087c870_outRecord layout");
}

namespace {
// Struct_14087c870_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087c870_this {
    unsigned char _pad_0[0x28];
    unsigned char valueFunction[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14087c870_this) == 0x30, "Struct_14087c870_this layout");
}

namespace {
// Struct_14055f2f0_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055f2f0_handle {
    void* inventoryItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055f2f0_handle) == 0x8, "Struct_14055f2f0_handle layout");
}

// Opaque_14055f2f0_dstPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055f2f0_dstPtr;

// Opaque_14055f2f0_srcPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055f2f0_srcPtr;

// Opaque_1408b6c10_arrBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b6c10_arrBase;

// Opaque_1408b6c10_slotPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b6c10_slotPtr;

namespace {
// Struct_1408d8620_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d8620_dst {
    unsigned char _pad_0[0x20];
    void* potion;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d8620_dst) == 0x28, "Struct_1408d8620_dst layout");
}

namespace {
// Struct_1408d8620_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d8620_other {
    unsigned char _pad_0[0x10];
    void* potion;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d8620_other) == 0x18, "Struct_1408d8620_other layout");
}

namespace {
// Struct_1408d8620_recordPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d8620_recordPtr {
    void* recordBase;                        // 00  src: GUESS (low)
    unsigned int offset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408d8620_recordPtr) == 0x10, "Struct_1408d8620_recordPtr layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct OW {
    unsigned long long q0, q1;
};
extern "C" void** ByteBuffer_ReserveAdvance(void** self, void** out, unsigned n);  // 14055f110
extern "C" void CombatBehaviorContextRanged_ctor(void* a, void* b);  // 14055d650
extern "C" void CombatBehaviorThread_Descend(char* a, char* b);  // 140872ff0
extern "C" unsigned int DAT_14369a278;
extern "C" void sub_14088cc40(char* p, unsigned int v);
struct CombatInventoryItemMagicT;
namespace {
struct OW_14087c870 {
    unsigned long long lo, hi;
};
}
extern "C" long long* CombatBehaviorContextMagic_ctor(long long* combat, CombatInventoryItemMagicT* srcObj);  // 1408b3f80
extern "C" void sub_1408d1b00(void* a, void* b, void* c);

// sub_14055edd0  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextRanged,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_14055edd0: calls sub_140875320(this); if (flag & 1) sub_1415a743c(this, 0x30); returns this.
CombatBehaviorTreeCreateContextNode1* CombatBehaviorTreeCreateContextNode1::DeletingDtor_CombatBehaviorContextRanged(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14055edd0);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0x30);  // bit 0 selects the extra call
    return this;
}

// sub_14055f2f0  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextRanged,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::Enter  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of CombatBehaviorTreeNode; 117 of 117 other functions with a known name in this slot have it)
// sub_14055f2f0: copies a 16-byte slot at a2+0x128 through a resolved pointer and swaps it with a TLS-derived value, then tail-calls sub_140872ff0.
void CombatBehaviorTreeCreateContextNode1::ResolveAndSwapSlot(char* self /* src: GUESS (medium) */) {
    SKD_FN(14055f2f0);
    OW savedSlot;  // src: GUESS (medium)
    OW slot;  // src: GUESS (medium)
    char outBuf[24];  // src: GUESS (medium)
    char* dst;  // src: GUESS (medium)
    Opaque_14055f2f0_dstPtr* dstPtr;  // src: GUESS (medium)
    Opaque_14055f2f0_srcPtr* srcPtr;  // src: GUESS (medium)
    Struct_14055f2f0_handle* handle;  // src: GUESS (low)
    clib::CombatBehaviorStack__ObjectPtr* slotPtr;  // src: GUESS (medium)

    ByteBuffer_ReserveAdvance((void**)self, (void**)&savedSlot, 8);
    dst = 0;
    dstPtr = (Opaque_14055f2f0_dstPtr*)(*(char**)self + ((Struct_14055f2f0_savedSlot*)(&savedSlot))->bufferOffset);

    // per-thread lookup of a TLS-held object
    unsigned int idx = g_tls_index;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium)
    // 0x6a0 in the TLS block holds the per-thread state pointer
    Struct_14055f2f0_threadState* threadState = (Struct_14055f2f0_threadState*)tlsBlock->currentThread;  // src: GUESS (medium)
    slot = *(OW*)threadState->currentContext;

    if (slot.q0)
        srcPtr = (Opaque_14055f2f0_srcPtr*)(*(char**)slot.q0 + ((Struct_14055f2f0_slot*)(&slot))->bufferOffset);
    else
        srcPtr = 0;

    typedef void** (*Fn)(void*);
    handle = (Struct_14055f2f0_handle*)((Fn)(((Struct_14055f2f0_this*)this)->memberFunction))(srcPtr);
    CombatBehaviorContextRanged_ctor(dstPtr, handle->inventoryItem);

    slot = *(OW*)((Struct_14055f2f0_threadState*)self)->currentContext;
    slotPtr = (clib::CombatBehaviorStack__ObjectPtr*)ByteBuffer_ReserveAdvance((void**)self, (void**)outBuf, 0x10);
    if (slotPtr->stack)
        dst = *(char**)slotPtr->stack + slotPtr->pos;

    *(OW*)dst = slot;
    *(OW*)((Struct_14055f2f0_threadState*)self)->currentContext = savedSlot;
    CombatBehaviorThread_Descend(self, 0);
}

// sub_14087bff0  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorEquipContext,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorThread,unsigned int (__cdecl CombatBehaviorThread::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeCreateContextNode1<CombatBehaviorEquipContext,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorThread,unsigned int (__cdecl CombatBehaviorThread::*)(void)const __ptr64> > >::`scalar deleting destructor', tufill sim 0.74)
// sub_14087bff0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) calls sub_1415a743c(self, 0x30); returns self.
CombatBehaviorTreeCreateContextNode1* CombatBehaviorTreeCreateContextNode1::DeletingDtor_CombatBehaviorEquipContext(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087bff0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_14087c870  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorEquipContext,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorThread,unsigned int (__cdecl CombatBehaviorThread::*)(void)const __ptr64> > >::Enter  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x2 of CombatBehaviorTreeNode; 117 of 117 other functions with a known name in this slot have it)
// sub_14087c870: copy-swap 16-byte record at a2+0x128 via resolved slots, then tail-call sub_140872ff0(a2, 0).
void CombatBehaviorTreeCreateContextNode1::Enter_CombatBehaviorEquipContext(char* self /* src: GUESS (medium) */) {
    SKD_FN(14087c870);
    unsigned char outRecord[0x18];  // src: GUESS (low)
    unsigned char slotBuf[0x10];  // src: GUESS (low)
    ByteBuffer_ReserveAdvance((void**)self, (void**)outRecord, 0x18);
    char* dst = *(char**)self + ((Struct_14087c870_outRecord*)outRecord)->offset;  // src: GUESS (low)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    // query the value through the function pointer stored at (char*)((Struct_14087c870_this*)this)->valueFunction
    unsigned int value = (*(FunctionPointer<unsigned int(void*)>*)((Struct_14087c870_this*)this)->valueFunction)(tlsBlock->currentThread);  // src: GUESS (low)
    sub_14088cc40(dst, value);
    OW_14087c870 saved = *(OW_14087c870*)((Struct_14055f2f0_threadState*)self)->currentContext;  // src: GUESS (medium)
    clib::CombatBehaviorStack__ObjectPtr* slotPtr = (clib::CombatBehaviorStack__ObjectPtr*)ByteBuffer_ReserveAdvance((void**)self, (void**)slotBuf, 0x10);  // src: GUESS (low)
    CombatBehaviorThread* slotBase = (CombatBehaviorThread*)slotPtr->stack;  // src: GUESS (low)
    char* dstRec = slotBase ? ((char*)(*(void**)&slotBase->stack.buffer) + slotPtr->pos) : (char*)0;  // src: GUESS (low)
    *(OW_14087c870*)dstRec = saved;
    *(OW_14087c870*)((Struct_14055f2f0_threadState*)self)->currentContext = *(OW_14087c870*)outRecord;
    CombatBehaviorThread_Descend(self, 0);
}

// sub_1408b67f0  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextMagic,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & __ptr64 (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextMagic,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & __ptr64 (__cdecl CombatBehaviorEquipContext::*)(void)const _, tufill sim 0.74)
// sub_1408b67f0: base dtor call, then if (flags & 1) sized delete (0x30); returns this.
CombatBehaviorTreeCreateContextNode1* CombatBehaviorTreeCreateContextNode1::DeletingDtor_CombatBehaviorContextMagic(unsigned int flags) {
    SKD_FN(1408b67f0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408b6c10  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextMagic,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::Enter  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x2 of CombatBehaviorTreeNode; 117 of 117 other functions with a known name in this slot have it)
// Swaps the 0x128-slot value with a TLS-derived slot, then tail-calls sub_140872ff0(a2, 0).
void CombatBehaviorTreeCreateContextNode1::Enter_CombatBehaviorContextMagic(char* self /* src: GUESS (medium) */) {
    SKD_FN(1408b6c10);
    __m128i savedSlot;  // src: GUESS (low) copy of the 0x128 slot taken from self
    __m128i slot;  // src: GUESS (low) working copy of the swapped slot
    char scratch[24];  // src: GUESS (low) output buffer for sub_14055f110
    __m128i* dest = 0;  // src: GUESS (low) destination written with slot

    ByteBuffer_ReserveAdvance((void**)self, (void**)&savedSlot, 0x20);
    Opaque_1408b6c10_arrBase* arrBase = (Opaque_1408b6c10_arrBase*)(*(char**)self + ((Struct_1408b6c10_savedSlot*)(&savedSlot))->offset);  // src: GUESS (low) base pointer into self's array

    ModuleTlsBlock* threadLocal = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(g_tls_index)];  // src: GUESS (medium) per-thread data
    Struct_14055f2f0_threadState* mgr = (Struct_14055f2f0_threadState*)threadLocal->currentThread;  // src: GUESS (low) manager object in TLS block
    slot = *(__m128i*)mgr->currentContext;

    Opaque_1408b6c10_slotPtr* slotPtr;  // src: GUESS (low) element pointed to by the manager's slot
    if (*(char**)&slot)
        slotPtr = (Opaque_1408b6c10_slotPtr*)(**(char***)&slot + ((Struct_1408b6c10_slot*)(&slot))->offset);
    else
        slotPtr = 0;

    Struct_14055f2f0_handle* fnResult = (Struct_14055f2f0_handle*)(*(FunctionPointer<char**(char*)>*)((Struct_14087c870_this*)this)->valueFunction)((char*)slotPtr);  // src: GUESS (low) result of callback at (char*)((Struct_14087c870_this*)this)->valueFunction
    CombatBehaviorContextMagic_ctor((long long*)arrBase, (CombatInventoryItemMagicT*)fnResult->inventoryItem);  // likely CombatMagicCaster::Initialize (known name list)

    slot = *(__m128i*)((Struct_14055f2f0_threadState*)self)->currentContext;
    clib::CombatBehaviorStack__ObjectPtr* slotRef = (clib::CombatBehaviorStack__ObjectPtr*)ByteBuffer_ReserveAdvance((void**)self, (void**)scratch, 0x10);  // src: GUESS (low) reference returned by helper
    if (*(char**)slotRef)
        dest = (__m128i*)(**(char***)slotRef + slotRef->pos);
    *dest = slot;
    *(__m128i*)((Struct_14055f2f0_threadState*)self)->currentContext = savedSlot;
    return ((void (*)(char* self /* src: GUESS (medium) */, char* zero /* src: GUESS (low) passed as 0 */))CombatBehaviorThread_Descend)(self, 0);
}

// sub_1408d1cc0  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextShout,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d1cc0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x30); return self.
CombatBehaviorTreeCreateContextNode1* CombatBehaviorTreeCreateContextNode1::DeletingDtor_CombatBehaviorContextShout(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408d1cc0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408d1e80  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextShout,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::Enter  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of CombatBehaviorTreeNode; 120 of 120 other sourced functions in this slot have the name)
// sub_1408d1e80: swap 16-byte slot at a2+0x128 with *(sub_14055f110 result), then tail-call sub_140872ff0(a2,0)
void CombatBehaviorTreeCreateContextNode1::InitializeContextSlot(char* ctx /* src: GUESS (medium) */) {
    SKD_FN(1408d1e80);
    __m128i saved;  // src: GUESS (medium)  // value read from ctx+0x128 before the swap
    __m128i incoming;  // src: GUESS (medium)  // filled by sub_1408d1b00, written into ctx+0x128
    char tmpBuf[24];  // src: GUESS (low)     // scratch passed to sub_14055f110
    sub_1408d1b00(ctx, &incoming, ((Struct_14087c870_this*)this)->valueFunction);
    saved = *(__m128i*)((Struct_14055f2f0_threadState*)ctx)->currentContext;
    clib::CombatBehaviorStack__ObjectPtr* slotPtr = (clib::CombatBehaviorStack__ObjectPtr*)ByteBuffer_ReserveAdvance((void**)ctx, (void**)tmpBuf, 0x10);  // src: GUESS (low)
    __m128i* dest;  // src: GUESS (low)     // target slot for the swap
    if (*((void**)slotPtr))
        dest = (__m128i*)((char*)(size_t)slotPtr->pos + *(size_t*)*((void**)slotPtr));
    else
        dest = nullptr;
    *dest = saved;
    *(__m128i*)((Struct_14055f2f0_threadState*)ctx)->currentContext = incoming;
    CombatBehaviorThread_Descend(ctx, 0);
}

// sub_1408d84f0  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextUsePotion,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d84f0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) releases self with size 0x30; returns self.
CombatBehaviorTreeCreateContextNode1* CombatBehaviorTreeCreateContextNode1::DeletingDtor_CombatBehaviorContextUsePotion(unsigned int flag) {
    SKD_FN(1408d84f0);
    this->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408d8620  name: CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextUsePotion,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,NiPointer<CombatInventoryItem> const & (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::Enter  // src: FO4_PDB (by vtable slot, confidence: high: slot 0x2 of CombatBehaviorTreeNode; 117 of 117 other functions with a known name in this slot have it)
// sub_1408d8620: copy-swap of 16-byte records at owner+0x128 via TLS-resolved pointer, then tail-call sub_140872ff0(owner, 0)
void CombatBehaviorTreeCreateContextNode1::Enter_CombatBehaviorContextUsePotion(char* owner /* src: GUESS (low) */) {
    SKD_FN(1408d8620);
    char tmp[16];  // src: GUESS (low)
    char saved[16];  // src: GUESS (low)
    char scratch[24];  // src: GUESS (low)
    char* dstRec;  // src: GUESS (low)
    Struct_1408d8620_dst* dst;  // src: GUESS (low)
    char* src;  // src: GUESS (low)
    Struct_1408d8620_other* other;  // src: GUESS (low)
    Struct_1408d8620_recordPtr* recordPtr;  // src: GUESS (low)
    Struct_14055f2f0_handle* recordBase;  // src: GUESS (low)

    ByteBuffer_ReserveAdvance((void**)owner, (void**)tmp, 0x28);
    dstRec = 0;
    dst = (Struct_1408d8620_dst*)(*(char**)owner + ((Struct_14087c870_outRecord*)tmp)->offset);

    ModuleTlsBlock* tlsbase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    char* tlsState = (char*)tlsbase->currentThread;  // src: GUESS (low)
    memcpy(saved, (char*)&((Struct_ModuleTlsBlock_unk6A0*)tlsState)->unk128[0], 16);

    recordPtr = (Struct_1408d8620_recordPtr*)*(char**)saved;
    if (recordPtr) {
        src = (char*)recordPtr->recordBase + ((Struct_14087c870_outRecord*)saved)->offset;
    } else {
        src = 0;
    }
    typedef char** (*GetFn)(char*);
    other = (Struct_1408d8620_other*)*((GetFn)(((Struct_14055f2f0_this*)this)->memberFunction))(src);
    CombatBehaviorContextMagic_ctor((long long*)dst, (CombatInventoryItemMagicT*)other);
    dst->potion = other->potion;

    memcpy(saved, (char*)&((CombatBehaviorThread*)owner)->currentContextPtr.stack, 16);
    recordPtr = (Struct_1408d8620_recordPtr*)ByteBuffer_ReserveAdvance((void**)owner, (void**)scratch, 0x10);
    recordBase = (Struct_14055f2f0_handle*)recordPtr->recordBase;
    if (recordBase) {
        dstRec = (char*)recordBase->inventoryItem + recordPtr->offset;
    }
    memcpy(dstRec, saved, 16);
    memcpy((char*)&((CombatBehaviorThread*)owner)->currentContextPtr.stack, tmp, 16);
    CombatBehaviorThread_Descend(owner, 0);
}
