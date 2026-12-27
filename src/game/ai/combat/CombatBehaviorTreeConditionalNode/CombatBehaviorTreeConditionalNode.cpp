// CombatBehaviorTreeConditionalNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeConditionalNode.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "stored_function.h"
#include "types/Struct_1408d1df0.h"
#include "types/Struct_1408cf000.h"
#include "types/Struct_1408b0160.h"
#include "types/Struct_1408b0100.h"
#include "types/Struct_1408a6fe0.h"
#include "types/Struct_14089ce80.h"
#include "types/Struct_140889180.h"
#include "types/Struct_140889130.h"
#include "types/Struct_140881570.h"
#include "types/Struct_14087f230.h"
#include "types/Struct_14087c7e0.h"
#include "types/Struct_140878f10.h"
#include "types/Struct_14055f290.h"
#include "types/CombatBehaviorTree.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeConditionalNode.h"
#include <intrin.h>
#include <stddef.h>
#include <windows.h>
#include <stdint.h>
#include <emmintrin.h>
#include "skd_ints.h"
#include "types/CombatBehaviorTree__CombatBehaviorAttacker.h"
#include "global_names.h"  // global names

namespace {
// Struct_14087f230_unk6A0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14087f230_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128
};
}

namespace {
// Struct_1408cf000_tlsBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408cf000_tlsBlock {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128
};
}

namespace {
// Struct_14087f230_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14087f230_this {
    unsigned char _pad_0[0x30];
    signed char unk30;  // 30
};
static_assert(sizeof(Struct_14087f230_this) == 0x31, "Struct_14087f230_this layout");
}

namespace {
// Struct_140889130_this: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140889130_this {
    unsigned char _pad_0[0x38];
    signed char unk38;  // 38
};
static_assert(sizeof(Struct_140889130_this) == 0x39, "Struct_140889130_this layout");
}

namespace {
// Struct_14089ce80_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089ce80_blk {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14089ce80_blk) == 0x130, "Struct_14089ce80_blk layout");
}

namespace {
// Struct_1408b6b80_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b6b80_manager {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b6b80_manager) == 0x130, "Struct_1408b6b80_manager layout");
}

namespace {
// Struct_14055f290_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f290_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    char unk40;                         // 40
};
static_assert(sizeof(Struct_14055f290_this) == 0x41, "Struct_14055f290_this layout");
}

namespace {
// Struct_140878f10_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140878f10_unk6A0 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140878f10_unk6A0) == 0x130, "Struct_140878f10_unk6A0 layout");
}

namespace {
// Struct_140878f10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140878f10_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140878f10_this) == 0x30, "Struct_140878f10_this layout");
}

namespace {
// Struct_14087c7e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087c7e0_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14087c7e0_this) == 0x38, "Struct_14087c7e0_this layout");
}

namespace {
// Struct_140881570_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140881570_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x9];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk39[0x7];           // 39  src: SHAPE (embedded object: address only)
    unsigned char unk40;                // 40
};
static_assert(sizeof(Struct_140881570_this) == 0x41, "Struct_140881570_this layout");
}

namespace {
// Struct_14089ce80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089ce80_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30;                // 30
};
static_assert(sizeof(Struct_14089ce80_this) == 0x31, "Struct_14089ce80_this layout");
}

namespace {
// Struct_1408b0100_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b0100_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b0100_this) == 0x40, "Struct_1408b0100_this layout");
}

namespace {
// Struct_1408b0160_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b0160_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x1];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk31[0x7];           // 31  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b0160_this) == 0x38, "Struct_1408b0160_this layout");
}

namespace {
// Struct_1408b6b80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b6b80_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38;                // 38
};
static_assert(sizeof(Struct_1408b6b80_this) == 0x39, "Struct_1408b6b80_this layout");
}

namespace {
// Struct_1408b6b80_apThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b6b80_apThread {
    unsigned char _pad_0[0x148];
    unsigned int unk148;  // 148
};
static_assert(sizeof(Struct_1408b6b80_apThread) == 0x14C, "Struct_1408b6b80_apThread layout");
}

namespace {
// Struct_1408cf000_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cf000_this {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned int unk30;                 // 30
};
static_assert(sizeof(Struct_1408cf000_this) == 0x34, "Struct_1408cf000_this layout");
}

namespace {
// Struct_1408d1df0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d1df0_this {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char unk38;                // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_1408d1df0_this) == 0x40, "Struct_1408d1df0_this layout");
}

namespace {
// Struct_14087c7e0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087c7e0_list {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14087c7e0_list) == 0x8, "Struct_14087c7e0_list layout");
}

// Opaque_14055f290_object: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055f290_object;

// Opaque_14087c7e0_subject: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14087c7e0_subject;

// Opaque_140881570_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140881570_target;

// Opaque_1408a6fe0_refObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a6fe0_refObj;

// Opaque_1408a6fe0_tls: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a6fe0_tls;

// Opaque_1408cf000_slotAddr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cf000_slotAddr;

namespace {
// Struct_140878f10_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140878f10_threadBlock {
    unsigned char _pad_0[0x6A0];
    void* unk6A0;  // 6A0
};
static_assert(sizeof(Struct_140878f10_threadBlock) == 0x6A8, "Struct_140878f10_threadBlock layout");
}

namespace {
// Struct_14087c7e0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087c7e0_owner {
    unsigned char _pad_0[0x128];
    Struct_14087c7e0_list* unk128;      // 128
    unsigned int unk130;                // 130
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_14087c7e0_owner) == 0x138, "Struct_14087c7e0_owner layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char* CombatBehaviorTree_GetAttacker(char* owner /* src: GUESS (low) */);  // 1408742a0
extern "C" void CombatBehaviorThread_Ascend(char* self);  // 140872fa0
extern "C" void CombatBehaviorThread_Descend(char* thread /* src: GUESS (medium) */, char* arg /* src: GUESS (low) */);  // 140872ff0
extern "C" unsigned int _tls_index;
extern "C" int DAT_143204948;
extern "C" char DAT_143204940[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_90bd0(void);  // 141790bd0
namespace {
struct InitFooter {
    int* g;
    ~InitFooter() { crt_Init_thread_footer(g); }
};
}
extern "C" unsigned int DAT_14369a278;
namespace {
struct TV {
    char* p;
    int off;
    int pad;
};
}
extern "C" int DAT_143254d30;
extern "C" char DAT_143254d28[];
extern "C" void BSFixedString_Release_On_a1e80(void);  // 1417a1e80
typedef unsigned char (*PredFn)(char*);
extern "C" void dtor_1417a1f20(void);
extern "C" char DAT_143254e08[];
extern "C" int DAT_143254e10;
namespace {
struct TSGuard {  // src: GUESS (low) (scope guard object with trivial dtor)
    ~TSGuard() {}
};
}
extern "C" void* CombatBehaviorTree_GetTarget(char* a);  // 140874360
extern "C" int DAT_143254fb0;
extern "C" char DAT_143254fa8[];
extern "C" void BSFixedString_Release_On_a2090(void);  // 1417a2090
extern "C" int DAT_143254fc0;
extern "C" char DAT_143254fb8[];
extern "C" void BSFixedString_Release_On_a20a0(void);  // 1417a20a0
namespace {
struct Ref16 {
    char* p;
    unsigned int off;
    unsigned int pad;
};
}
extern "C" int DAT_143255330;
extern "C" char DAT_143255328[];
extern "C" void BSFixedString_Release_On_a23d0(void);  // 1417a23d0
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char DAT_1432554f8[];
extern "C" void BSFixedString_Release_On_a2660(void);  // 1417a2660
extern "C" char DAT_1432557c0[];
extern "C" void BSFixedString_Release_On_a28c0(void);  // 1417a28c0

// sub_14055ed90  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(Actor *),CombatBehaviorTree::CombatBehaviorAttacker> > > > >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_14055ed90: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) thunk(self, 0x48); returns self.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_bool__cdeclfloat_float__cdeclActor_CombatBehaviorAttacker(unsigned int flags) {
    SKD_FN(14055ed90);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x48u);
    return this;
}

// sub_14055f290  name: CombatController::RemoveAimController  // src: LE_MAP (?RemoveAimController@CombatController@@QAEXPAVCombatAimController@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 2.3 above the next one)
void CombatBehaviorTreeConditionalNode::Enter(Struct_14055f290* thread /* src: GUESS (medium) */) {
    SKD_FN(14055f290);
    Opaque_14055f290_object* object = (Opaque_14055f290_object*)CombatBehaviorTree_GetAttacker((char*)((Struct_14055f290_this*)this)->unk38);  // src: GUESS (medium)
    float value = (*(FunctionPointer<float(char*)>*)((Struct_14055f290_this*)this)->unk30)((char*)object);  // the inner function's result is the argument of the outer one (xmm0)
    if ((*(FunctionPointer<bool(float)>*)((Struct_14055f290_this*)this)->unk28)(value))
        return CombatBehaviorThread_Descend((char*)thread, 0);
    if (((Struct_14055f290_this*)this)->unk40)
        thread->unk148 = 1;
    return CombatBehaviorThread_Ascend((char*)thread);
}

// sub_14055f660  name: CombatBehaviorTreeConditionalNode<...>::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_1418ed530: const BSFixedString& GetType() override, CombatBehaviorTreeNode.h)
// RTTI class: ?$CombatBehaviorTreeConditionalNode@V?$CombatBehaviorExpression@V?$CombatBehaviorFunc1@P6A_NM@ZV?$CombatBehaviorExpression@V?$CombatBehaviorFunc1@P6AMPEAVActor@@@ZVCombatBehaviorAttacker@CombatBehaviorTree@@@@@@@@@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeConditionalNode" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeConditionalNode::GetType_bool__cdeclfloat() {
    SKD_FN(14055f660);
    // Thread-local storage block (gs:[0x58] -> TEB->ThreadLocalStoragePointer)
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    // Fast path: init epoch already published for this thread's TLS slot
    if (CombatBehaviorTreeConditionalNode_GetType_5f660_guard <= tlsBlock[_tls_index]->initThreadEpoch)
        return CombatBehaviorTreeConditionalNode_GetType_5f660_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_GetType_5f660_guard);
    if (CombatBehaviorTreeConditionalNode_GetType_5f660_guard != -1)
        return CombatBehaviorTreeConditionalNode_GetType_5f660_static_data;
    {
        // Scope guard that runs _Init_thread_footer on exit
        InitFooter footer = {&CombatBehaviorTreeConditionalNode_GetType_5f660_guard};  // src: GUESS (high)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeConditionalNode_GetType_5f660_static_data, "CombatBehaviorTreeConditionalNode");
        crt_atexit(BSFixedString_Release_On_90bd0);
    }
    return CombatBehaviorTreeConditionalNode_GetType_5f660_static_data;
}

// sub_140878940  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon,bool (__cdecl CombatBehaviorContextAcquireWeapon::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_CombatBehaviorContextAcquireWeapon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140878940);
    this->Destruct();
    // bit 0 of flags requests the deleting variant: free the object after the base dtor
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x38);
    return this;
}

// sub_140878f10  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon,bool (__cdecl CombatBehaviorContextAcquireWeapon::*)(void)const __ptr64> > >::Enter  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of CombatBehaviorTreeNode; 120 of 120 other sourced functions in this slot have the name)
void CombatBehaviorTreeConditionalNode::Update_140878f10(Struct_140878f10* thread /* src: GUESS (medium) */) {
    SKD_FN(140878f10);
    char* teb = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TEB from gs:[0x58])
    Struct_140878f10_threadBlock* threadBlock = (Struct_140878f10_threadBlock*)*(char**)(teb + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread slot)
    TV slot = *(TV*)((Struct_140878f10_unk6A0*)threadBlock->unk6A0)->unk128;  // src: GUESS (medium) (indirect slot record)
    __int64 predArg = slot.p ? *(__int64*)slot.p + slot.off : 0;  // src: GUESS (low) (argument for predicate)
    if ((*(FunctionPointer<unsigned char(__int64)>*)((Struct_140878f10_this*)this)->unk28)(predArg))
        return CombatBehaviorThread_Descend((char*)thread, 0);  // predicate passed: handler result is returned
    if (((char*)this)[0x30])
        thread->unk148 = 1;
    return CombatBehaviorThread_Ascend((char*)thread);  // CombatBehaviorThread::Ascend
}

// sub_140879650  name: CombatBehaviorTreeConditionalNode<...>::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_1419582c8: const BSFixedString& GetType() override, CombatBehaviorTreeNode.h)
// RTTI class: ?$CombatBehaviorTreeConditionalNode@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorContextAcquireWeapon@@P81@EBA_NXZ@@@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeConditionalNode" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeConditionalNode::GetType_CombatBehaviorContextAcquireWeapon() {
    SKD_FN(140879650);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block pointer from gs:[0x58])
    // fast path: the static's init epoch is already complete for this thread
    if (CombatBehaviorTreeConditionalNode_GetType_79650_guard <= tls[_tls_index]->initThreadEpoch)
        return CombatBehaviorTreeConditionalNode_GetType_79650_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_GetType_79650_guard);
    if (CombatBehaviorTreeConditionalNode_GetType_79650_guard != -1)
        return CombatBehaviorTreeConditionalNode_GetType_79650_static_data;
    {
        InitFooter f = {&CombatBehaviorTreeConditionalNode_GetType_79650_guard};  // src: GUESS (low) (scope guard for the init footer)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeConditionalNode_GetType_79650_static_data, "CombatBehaviorTreeConditionalNode");
        crt_atexit(BSFixedString_Release_On_a1e80);
    }
    return CombatBehaviorTreeConditionalNode_GetType_79650_static_data;
}

// sub_14087bfb0  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_14087bfb0: calls sub_140875320(self); if (flags & 1) sub_1415a743c(self, 0x38); returns self.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_CombatBehaviorEquipContext(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087bfb0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14087c7e0  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::Enter, vtable sim 0.78)
// sub_14087c7e0: TLS-keyed predicate dispatch; tail-calls sub_140872ff0 or sets flag and tail-calls sub_140872fa0 (CombatBehaviorThread::Ascend).
void CombatBehaviorTreeConditionalNode::Enter(Struct_14087c7e0* apThread /* name src: FO4_PDB */) {
    SKD_FN(14087c7e0);
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index
    Struct_140878f10_threadBlock* threadBlock = (Struct_140878f10_threadBlock*)((char**)tlsBase)[(uint64_t)tlsSlot];  // src: GUESS (medium)
    Struct_14087c7e0_owner* owner = (Struct_14087c7e0_owner*)threadBlock->unk6A0;  // src: GUESS (low)
    Struct_14087c7e0_list* list = owner->unk128;  // src: GUESS (low)
    unsigned int count = owner->unk130;  // src: GUESS (low)
    Opaque_14087c7e0_subject* subject = (Opaque_14087c7e0_subject*)(list ? ((char*)list->unk00 + count) : 0);  // src: GUESS (low)
    PredFn pred = *(PredFn*)((Struct_14087c7e0_this*)this)->unk28;  // src: GUESS (medium) predicate callback
    if (pred((char*)subject)) {
        CombatBehaviorThread_Descend((char*)apThread, 0);
        return;
    }
    // Flag set when the node's second field is nonzero; then fall through to Ascend.
    if (*((char*)((Struct_14087c7e0_this*)this)->unk30))
        apThread->status = 1;
    CombatBehaviorThread_Ascend((char*)apThread);
}

// sub_14087cd80  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorEquipContext,bool (__cdecl CombatBehaviorEquipContext::*)(void)const __ptr64> > >::GetType  // src: GUESS (confidence: high) (by vtable slot: slot 0x9 of CombatBehaviorTreeNode; 115 of 115 other sourced functions in this slot have the name)
// Thread-safe static accessor for CombatBehaviorTreeConditionalNode: TLS-epoch fast path, one-time init, atexit dtor.
void* CombatBehaviorTreeConditionalNode::GetSingleton() {
    SKD_FN(14087cd80);
    TSGuard g;  // src: GUESS (low) (scope guard, no runtime effect)
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) (TLS index global)
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TEB thread-local storage pointer)
    unsigned long long off = 0x2a08;  // src: GUESS (low) (offset of epoch within TLS block)
    int epoch = *(int*)(*(char**)(tlsBase + (unsigned long long)tlsSlot * 8) + off);  // src: GUESS (low) (per-thread epoch value)
    // Fast path: already initialised for this epoch.
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7cd80_guard <= epoch)
        return CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7cd80_static_pCombatBehaviorTreeConditional;
    crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7cd80_guard);
    // Another thread finished initialisation while we waited.
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7cd80_guard != -1)
        return CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7cd80_static_pCombatBehaviorTreeConditional;
    CombatBehaviorTreeConditionalNode* instance = (CombatBehaviorTreeConditionalNode*)CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7cd80_static_pCombatBehaviorTreeConditional;  // src: GUESS (medium) (static object returned to caller)
    BSFixedString_ctor_b0f90((char**)instance, "CombatBehaviorTreeConditionalNode");
    crt_atexit((void (*)(void))dtor_1417a1f20);
    crt_Init_thread_footer(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_GetType_7cd80_guard);
    return instance;
}

// sub_14087f0c0  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextDodgeThreat,bool (__cdecl CombatBehaviorContextDodgeThreat::*)(void) __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_14087f0c0: run base cleanup on self; if (flags & 1), free self with size 0x38; return self.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_CombatBehaviorContextDodgeThreat(unsigned int flags) {
    SKD_FN(14087f0c0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14087f230  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextDodgeThreat,bool (__cdecl CombatBehaviorContextDodgeThreat::*)(void) __ptr64> > >::Enter  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of CombatBehaviorTreeNode; 120 of 120 other sourced functions in this slot have the name)
// sub_14087f230: TLS-record-driven dispatch; calls vfunc predicate at a1+0x28, then tail-calls sub_140872ff0 or sub_140872fa0.
void CombatBehaviorTreeConditionalNode::Evaluate_14087f230(Struct_14087f230* combatData /* src: GUESS (low) */) {
    SKD_FN(14087f230);
    union {
        __m128i x;
        struct {
            char* base;
            unsigned int offset;
        } s;  // src: GUESS (medium) base pointer and byte offset
    } slot;  // src: GUESS (medium) 16-byte TLS-record load
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) per-thread data block
    slot.x = _mm_loadu_si128((const __m128i*)&((Struct_14087f230_unk6A0*)tlsBlock[g_tls_index]->unk6A0)->unk128[0]);
    char* predicateArg;  // src: GUESS (medium) resolved pointer passed to the predicate
    if (slot.s.base)
        predicateArg = (char*)((uintptr_t)slot.s.offset + *(uintptr_t*)slot.s.base);
    else
        predicateArg = 0;
    if ((*(FunctionPointer<unsigned char(char*)>*)((Struct_140878f10_this*)this)->unk28)(predicateArg)) {
        CombatBehaviorThread_Descend((char*)combatData, 0);
        return;
    }
    if (((Struct_14087f230_this*)this)->unk30)
        combatData->unk148 = 1;
    CombatBehaviorThread_Ascend((char*)combatData);
}

// sub_1408812a0  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorFunc2<float (__cdecl*)(Actor *,Actor *),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget> > > > >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408812a0: scalar deleting dtor wrapper; runs base dtor, frees with size 0x48 if flags&1, returns this.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_bool__cdeclfloat_float__cdeclActor_Actor(unsigned int flags) {
    SKD_FN(1408812a0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140881570  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorFunc2<float (__cdecl*)(Actor * __ptr64,Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget> > > > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorFunc2<float (__cdecl*)(Actor * __ptr64,Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker,, Diaphora partial match (Same rare KOKA hash, ratio 0.785), agrees with candidate rank 1)
// sub_140881570: calls getter chain, invokes +0x30 and +0x28 hooks, then tail-dispatches to sub_140872ff0 or sub_140872fa0.
void CombatBehaviorTreeConditionalNode::Enter(Struct_140881570* apThread /* name src: FO4_PDB */) {
    SKD_FN(140881570);
    Opaque_140881570_target* target = (Opaque_140881570_target*)CombatBehaviorTree_GetTarget((char*)((Struct_140881570_this*)this)->unk39);  // src: GUESS (medium) GetTarget(this+0x39)
    Opaque_14055f290_object* attacker = (Opaque_14055f290_object*)CombatBehaviorTree::GetAttacker();  // src: GUESS (medium) GetAttacker()
    float value = (*(FunctionPointer<float(void*, void*)>*)((Struct_140881570_this*)this)->unk30)(attacker, target);  // the inner function's result is the argument of the outer one (xmm0)
    if ((*(FunctionPointer<bool(float)>*)((Struct_140881570_this*)this)->unk28)(value))
        return CombatBehaviorThread_Descend((char*)apThread, 0);
    if (((Struct_140881570_this*)this)->unk40)
        apThread->unk148 = 1;  // flag set before the Ascend fallback
    return CombatBehaviorThread_Ascend((char*)apThread);  // CombatBehaviorThread::Ascend
}

// sub_140887e60  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorFunc<float (__cdecl*)(void)> > > > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorFunc<float (__cdecl*)(void)> > > > >::`scalar deleting destructor', vtable sim 0.74)
// sub_140887e60: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x40); return self.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_bool__cdeclfloat_float__cdeclvoid(unsigned int flag) {
    SKD_FN(140887e60);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_140887ea0  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCloseMovement,bool (__cdecl CombatBehaviorContextCloseMovement::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCloseMovement,bool (__cdecl CombatBehaviorContextCloseMovement::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: base teardown, conditional sized free (0x38) if flags&1, returns this.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_CombatBehaviorContextCloseMovement(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140887ea0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140889130  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorFunc<float (__cdecl*)(void)> > > > >::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeConditionalNode@V?$CombatBehaviorExpression@V?$CombatBehaviorFunc1@P6A_NM@ZV?$CombatBehaviorExpression@V?$CombatBehaviorFunc@P6AMXZ@@@@@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeConditionalNode@V?$CombatBehaviorExpression@V?$CombatBehaviorFunc1@P6A_NM@ZV?$CombatBehaviorExpression@V?$CombatBehaviorFunc@P6AMXZ@@@@@@@@)
void CombatBehaviorTreeConditionalNode::Enter(Struct_140889130* owner /* src: GUESS (medium) */) {
    SKD_FN(140889130);
    float value = (*(FunctionPointer<float()>*)((Struct_14087c7e0_this*)this)->unk30)();  // the inner function's result is the argument of the outer one (xmm0)
    // retail +0x13 `call [rdi+0x28]`: a function pointer FIELD of the node (rdi = node), like +0x10 `call [rcx+0x30]`
    if ((*(FunctionPointer<bool(float)>*)((Struct_14087c7e0_this*)this)->unk28)(value))
        return CombatBehaviorThread_Descend((char*)owner, 0);
    if (((Struct_140889130_this*)this)->unk38)
        owner->unk148 = 1;
    return CombatBehaviorThread_Ascend((char*)owner);
}

// sub_140889180  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCloseMovement,bool (__cdecl CombatBehaviorContextCloseMovement::*)(void)const __ptr64> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextCloseMovement,bool (__cdecl CombatBehaviorContextCloseMovement::*)(void)const __ptr64> > >::Enter, vtable sim 0.78)
// Dispatches on a TLS-held record predicate at a1+0x28: tail-calls sub_140872ff0 or flags a2 and tail-calls sub_140872fa0.
void CombatBehaviorTreeConditionalNode::Enter(Struct_140889180* apThread /* name src: FO4_PDB */) {
    SKD_FN(140889180);
    union {
        __m128i x;
        struct {
            char* p;
            unsigned int off;
        } s;
    } v;
    // per-thread block, indexed by the TLS slot in DAT_14369a278
    Struct_140878f10_threadBlock* tls_block /* src: GUESS (medium) */ = (Struct_140878f10_threadBlock*)((char**)__readgsqword(0x58))[g_tls_index];
    v.x = _mm_loadu_si128((__m128i*)((Struct_140878f10_unk6A0*)tls_block->unk6A0)->unk128);
    char* pred_arg /* src: GUESS (medium) */ = 0;
    if (v.s.p)
        pred_arg = *(char**)v.s.p + v.s.off;
    if ((*(FunctionPointer<bool(char*)>*)((Struct_140878f10_this*)this)->unk28)(pred_arg))
        return CombatBehaviorThread_Descend((char*)apThread, nullptr);
    // node flag at +0x30 selects the flagged path on the thread
    if (((Struct_14087f230_this*)this)->unk30)
        apThread->status = 1;
    return CombatBehaviorThread_Ascend((char*)apThread);
}

// sub_14088ad60  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorFunc<float (__cdecl*)(void)> > > > >::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeConditionalNode@V?$CombatBehaviorExpression@V?$CombatBehaviorFunc1@P6A_NM@ZV?$CombatBehaviorExpression@V?$CombatBehaviorFunc@P6AMXZ@@@@@@@@@@UBEABVBSFixedString@@XZ, pair by vtable; it stands only in the vtables of this class and of those that derive from it; CommonLib: CombatBehaviorTreeConditionalNode<...>::GetType)
// RTTI class: ?$CombatBehaviorTreeConditionalNode@V?$CombatBehaviorExpression@V?$CombatBehaviorFunc1@P6A_NM@ZV?$CombatBehaviorExpression@V?$CombatBehaviorFunc@P6AMXZ@@@@@@@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeConditionalNode" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeConditionalNode::GetType_CombatBehaviorExpression() {
    SKD_FN(14088ad60);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard_2 <= tls[_tls_index]->initThreadEpoch)
        return CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_static_data_2;
    crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard_2);
    if (CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard_2 != -1)
        return CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_static_data_2;
    {
        InitFooter f = {&CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_guard_2};
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_static_data_2, "CombatBehaviorTreeConditionalNode");
        crt_atexit(BSFixedString_Release_On_a2090);
    }
    return CombatBehaviorTreeConditionalNode_CombatBehaviorExpression_CombatBehaviorFunc1_b_static_data_2;
}

// sub_14088adf0  name: CombatBehaviorTreeConditionalNode<...>::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_14195b238: const BSFixedString& GetType() override, CombatBehaviorTreeNode.h)
// RTTI class: ?$CombatBehaviorTreeConditionalNode@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorContextCloseMovement@@P81@EBA_NXZ@@@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeConditionalNode" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeConditionalNode::GetType_CombatBehaviorContextCloseMovement() {
    SKD_FN(14088adf0);
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    // Fast path: static already initialised for the current epoch.
    if (CombatBehaviorTreeConditionalNode_GetType_8adf0_guard <= tlsSlots[_tls_index]->initThreadEpoch)
        return CombatBehaviorTreeConditionalNode_GetType_8adf0_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_GetType_8adf0_guard);
    if (CombatBehaviorTreeConditionalNode_GetType_8adf0_guard != -1)
        return CombatBehaviorTreeConditionalNode_GetType_8adf0_static_data;
    {
        // Footer runs at scope exit and releases the init guard.
        InitFooter footer = {&CombatBehaviorTreeConditionalNode_GetType_8adf0_guard};  // src: GUESS (high)
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeConditionalNode_GetType_8adf0_static_data, "CombatBehaviorTreeConditionalNode");
        crt_atexit(BSFixedString_Release_On_a20a0);
    }
    return CombatBehaviorTreeConditionalNode_GetType_8adf0_static_data;
}

// sub_14089ca50  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlankingMovement,bool (__cdecl CombatBehaviorContextFlankingMovement::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlankingMovement,bool (__cdecl CombatBehaviorContextFlankingMovement::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_14089ca50: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) calls sub_1415a743c(self, 0x38); returns self.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_CombatBehaviorContextFlankingMovement(unsigned int flags) {
    SKD_FN(14089ca50);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_14089ce80  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlankingMovement,bool (__cdecl CombatBehaviorContextFlankingMovement::*)(void)const __ptr64> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlankingMovement,bool (__cdecl CombatBehaviorContextFlankingMovement::*)(void)const __ptr64> > >::Enter, vtable sim 0.78)
void CombatBehaviorTreeConditionalNode::Enter(Struct_14089ce80* apThread /* name src: FO4_PDB */) {
    SKD_FN(14089ce80);
    Struct_140878f10_threadBlock* threadLocal = (Struct_140878f10_threadBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (low)
    Struct_14089ce80_blk* blk = (Struct_14089ce80_blk*)threadLocal->unk6A0;  // src: GUESS (low)
    __m128i v = _mm_loadu_si128((const __m128i*)&blk->unk128);  // src: GUESS (low)
    Struct_14087c7e0_list* lo = (Struct_14087c7e0_list*)_mm_cvtsi128_si64(v);  // src: GUESS (low)
    unsigned int hi = *((unsigned int*)&v + 2);  // src: GUESS (low)
    char* arg = lo ? ((char*)lo->unk00 + hi) : (char*)0;  // src: GUESS (low)
    if ((*(FunctionPointer<unsigned char(char*)>*)((Struct_14089ce80_this*)this)->unk28)(arg)) {
        CombatBehaviorThread_Descend((char*)apThread, nullptr);
        return;
    }
    if (((Struct_14089ce80_this*)this)->unk30)
        apThread->status = 1;
    CombatBehaviorThread_Ascend((char*)apThread);
}

// sub_1408a6770  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlee,bool (__cdecl CombatBehaviorContextFlee::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlee,bool (__cdecl CombatBehaviorContextFlee::*)(void)const __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor sub_140875320((CombatBehaviorTreeNode*)this); if (flags & 1) sized-free(this, 0x38); return this.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_CombatBehaviorContextFlee(unsigned int flags) {
    SKD_FN(1408a6770);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408a6fe0  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlee,bool (__cdecl CombatBehaviorContextFlee::*)(void)const __ptr64> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextFlee,bool (__cdecl CombatBehaviorContextFlee::*)(void)const __ptr64> > >::Enter, vtable sim 0.78)
// sub_1408a6fe0: TLS-ref predicate dispatch; tail-calls sub_140872ff0 or sub_140872fa0 on a2.
void CombatBehaviorTreeConditionalNode::Enter(Struct_1408a6fe0* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a6fe0);
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    Opaque_1408a6fe0_tls* tls = (Opaque_1408a6fe0_tls*)__readgsqword(0x58);  // src: GUESS (medium) TLS block base
    Struct_140878f10_threadBlock* tlsBlock = (Struct_140878f10_threadBlock*)((char**)tls)[tlsSlot];  // src: GUESS (medium)
    Struct_140878f10_unk6A0* playerState = (Struct_140878f10_unk6A0*)tlsBlock->unk6A0;  // src: GUESS (low)
    Ref16 ref = *(Ref16*)playerState->unk128;  // src: GUESS (low)
    Opaque_1408a6fe0_refObj* refObj;  // src: GUESS (low)
    if (ref.p)
        refObj = (Opaque_1408a6fe0_refObj*)((*(char**)ref.p) + ref.off);
    else
        refObj = 0;
    // this+0x28 is a predicate callback taking the ref object
    if ((*(FunctionPointer<unsigned char(void*)>*)((Struct_140878f10_this*)this)->unk28)(refObj)) {
        CombatBehaviorThread_Descend((char*)apThread, 0);
        return;
    }
    // this+0x30 flag selects the fallback state
    if (((Struct_14087f230_this*)this)->unk30)
        apThread->status = 1;
    // falls through to CombatBehaviorThread::Ascend
    CombatBehaviorThread_Ascend((char*)apThread);
}

// sub_1408a7eb0  name: CombatBehaviorTreeConditionalNode<...>::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_14195f9e8: const BSFixedString& GetType() override, CombatBehaviorTreeNode.h)
// RTTI class: ?$CombatBehaviorTreeConditionalNode@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorContextFlee@@P81@EBA_NXZ@@@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeConditionalNode" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeConditionalNode::GetType_CombatBehaviorContextFlee() {
    SKD_FN(1408a7eb0);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    if (CombatBehaviorTreeConditionalNode_GetType_a7eb0_guard <= tls[_tls_index]->initThreadEpoch)
        return CombatBehaviorTreeConditionalNode_GetType_a7eb0_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeConditionalNode_GetType_a7eb0_guard);
    if (CombatBehaviorTreeConditionalNode_GetType_a7eb0_guard != -1)
        return CombatBehaviorTreeConditionalNode_GetType_a7eb0_static_data;
    {
        InitFooter f = {&CombatBehaviorTreeConditionalNode_GetType_a7eb0_guard};
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeConditionalNode_GetType_a7eb0_static_data, "CombatBehaviorTreeConditionalNode");
        crt_atexit(BSFixedString_Release_On_a23d0);
    }
    return CombatBehaviorTreeConditionalNode_GetType_a7eb0_static_data;
}

// sub_1408af400  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af400: scalar deleting destructor wrapper (base dtor, optional sized free of 0x40 bytes, returns this)
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_bool__cdeclActor_CombatBehaviorAttacker(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408af400);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408af440  name: CombatBehaviorTreeConditionalNode::`scalar deleting destructor'  // src: FO4_PDB (order: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorFunc2<bool __cdecl*Actor * __ptr64,Actor * __ptr64,CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget>,OpNot> > >::`scalar deleting destructor'; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
// sub_1408af440: calls sub_140875320(self); if (flags & 1) sub_1415a743c(self, 0x40); returns self.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_bool__cdeclActor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408af440);
    this->Destruct();
    // bit 0 of flags selects the extra call
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408b0100  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker> > >::Enter, vtable sim 0.96)
// sub_1408b0100: virtual-gated dispatch on object at a1 (calls sub_1408742a0(a1+0x30), vfunc +0x28), then tail-calls one of two helpers.
void CombatBehaviorTreeConditionalNode::Enter(Struct_1408b0100* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0100);
    // Fetch the attacker from the sub-object at +0x30 (CombatBehaviorTree::GetAttacker per known names).
    Opaque_14055f290_object* attacker = (Opaque_14055f290_object*)((void* (*)(char* a))CombatBehaviorTree_GetAttacker)((char*)((Struct_1408b0100_this*)this)->unk30);  // src: GUESS (high)
    if ((*(unsigned char (**)(void*))(*(char**)0 + 0))) {}
    // Virtual predicate at +0x28 decides which helper runs.
    if ((*(FunctionPointer<bool(void*)>*)((Struct_1408b0100_this*)this)->unk28)(attacker)) {
        CombatBehaviorThread_Descend((char*)apThread, 0);
        return;
    }
    if (*((char*)((Struct_1408b0100_this*)this)->unk38))
        apThread->status = 1;
    CombatBehaviorThread_Ascend((char*)apThread);
}

// sub_1408b0160  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorFunc2<bool (__cdecl*)(Actor * __ptr64,Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarget>,OpNot> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorUnaryExpression<CombatBehaviorFunc2<bool (__cdecl*)(Actor * __ptr64,Actor * __ptr64),CombatBehaviorTree::CombatBehaviorAttacker,CombatBehaviorTree::CombatBehaviorTarge, Diaphora partial match (Same rare KOKA hash, ratio 0.786), agrees with candidate rank 1)
// Dispatch on predicate at this+0x28; sets flag at thread+0x148 and forwards to a helper.
void CombatBehaviorTreeConditionalNode::Enter(Struct_1408b0160* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0160);
    Opaque_140881570_target* target = (Opaque_140881570_target*)CombatBehaviorTree_GetTarget((char*)((Struct_1408b0160_this*)this)->unk31);  // src: GUESS (medium) (GetTarget)
    Opaque_14055f290_object* attacker = (Opaque_14055f290_object*)((void* (*)(char* a))CombatBehaviorTree_GetAttacker)((char*)((Struct_1408b0160_this*)this)->unk30);  // src: GUESS (medium) (GetAttacker)
    // predicate is a function pointer at +0x28 (not in the header), taking (attacker, target)
    if (!(*(FunctionPointer<unsigned char(void*, void*)>*)((Struct_1408b0160_this*)this)->unk28)(attacker, target)) {
        return CombatBehaviorThread_Descend((char*)apThread, 0);
    }
    // flag byte at +0x38 requests a flag on the thread before ascending
    if (((Struct_140889130_this*)this)->unk38)
        apThread->unk148 = 1;
    return CombatBehaviorThread_Ascend((char*)apThread);
}

// sub_1408b67b0  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic,float (__cdecl CombatBehaviorContextMagic::*)(void)const __ptr64> > > > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic,float (__cdecl CombatBehaviorContextMagic::*)(void)const __pt, vtable sim 0.74)
// sub_1408b67b0: deleting-dtor style wrapper: dtor(self); if (flags & 1) free(self, 0x40); return self
long long CombatBehaviorTreeConditionalNode::DeletingDtor_bool__cdeclfloat_CombatBehaviorContextMagic(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408b67b0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return (long long)this;
}

// sub_1408b6b80  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic,float (__cdecl CombatBehaviorContextMagic::*)(void)const __ptr64> > > > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextMagic,float (__cdecl CombatBehaviorContextMagic::*)(void)const __pt, vtable sim 0.78)
void CombatBehaviorTreeConditionalNode::Enter(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b6b80);
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_140878f10_threadBlock* threadBlock = (Struct_140878f10_threadBlock*)tlsBlocks[tlsSlot];  // src: GUESS (medium)
    Struct_1408b6b80_manager* manager = (Struct_1408b6b80_manager*)threadBlock->unk6A0;  // src: GUESS (low)
    __m128i loadedVec = _mm_loadu_si128((__m128i*)&manager->unk128);  // src: GUESS (low)
    u64* ptrLo = (u64*)*(unsigned long long*)&loadedVec;  // src: GUESS (low)
    unsigned int hiDword = *((unsigned int*)&loadedVec + 2);  // src: GUESS (low)
    unsigned long long target = 0;  // src: GUESS (low)
    if (ptrLo)
        target = (unsigned long long)hiDword + *ptrLo;
    // two functions: +0x30 computes a value for the target, +0x28 tests that value
    float value = (*(FunctionPointer<float(unsigned long long)>*)((Struct_1408b6b80_this*)this)->unk30)(target);  // the inner function's result is the argument of the outer one (xmm0)
    if ((*(FunctionPointer<bool(float)>*)((Struct_1408b6b80_this*)this)->unk28)(value)) {
        // Ascend path (CombatBehaviorThread::Ascend)
        CombatBehaviorThread_Descend(apThread, 0);
        return;
    }
    if (((Struct_1408b6b80_this*)this)->unk38)
        ((Struct_1408b6b80_apThread*)apThread)->unk148 = 1;
    CombatBehaviorThread_Ascend(apThread);
}

// sub_1408b6fc0  name: CombatBehaviorTreeConditionalNode::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_141961f48: const BSFixedString& GetType() override, CombatBehaviorTreeNode)
// CombatBehaviorTreeConditionalNode<Func1(CombatBehaviorContextMagic float getter)>: returns the function-local static BSFixedString "CombatBehaviorTreeConditionalNode"
// (magic static: guard at DAT_1432554f8+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a2660).
// The guard has no initdata label of its own, so it is addressed as DAT_1432554f8+8 (retail 0x143255500).
void* CombatBehaviorTreeConditionalNode::GetType() {
    SKD_FN(1408b6fc0);
    int* guard = (int*)(g_CombatBehaviorTreeConditionalNode_GetType_b6fc0_data + 8);  // src: GUESS (high)
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeConditionalNode_GetType_b6fc0_data, "CombatBehaviorTreeConditionalNode");
            crt_atexit(BSFixedString_Release_On_a2660);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeConditionalNode_GetType_b6fc0_data;
}

// sub_1408cea20  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatBehaviorContextSearch,unsigned int (__cdecl CombatBehaviorContextSearch::*)(void)const __ptr64>,unsigned int,OpGreaterThan> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatBehaviorContextSearch,unsigned int (__cdecl CombatBehaviorContextSearch::*)(void)const __ptr64>,unsigned int,OpGreaterT, vtable sim 0.74)
// sub_1408cea20: call sub_140875320(self); if (flags & 1) sub_1415a743c(self, 0x40); return self.
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_CombatBehaviorContextSearch(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408cea20);
    this->Destruct();
    // bit 0 of flags selects the extra call with 0x40
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408cf000  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatBehaviorContextSearch,unsigned int (__cdecl CombatBehaviorContextSearch::*)(void)const __ptr64>,unsigned int,OpGreaterThan> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorBinaryExpression<CombatBehaviorMemberFunc<CombatBehaviorContextSearch,unsigned int (__cdecl CombatBehaviorContextSearch::*)(void)const __ptr64>,unsigned int,OpGreaterT, vtable sim 0.78)
// sub_1408cf000: TLS-slot threshold check; tail-calls sub_140872ff0 or sub_140872fa0.
void CombatBehaviorTreeConditionalNode::Enter(Struct_1408cf000* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408cf000);
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index
    char* tlsBlock = *(char**)(*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x6A0);  // src: GUESS (medium) per-thread block
    __m128i ptrPair = _mm_loadu_si128((const __m128i*)&((Struct_1408cf000_tlsBlock*)tlsBlock)->unk128[0]);  // src: GUESS (medium) pointer + int pair
    Struct_14087c7e0_list* dataPtr = (Struct_14087c7e0_list*)_mm_cvtsi128_si64(ptrPair);  // src: GUESS (medium) pointer half of the pair
    Opaque_1408cf000_slotAddr* slotAddr = 0;  // src: GUESS (low) address of counter slot
    if (dataPtr)
        slotAddr = (Opaque_1408cf000_slotAddr*)((char*)dataPtr->unk00 + ((unsigned int*)&ptrPair)[2]);
    unsigned int value = (*(FunctionPointer<unsigned int(void*)>*)((Struct_1408cf000_this*)this)->unk28)(slotAddr);  // src: GUESS (medium) value read via node callback
    if (value > ((Struct_1408cf000_this*)this)->unk30) {
        CombatBehaviorThread_Descend((char*)apThread, 0);
        return;
    }
    if (((Struct_140889130_this*)this)->unk38)  // flag selects the reset path
        apThread->unk148 = 1;
    CombatBehaviorThread_Ascend((char*)apThread);
}

// sub_1408cfc20  name: CombatBehaviorTreeConditionalNode::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_141966048: const BSFixedString& GetType() override, CombatBehaviorTreeNode)
// CombatBehaviorTreeConditionalNode<CombatBehaviorContextSearch uint getter > uint>: returns the function-local static BSFixedString "CombatBehaviorTreeConditionalNode"
// (magic static: guard at DAT_1432557c0+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a28c0).
// The guard has no initdata label of its own, so it is addressed as DAT_1432557c0+8 (retail 0x1432557c8).
void* CombatBehaviorTreeConditionalNode::GetType_CombatBehaviorContextSearch() {
    SKD_FN(1408cfc20);
    int* guard = (int*)(g_CombatBehaviorTreeConditionalNode_GetType_cfc20_data + 8);  // src: GUESS (medium) guard word for the magic static
    if (*guard > boot_tls2a08) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeConditionalNode_GetType_cfc20_data, "CombatBehaviorTreeConditionalNode");
            crt_atexit(BSFixedString_Release_On_a28c0);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeConditionalNode_GetType_cfc20_data;
}

// sub_1408d1c80  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextShout,float (__cdecl CombatBehaviorContextShout::*)(void)const __ptr64> > > > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d1c80: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x40); returns self
CombatBehaviorTreeConditionalNode* CombatBehaviorTreeConditionalNode::DeletingDtor_bool__cdeclfloat_CombatBehaviorContextShout(unsigned int flags) {
    SKD_FN(1408d1c80);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1408d1df0  name: CombatBehaviorTreeConditionalNode<CombatBehaviorExpression<CombatBehaviorFunc1<bool (__cdecl*)(float),CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextShout,float (__cdecl CombatBehaviorContextShout::*)(void)const __ptr64> > > > >::Enter  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of CombatBehaviorTreeNode; 117 of 117 other functions with a known name in this slot have it)
// sub_1408d1df0: TLS-block lookup, two indirect hook calls on a1, then tail-dispatch to sub_140872ff0/sub_140872fa0.
// sub_140872fa0 = CombatBehaviorThread::Ascend (known name, comment only)
void CombatBehaviorTreeConditionalNode::Evaluate_1408d1df0(Struct_1408d1df0* thread /* src: GUESS (low) */) {
    SKD_FN(1408d1df0);
    // Thread-local block lookup; the result is passed to the first hook.
    Struct_140878f10_threadBlock* threadLocal = (Struct_140878f10_threadBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    Struct_140878f10_unk6A0* tlsBlock = (Struct_140878f10_unk6A0*)threadLocal->unk6A0;  // src: GUESS (low)
    __m128i info = *(__m128i*)tlsBlock->unk128;  // src: GUESS (low)
    Struct_14087c7e0_list* base = (Struct_14087c7e0_list*)_mm_cvtsi128_si64(info);  // src: GUESS (low)
    unsigned int offset = _mm_extract_epi32(info, 2);  // src: GUESS (low)
    char* target;  // src: GUESS (low)
    if (base)
        target = (char*)base->unk00 + offset;
    else
        target = 0;
    // Hook stored at this+0x30 (not in the shared prefix header), called with the resolved target.
    ((void (*)(char*))(((Struct_1408d1df0_this*)this)->unk30))(target);
    // Predicate stored at this+0x28; true routes to sub_140872ff0.
    if (((unsigned char (*)(void))(((Struct_1408d1df0_this*)this)->unk28))())
        return CombatBehaviorThread_Descend((char*)thread, 0);
    if (((Struct_1408d1df0_this*)this)->unk38)
        thread->unk148 = 1;
    return CombatBehaviorThread_Ascend((char*)thread);
}
