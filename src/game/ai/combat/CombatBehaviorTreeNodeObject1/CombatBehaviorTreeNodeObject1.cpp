// CombatBehaviorTreeNodeObject1: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObject1.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/_nested.h"
#include "stored_function.h"
#include "types/CombatChildThreadSlot.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObject1.h"
#include <intrin.h>
#include <emmintrin.h>
#include <stdint.h>
#include <windows.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408cf160_this: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1408cf160_this {
    unsigned char _pad_0[0x28];
    unsigned char valueFunction[0x8];           // 28  src: GUESS (medium)
    void* setting;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cf160_this) == 0x38, "Struct_1408cf160_this layout");
}

namespace {
// Struct_1408cf200_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408cf200_this {
    unsigned char _pad_0[0x28];
    int searchPriority;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cf200_this) == 0x2C, "Struct_1408cf200_this layout");
}

namespace {
// Struct_140879080_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140879080_state {
    unsigned char _pad_0[0x128];
    unsigned char contextRef[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140879080_state) == 0x130, "Struct_140879080_state layout");
}

namespace {
// Struct_1408cf200_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cf200_ctx {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408cf200_ctx) == 0x130, "Struct_1408cf200_ctx layout");
}

namespace {
// Struct_1408cf2e0_blockData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cf2e0_blockData {
    unsigned char _pad_0[0x128];
    unsigned char currentContextPtr[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408cf2e0_blockData) == 0x130, "Struct_1408cf2e0_blockData layout");
}

namespace {
// Struct_14055f3e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f3e0_this {
    unsigned char _pad_0[0x28];
    float idleDuration;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055f3e0_this) == 0x2C, "Struct_14055f3e0_this layout");
}

namespace {
// Struct_140879080_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140879080_this {
    unsigned char _pad_0[0x28];
    unsigned char memberFunc[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140879080_this) == 0x30, "Struct_140879080_this layout");
}

namespace {
// Struct_140879080_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140879080_src {
    unsigned char _pad_0[0x120];
    unsigned int stackPos;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140879080_src) == 0x124, "Struct_140879080_src layout");
}

namespace {
// Struct_1408791b0_reserved: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408791b0_reserved {
    unsigned char _pad_0[0x8];
    unsigned int offset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408791b0_reserved) == 0xC, "Struct_1408791b0_reserved layout");
}

namespace {
// Struct_1408a71d0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a71d0_this {
    unsigned char _pad_0[0x28];
    char* blackboardFlag;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408a71d0_this) == 0x30, "Struct_1408a71d0_this layout");
}

namespace {
// Struct_1408b0230_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b0230_p_2 {
    unsigned char _pad_0[0x18];
    float startTime;                        // 18  src: GUESS (medium)
    float duration;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b0230_p_2) == 0x20, "Struct_1408b0230_p_2 layout");
}

namespace {
// Struct_1408b0230_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b0230_slot {
    unsigned char _pad_0[0x1];
    unsigned char selectorState[0x7];  // 01  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408b0230_slot) == 0x8, "Struct_1408b0230_slot layout");
}

namespace {
// Struct_1408b0230_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b0230_unk6A0 {
    unsigned char _pad_0[0x138];
    char* childList;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b0230_unk6A0) == 0x140, "Struct_1408b0230_unk6A0 layout");
}

namespace {
// Struct_1408b6d00_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b6d00_this {
    unsigned char _pad_0[0x28];
    char isDualCast;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b6d00_this) == 0x29, "Struct_1408b6d00_this layout");
}

namespace {
// Struct_1408cf1b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408cf1b0_this {
    unsigned char _pad_0[0x28];
    unsigned int searchPriority;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cf1b0_this) == 0x2C, "Struct_1408cf1b0_this layout");
}

namespace {
// Struct_1408b0230_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b0230_p {
    unsigned char _pad_0[0x8];
    unsigned long long childThread;           // 08  src: GUESS (low)
    int childIndex;                          // 10  src: GUESS (medium)
    float updateInterval;                        // 14  src: GUESS (medium)
    unsigned long long updateTimer;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b0230_p) == 0x20, "Struct_1408b0230_p layout");
}

namespace {
// Struct_1408cf200_pairTarget: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cf200_pairTarget {
    void* buffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cf200_pairTarget) == 0x8, "Struct_1408cf200_pairTarget layout");
}

// Opaque_140879080_resPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140879080_resPtr;

// Opaque_1408b0230_childThread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b0230_childThread;

namespace {
// Struct_140879080_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140879080_tls {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140879080_tls) == 0x6A8, "Struct_140879080_tls layout");
}

namespace {
// Struct_1408cf200_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cf200_target {
    unsigned char _pad_0[0x8];
    int searchPriority;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408cf200_target) == 0x10, "Struct_1408cf200_target layout");
}

namespace {
// Struct_1408cf2e0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cf2e0_record {
    unsigned char _pad_0[0x8];
    unsigned int searchPriority;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408cf2e0_record) == 0x10, "Struct_1408cf2e0_record layout");
}

namespace {
// Struct_140879080_res: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140879080_res {
    unsigned int resId;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* resPtr;                        // 08  src: GUESS (low)
    float resVal;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140879080_res) == 0x18, "Struct_140879080_res layout");
}

namespace {
// Struct_1408791b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408791b0_entry {
    unsigned int flags;                 // 00  src: GUESS (low)
    float duration;                        // 04  src: GUESS (low)
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_1408791b0_entry) == 0x10, "Struct_1408791b0_entry layout");
}

namespace {
// Struct_1408a7220_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408a7220_dest {
    long long unk00;                    // 00
    int avoidNodeCost;                          // 08  src: GUESS (low) (field of CombatBehaviorFlee)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408a7220_dest) == 0x10, "Struct_1408a7220_dest layout");
}

namespace {
// Struct_1408b0320_dest: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b0320_dest {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    float duration;                        // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408b0320_dest) == 0x18, "Struct_1408b0320_dest layout");
}

namespace {
// Struct_1408b6d00_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b6d00_dst {
    void* unk00;                        // 00
    char isDualCast;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1408b6d00_dst) == 0x10, "Struct_1408b6d00_dst layout");
}

namespace {
// Struct_1408b6d50_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b6d50_dst {
    unsigned long long unk00;           // 00
    char isDualCast;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1408b6d50_dst) == 0x10, "Struct_1408b6d50_dst layout");
}

namespace {
// Struct_140879080_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140879080_dst {
    void* unk00;                        // 00
    unsigned int resId;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* resPtr;                        // 10  src: GUESS (low)
    float resVal;                        // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140879080_dst) == 0x30, "Struct_140879080_dst layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" clib::CombatBehaviorStack__ObjectPtr* ByteBuffer_ReserveAdvance(void** self, clib::CombatBehaviorStack__ObjectPtr* out, unsigned n);
extern "C" void* sub_140871190(void* self, float a2);
extern "C" __int64 CombatBehaviorAcquireItem_Enter(void* p);  // 140877130
extern "C" unsigned int DAT_14369a278;
extern "C" void sub_1408bc210(char* a);
extern "C" void CombatBehaviorFindObject_SearchData_CheckLocation(char* self, char* out, char* p);  // 140878440
extern "C" void CombatBehaviorThread_Descend(char* a, char* b);  // 140872ff0
extern "C" char* CombatBehaviorWatchTarget_ctor(char* self, float a2, float a3, bool a4);  // 1408bb120
extern "C" float DAT_1417ed6a8;
extern "C" char* CombatBehaviorEnableBlackboardFlag_ctor(char* a, char* b);  // 1408bb8c0
extern "C" char* CombatBehaviorEnableBlackboardFlag_Enter(char* a);  // 1408bb8d0
extern "C" long long CombatBehaviorFlee_Enter(long long* p);  // 1408a08c0
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" unsigned ConditionalChildSelector_SelectChild(char* a, char* b, unsigned c);  // 140870110
extern "C" char* CombatBehavior_CreateChildThread(char* a, unsigned b, bool c);  // 14086d770
extern "C" float DAT_14324430c;
extern "C" long long CombatBehaviorLand_Enter(char* p);  // 1408ab2d0
extern "C" int DAT_143255344;
extern "C" void* CombatBehaviorLandNearby_Enter(void* p);  // 1408ab900
extern "C" char CombatBehaviorCastConcentrationSpell_Enter(char* p);  // 1408b5490
namespace {
struct OutRec {
    char d[8];
    unsigned v8;
};
}
extern "C" char CombatBehaviorCastImmediateSpell_Enter(void* p);  // 1408b5180
#pragma comment(linker, "/alternatename:thunk_1415a743c=sub_1415a743c")
extern "C" void thunk_1415a743c(void* self, int n);
extern "C" void sub_1408ce340(void* p /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */);
extern "C" void CombatBehaviorSearch_Enter(void* p /* src: GUESS (low) */);  // 1408c69a0
extern "C" __int64 CombatBehaviorSearchCenter_Enter(volatile signed __int32** p);  // 1408c7f50
extern "C" void sub_1408ce3b0(void* p, unsigned v);
extern "C" __int64 CombatBehaviorSearchLocation_Enter(void* p);  // 1408c78c0
extern "C" __int64 CombatBehaviorSearchWander_Enter(__int64* p);  // 1408c7430

// sub_14055ee50  name: CombatBehaviorTreeNodeObject1<CombatBehaviorIdle,float>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorIdle,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_14055ee50: scalar deleting destructor wrapper (base dtor, then conditional free of 0x30 bytes)
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorIdle_Float(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14055ee50);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_14055f3e0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorIdle,float>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorIdle@@M@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorIdle@@M)
// sub_14055f3e0: fills 8-byte scratch via sub_14055f110, then tail-calls sub_140871190(hi32 + *a2, a1->float@0x28)
long long CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorIdle_Float(unsigned long long* apThread /* name src: FO4_PDB */) {
    SKD_FN(14055f3e0);
    struct L {
        void* scratchPtr;  // src: GUESS (low)
        unsigned scratchHi;  // src: GUESS (low)
    };
    L scratch;  // src: GUESS (medium) 8-byte scratch filled by ReserveAdvance
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&scratch, 8);
    return ((long long)sub_140871190((void*)(scratch.scratchHi + *apThread), ((Struct_14055f3e0_this*)this)->idleDuration));  // +0x28 is past the header's known members
}

// sub_140878a00  name: CombatBehaviorTreeNodeObject1<CombatBehaviorAcquireItem,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon,CombatAcquireItem const & (__cdecl CombatBehaviorContextAcquireWeapon::*)(void)const __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_140878a00: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x30); return self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorAcquireItem(unsigned int flag) {
    SKD_FN(140878a00);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_140878a80  name: CombatBehaviorTreeNodeObject1<CombatBehaviorFollowPath,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon,NiPointer<CombatPath> (__cdecl CombatBehaviorContextAcquireWeapon::*)(void) __ptr64> > >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of CombatBehaviorTreeNode; 199 of 199 other sourced functions in this slot have the name)
// sub_140878a80: call sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) free-thunk(self, 0x30); return self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorFollowPath(unsigned int flags) {
    SKD_FN(140878a80);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_140878ac0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorRepeat,float>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorRepeat,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_140878ac0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) call sub_1415a743c(self, 0x30); return self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorRepeat_Float(unsigned int flag) {
    SKD_FN(140878ac0);
    this->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_140879080  name: CombatBehaviorTreeNodeObject1<CombatBehaviorAcquireItem,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon,CombatAcquireItem const & (__cdecl CombatBehaviorContextAcquireWeapon::*)(void)const __ptr64> > >::Enter  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of CombatBehaviorTreeNode; 120 of 120 other sourced functions in this slot have the name)
__int64 CombatBehaviorTreeNodeObject1::FillCombatTargetRecord(char* src /* src: GUESS (medium) */) {
    SKD_FN(140879080);
    __m128i tmp;  // src: GUESS (low)
    ByteBuffer_ReserveAdvance((void**)src, (clib::CombatBehaviorStack__ObjectPtr*)&tmp, 0x30);
    Struct_140879080_dst* dst = (Struct_140879080_dst*)(*(char**)src + *(unsigned int*)((char*)&tmp + 8));  // src: GUESS (medium)

    // Per-thread block lookup via TLS index.
    Struct_140879080_tls* tls = (Struct_140879080_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    Struct_140879080_state* state = (Struct_140879080_state*)tls->currentThread;  // src: GUESS (low)
    tmp = _mm_loadu_si128((const __m128i*)&state->contextRef);
    char* target;  // src: GUESS (low)
    if (_mm_cvtsi128_si64(tmp)) {
        target = *(char**)_mm_cvtsi128_si64(tmp) + *(unsigned int*)((char*)&tmp + 8);
    } else {
        target = 0;
    }

    // Raw function pointer stored at this+0x28, not a vtable slot.
    Struct_140879080_res* res = (Struct_140879080_res*)(*(FunctionPointer<char*(char*)>*)((Struct_140879080_this*)this)->memberFunc)(target);  // src: GUESS (medium)
    unsigned int resId = res->resId;  // src: GUESS (low)
    Opaque_140879080_resPtr* resPtr = (Opaque_140879080_resPtr*)res->resPtr;  // src: GUESS (low)
    float resVal = res->resVal;  // src: GUESS (low)

    dst->unk00 = 0;
    dst->resId = resId;
    dst->resVal = resVal;
    dst->resPtr = resPtr;
    dst->unk20 = 0;
    dst->unk28 = 0;

    return CombatBehaviorAcquireItem_Enter(*(char**)src + ((Struct_140879080_src*)src)->stackPos);
}

// sub_140879180  name: CombatBehaviorTreeNodeObject1<CombatBehaviorFollowPath,CombatBehaviorExpression<CombatBehaviorMemberFunc<CombatBehaviorContextAcquireWeapon,NiPointer<CombatPath> (__cdecl CombatBehaviorContextAcquireWeapon::*)(void) __ptr64> > >::Enter  // src: GUESS (confidence: high) (by vtable slot: slot 0x2 of CombatBehaviorTreeNode; 120 of 120 other sourced functions in this slot have the name)
// sub_140879180: calls sub_140878440 on a2 with a 24-byte stack out-buffer, then tail-calls sub_1408bc210(*(a2) + a2->[+0x120]).
void CombatBehaviorTreeNodeObject1::ProcessNode(char* ctx /* src: GUESS (low) */) {
    SKD_FN(140879180);
    char outBuf[24];  // src: GUESS (low)
    // this+0x28 is past the fields the shared header declares, so it stays a raw offset
    CombatBehaviorFindObject_SearchData_CheckLocation(ctx, outBuf, (char*)((Struct_140879080_this*)this)->memberFunc);
    sub_1408bc210(*(char**)ctx + ((Struct_140879080_src*)ctx)->stackPos);
}

// sub_1408791b0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorRepeat,float>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorRepeat@@M@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorRepeat@@M)
// sub_1408791b0: calls sub_14055f110 into a local, writes {3, a1->f28, 0} at *a2+v7, then tail-calls sub_140872ff0(tls[TlsIndex]+0x6a0, 0).
void CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorRepeat(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408791b0);
    char reserved[16];  // src: GUESS (medium) (scratch buffer filled by ByteBuffer::ReserveAdvance)
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)reserved, 0x10);
    unsigned int offset /* src: GUESS (medium) */ = ((Struct_1408791b0_reserved*)reserved)->offset;
    Struct_1408791b0_entry* entry /* src: GUESS (medium) */ = (Struct_1408791b0_entry*)((char*)*apThread + offset);
    // (char*)&((Struct_14055f3e0_this*)this)->idleDuration is a float field copied into the entry's second dword
    entry->duration = ((Struct_14055f3e0_this*)this)->idleDuration;
    entry->flags = 3;
    entry->unk08 = 0;
    // thread-local block, then the per-slot pointer at +0x6a0
    Struct_140879080_tls* tlsBlock /* src: GUESS (medium) */ = (Struct_140879080_tls*)((char**)__readgsqword(0x58))[g_tls_index];
    CombatBehaviorThread_Descend((char*)tlsBlock->currentThread, 0);
}

// sub_14089cb10  name: CombatBehaviorTreeNodeObject1<CombatBehaviorWatchTarget,float>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorWatchTarget,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_14089cb10: call sub_140875320(self); if (a2 & 1) call sub_1415a743c(self, 0x30); return self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorWatchTarget(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14089cb10);
    this->Destruct();
    // bit 0 of flags gates the extra call
    if (flags & 1)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_14089cf90  name: CombatBehaviorTreeNodeObject1<CombatBehaviorWatchTarget,float>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorWatchTarget@@M@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorWatchTarget@@M)
// sub_14089cf90: fills a 12-byte local via sub_14055f110, then tail-calls sub_1408bb120 with (*a2 + local.v7) and float args from a1+0x28 and a global.
char* CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorWatchTarget(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(14089cf90);
    struct Local {
        char pad[8];  // src: GUESS (low)
        unsigned offset;  // src: GUESS (low)
    };
    Local s;  // src: GUESS (low)
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)&s, 0x10);
    unsigned long long chunkOffset = s.offset;  // src: GUESS (low)
    return CombatBehaviorWatchTarget_ctor((char*)(chunkOffset + *(unsigned long long*)apThread), ((Struct_14055f3e0_this*)this)->idleDuration, kFloat_Max, 0);
}

// sub_1408a6970  name: CombatBehaviorTreeNodeObject1<CombatBehaviorEnableBlackboardFlag,CombatBlackboardFlag * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorEnableBlackboardFlag,CombatBlackboardFlag * __ptr64>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6970: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x30); returns self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorEnableBlackboardFlag(unsigned int flag) {
    SKD_FN(1408a6970);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_1408a69b0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorFlee,float>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorFlee,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a69b0: calls sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x30); returns self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorFlee(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1408a69b0);
    this->Destruct();
    if (flag & 1) operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408a71d0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorEnableBlackboardFlag,CombatBlackboardFlag * __ptr64>::Enter  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorEnableBlackboardFlag,CombatBlackboardFlag * __ptr64>::Enter, vtable sim 0.79)
// sub_1408a71d0: fetch 8-byte record from a2, call sub_1408bb8c0 with (a2->base + hi32) and a1->+0x28, tail-call sub_1408bb8d0.
char* CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorEnableBlackboardFlag(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a71d0);
    char recBuf[16];  // src: GUESS (medium) — sub_14055f110 writes {ptr; u32 @+8} (0xc)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)recBuf, 8);
    unsigned recOffset = ((Struct_1408791b0_reserved*)recBuf)->offset;  // src: GUESS (medium) — retail reads the offset the callee stores at +8
    CombatBehaviorEnableBlackboardFlag_ctor(*(char**)apThread + recOffset, ((Struct_1408a71d0_this*)this)->blackboardFlag);
    return CombatBehaviorEnableBlackboardFlag_Enter(*(char**)apThread + ((Struct_140879080_src*)apThread)->stackPos);
}

// sub_1408a7220  name: CombatBehaviorTreeNodeObject1<CombatBehaviorFlee,float>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorFlee@@M@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorFlee@@M)
// sub_1408a7220: init 16-byte record via sub_14055f110, store qword 0 + dword at a2 base+offset, tail-call sub_1408a08c0.
long long CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorFlee(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a7220);
    struct {
        long long pad;
        unsigned int off;
    } local;
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)&local, 0x10);
    int field28 = *(int*)((char*)this + 0x28);  // this: GUESS (low)
    Struct_1408a7220_dest* dest = (Struct_1408a7220_dest*)((char*)*apThread + local.off);  // this: GUESS (medium)
    dest->unk00 = 0;
    dest->avoidNodeCost = field28;
    return CombatBehaviorFlee_Enter((long long*)((char*)*apThread + ((Struct_140879080_src*)apThread)->stackPos));
}

// sub_1408af4c0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorDynamicSelector<ConditionalChildSelector>,float>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorDynamicSelector<ConditionalChildSelector>,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af4c0: scalar deleting destructor (base dtor, conditional sized delete of 0x30 bytes, returns this)
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorDynamicSelector(unsigned int flags) {
    SKD_FN(1408af4c0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408af500  name: CombatBehaviorTreeNodeObject1<CombatBehaviorLand,float>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorLand,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af500: teardown via sub_140875320; if (flags & 1) sized free(this, 0x30); return this
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorLand(unsigned int flags) {
    SKD_FN(1408af500);
    this->Destruct();
    // bit 0 set: sized delete of the 0x30-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408af540  name: CombatBehaviorTreeNodeObject1<CombatBehaviorLandNearby,float>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorLandNearby,float>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af540: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x30); return self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorLandNearby(unsigned int flag /* src: GUESS (medium) bit 0 gates the second call */) {
    SKD_FN(1408af540);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_1408b0230  name: CombatBehaviorTreeNodeObject1<CombatBehaviorDynamicSelector<ConditionalChildSelector>,float>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@M@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@V?$CombatBehaviorDynamicSelector@VConditionalChildSelector@@@@M)
// sub_1408b0230: fill a 0x20-byte record at a2's buffer, call TLS-slot helpers, then either store a result or tail-call cleanup.
void CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorDynamicSelector(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0230);
    char record[0x20];  // src: GUESS (medium) -- 0x20-byte scratch record filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)record, 0x20);
    float f = ((Struct_14055f3e0_this*)this)->idleDuration;  // src: GUESS (low)
    unsigned entryOffset = ((Struct_1408791b0_reserved*)record)->offset;  // src: GUESS (low)
    Struct_1408b0230_p* p = (Struct_1408b0230_p*)(*(char**)apThread + entryOffset);  // src: GUESS (low)
    p->childThread = 0;
    p->updateInterval = f;
    p->childIndex = -1;
    p->updateTimer = 0;
    ((Struct_1408b0230_p_2*)p)->startTime = AITimer_fTimer;
    ((Struct_1408b0230_p_2*)p)->duration = f;
    CombatChildThreadSlot* slot = (CombatChildThreadSlot*)(*(char**)apThread + ((Struct_140879080_src*)apThread)->stackPos);  // src: GUESS (low)
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    Struct_140879080_tls* perThread = (Struct_140879080_tls*)tls[(g_tls_index)];  // src: GUESS (medium)
    unsigned r = ConditionalChildSelector_SelectChild((char*)((Struct_1408b0230_slot*)slot)->selectorState, ((Struct_1408b0230_unk6A0*)perThread->currentThread)->childList, 0xFFFFFFFF);  // src: GUESS (low)
    slot->selectedChildIndex = r;
    if (r == 0xFFFFFFFF) {
        // Failure path: ascend the thread object and clean up
        Opaque_1408b0230_childThread* childThread = (Opaque_1408b0230_childThread*)perThread->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)childThread, (char*)1);
        CombatBehaviorThread_Ascend((char*)childThread);
    } else {
        // Success path: create a child thread and store it
        slot->childThread = CombatBehavior_CreateChildThread((char*)slot, r, true);
    }
}

// sub_1408b0320  name: CombatBehaviorTreeNodeObject1<CombatBehaviorLand,float>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorLand@@M@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorLand@@M)
// Writes a 0x18-byte record (two zero qwords + float from a1+0x28) into a2's buffer, then tail-calls sub_1408ab2d0.
long long CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorLand(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0320);
    unsigned char record[0x18];  // src: GUESS (medium) 0x18-byte record written into owner's buffer
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)record, 0x18);
    float value = ((Struct_14055f3e0_this*)this)->idleDuration;  // src: GUESS (medium) float taken from this+0x28
    unsigned offset = ((Struct_1408791b0_reserved*)record)->offset;  // src: GUESS (medium) offset returned by the call above
    Struct_1408b0320_dest* dest = (Struct_1408b0320_dest*)(*(char**)apThread + offset);  // src: GUESS (medium) write position inside owner's buffer
    ++unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorLand_uiActiveCount;
    dest->unk00 = 0;
    dest->unk08 = 0;
    dest->duration = value;
    return CombatBehaviorLand_Enter(*(char**)apThread + ((Struct_140879080_src*)apThread)->stackPos);
}

// sub_1408b0380  name: CombatBehaviorTreeNodeObject1<CombatBehaviorLandNearby,float>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorLandNearby@@M@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorLandNearby@@M)
// sub_1408b0380: calls sub_14055f110 into a 0x18-byte scratch, stores {0,0,float} at base+offset, tail-calls sub_1408ab900
void* CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorLandNearby(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0380);
    // sub_14055f110 is ByteBuffer::ReserveAdvance: reserves 0x18 bytes into scratch
    void* scratch[3];  // src: GUESS (medium) 0x18-byte buffer filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)scratch, 0x18);
    float value = ((Struct_14055f3e0_this*)this)->idleDuration;  // src: GUESS (low)
    unsigned slotOffset = ((Struct_1408791b0_reserved*)scratch)->offset;  // src: GUESS (medium)
    Struct_1408b0320_dest* slot = (Struct_1408b0320_dest*)(*(char**)apThread + slotOffset);  // src: GUESS (medium)
    ++unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorLand_uiActiveCount;
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->duration = value;
    unsigned tailOffset = ((Struct_140879080_src*)apThread)->stackPos;  // src: GUESS (low)
    // tail-call into CombatBehaviorThread::UpdateCombatPath
    return CombatBehaviorLandNearby_Enter(*(char**)apThread + tailOffset);
}

// sub_1408b6870  name: CombatBehaviorTreeNodeObject1<CombatBehaviorCastConcentrationSpell,bool>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorCastConcentrationSpell,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b6870: calls sub_140875320(self), optionally sub_1415a743c if flag bit0 set; returns self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorCastConcentrationSpell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408b6870);
    this->Destruct();
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x30);
    return this;
}

// sub_1408b68b0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorCastImmediateSpell,bool>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorCastImmediateSpell,bool>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b68b0: call sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x30); return self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorCastImmediateSpell(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408b68b0);
    this->Destruct();
    // bit 0 selects the extra call with argument 0x30
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_1408b6d00  name: CombatBehaviorTreeNodeObject1<CombatBehaviorCastConcentrationSpell,bool>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorCastConcentrationSpell@@_N@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorCastConcentrationSpell@@_N)
// sub_1408b6d00: writes {qword 0, byte a1[+0x28]} at *a2+out.off, then tail-calls sub_1408b5490(*a2+a2[+0x120]).
char CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorCastConcentrationSpell(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b6d00);
    OutRec out;  // src: GUESS (medium)
    // reserve 12 bytes: 8-byte zero slot plus 1 flag byte (padded)
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)&out, 0xC);
    char byte28 = ((Struct_1408b6d00_this*)this)->isDualCast;  // src: GUESS (low)
    Struct_1408b6d00_dst* dst = (Struct_1408b6d00_dst*)((char*)*apThread + out.v8);  // src: GUESS (medium)
    dst->unk00 = 0;
    dst->isDualCast = byte28;
    return CombatBehaviorCastConcentrationSpell_Enter((char*)*apThread + ((Struct_140879080_src*)apThread)->stackPos);
}

// sub_1408b6d50  name: CombatBehaviorTreeNodeObject1<CombatBehaviorCastImmediateSpell,bool>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorCastImmediateSpell@@_N@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorCastImmediateSpell@@_N)
// sub_1408b6d50: calls sub_14055f110 to fill a 12-byte record, writes zero qword + byte flag at *a2+offset, then tail-calls sub_1408b5180.
char CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorCastImmediateSpell(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b6d50);
    unsigned char rec[16];  // src: GUESS (medium) 12-byte record filled by sub_14055f110
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)rec, 0xC);
    char flag = *((char*)this + 0x28);  // src: GUESS (medium) byte at (void*)this+0x28
    Struct_1408b6d50_dst* dst = (Struct_1408b6d50_dst*)((char*)*apThread + ((Struct_1408791b0_reserved*)rec)->offset);  // src: GUESS (medium) destination inside *base
    // zero the 8-byte slot at dst, then store the flag byte right after it
    dst->unk00 = 0;
    dst->isDualCast = flag;
    return CombatBehaviorCastImmediateSpell_Enter((char*)*apThread + ((Struct_140879080_src*)apThread)->stackPos);
}

// sub_1408ceae0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorIdle,CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(SettingT<GameSettingCollection> * __ptr64),SettingT<GameSettingCollection> * __ptr64> > >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorIdle,CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(SettingT<GameSettingCollection> * __ptr64),SettingT<GameSettingCollection> * __ptr64> > >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408ceae0: scalar deleting dtor (base dtor, conditional free of 0x38-byte object, return this)
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorIdle_GameSettingCollection(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ceae0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_1408ceb20  name: CombatBehaviorTreeNodeObject1<CombatBehaviorSearch,COMBAT_SEARCH_PRIORITY>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408ceb20: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x30); returns self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorSearch(unsigned int flag) {
    SKD_FN(1408ceb20);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30u);
    return this;
}

// sub_1408ceb60  name: CombatBehaviorTreeNodeObject1<CombatBehaviorSearchCenter,COMBAT_SEARCH_PRIORITY>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408ceb60: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x30); returns self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorSearchCenter(unsigned int flag) {
    SKD_FN(1408ceb60);
    this->Destruct();
    // bit 0 of flag requests the extra call with argument 0x30
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408ceba0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorSearchLocation,COMBAT_SEARCH_PRIORITY>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408ceba0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (a2 & 1) sub_1415a743c(self, 0x30); returns self.
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorSearchLocation(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408ceba0);
    this->Destruct();
    if ((flags & 1) != 0)  // bit 0 selects the extra call
        thunk_1415a743c(this, 0x30);
    return this;
}

// sub_1408cebe0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorSearchWander,COMBAT_SEARCH_PRIORITY>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408cebe0: scalar deleting destructor (base dtor, optional sized delete when flags&1), returns this
CombatBehaviorTreeNodeObject1* CombatBehaviorTreeNodeObject1::DeletingDtor_CombatBehaviorSearchWander(unsigned int flags) {
    SKD_FN(1408cebe0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);
    return this;
}

// sub_1408cf160  name: CombatBehaviorTreeNodeObject1<CombatBehaviorIdle,CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(SettingT<GameSettingCollection> * __ptr64),SettingT<GameSettingCollection> * __ptr64> > >::Enter  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorIdle,CombatBehaviorExpression<CombatBehaviorFunc1<float (__cdecl*)(SettingT<GameSettingCollection> * __ptr64),SettingT<GameSettingCollection> * __ptr64> > >::Enter, vtable sim 0.68)
// sub_1408cf160: fill scratch via sub_14055f110, combine with *a2, call a1->fn(a1->arg) and tail-call sub_140871190.
__int64 CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorIdle_GameSettingCollection(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408cf160);
    struct {
        unsigned char v7[8];
        unsigned v8;
    } scratch;  // src: GUESS (medium) scratch buffer filled by sub_14055f110
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)scratch.v7, 8);
    __int64 combined = (__int64)(unsigned long long)scratch.v8 + (__int64)*apThread;  // src: GUESS (medium) sum of fill count and first word
    float value = (*(FunctionPointer<float(void*)>*)(((Struct_1408cf160_this*)this)->valueFunction))(((Struct_1408cf160_this*)this)->setting);  // src: GUESS (low) callback result
    return ((__int64)sub_140871190((void*)combined, value));
}

// sub_1408cf1b0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorSearch,COMBAT_SEARCH_PRIORITY>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorSearch@@W4COMBAT_SEARCH_PRIORITY@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorSearch@@W4COMBAT_SEARCH_PRIORITY@@)
void CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorSearch(char* owner /* src: GUESS (medium) */) {
    SKD_FN(1408cf1b0);
    struct {
        unsigned long long lo;
        unsigned hi;
    } rec;  // src: GUESS (medium) 16-byte record copied from owner
    ByteBuffer_ReserveAdvance((void**)owner, (clib::CombatBehaviorStack__ObjectPtr*)&rec, 0x10);
    // owner's base plus record offset; this+0x28 supplies the value
    sub_1408ce340((char*)*(void**)owner + rec.hi, ((Struct_1408cf1b0_this*)this)->searchPriority);
    // owner's base plus the field at +0x120
    CombatBehaviorSearch_Enter((char*)*(void**)owner + ((Struct_140879080_src*)owner)->stackPos);
}

// sub_1408cf200  name: CombatBehaviorTreeNodeObject1<CombatBehaviorSearchCenter,COMBAT_SEARCH_PRIORITY>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorSearchCenter@@W4COMBAT_SEARCH_PRIORITY@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorSearchCenter@@W4COMBAT_SEARCH_PRIORITY@@)
// sub_1408cf200: TLS-slot 16-byte pair lookup, store a1->0x28 into pair target+8, zero a2 slot, tail-call sub_1408c7f50
__int64 CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorSearchCenter(void* pair /* src: GUESS (medium) */) {
    SKD_FN(1408cf200);
    __m128i pairBuf;  // src: GUESS (medium) scratch copy of the pair header
    ByteBuffer_ReserveAdvance((void**)pair, (clib::CombatBehaviorStack__ObjectPtr*)&pairBuf, 8);
    u64* slotPtr = (u64*)(*(char**)pair + ((unsigned*)&pairBuf)[2]);  // src: GUESS (medium) slot to zero
    int srcValue = ((Struct_1408cf200_this*)this)->searchPriority;  // src: GUESS (medium) value copied into target
    Struct_140879080_tls* tlsBlock = (Struct_140879080_tls*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread block
    Struct_1408cf200_ctx* ctx = (Struct_1408cf200_ctx*)tlsBlock->currentThread;  // src: GUESS (low) context pointer
    pairBuf = _mm_loadu_si128((__m128i*)&ctx->currentNodeRef);
    Struct_1408cf200_pairTarget* pairTarget = (Struct_1408cf200_pairTarget*)((void**)&pairBuf)[0];  // src: GUESS (medium) pair target
    Struct_1408cf200_target* target;  // src: GUESS (medium) destination record
    if (pairTarget)
        target = (Struct_1408cf200_target*)((char*)pairTarget->buffer + ((unsigned*)&pairBuf)[2]);
    else
        target = 0;
    target->searchPriority = srcValue;
    *slotPtr = 0;
    return CombatBehaviorSearchCenter_Enter((volatile signed __int32**)(*(char**)pair + ((Struct_140879080_src*)pair)->stackPos));
}

// sub_1408cf290  name: CombatBehaviorTreeNodeObject1<CombatBehaviorSearchLocation,COMBAT_SEARCH_PRIORITY>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorSearchLocation@@W4COMBAT_SEARCH_PRIORITY@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorSearchLocation@@W4COMBAT_SEARCH_PRIORITY@@)
__int64 CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorSearchLocation(void* owner /* src: GUESS (low) */) {
    SKD_FN(1408cf290);
    char buf[16];  // src: GUESS (medium) sub_14055f110 writes {ptr; u32 @+8} (0xc)
    unsigned& offset = ((Struct_1408791b0_reserved*)buf)->offset;  // src: GUESS (medium) retail reads the offset the callee stores at +8
    ByteBuffer_ReserveAdvance((void**)owner, (clib::CombatBehaviorStack__ObjectPtr*)buf, 0x58);
    sub_1408ce3b0((char*)*(void**)owner + offset, ((Struct_1408cf1b0_this*)this)->searchPriority);
    return CombatBehaviorSearchLocation_Enter((char*)*(void**)owner + ((Struct_140879080_src*)owner)->stackPos);
}

// sub_1408cf2e0  name: CombatBehaviorTreeNodeObject1<CombatBehaviorSearchWander,COMBAT_SEARCH_PRIORITY>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject1@VCombatBehaviorSearchWander@@W4COMBAT_SEARCH_PRIORITY@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject1@VCombatBehaviorSearchWander@@W4COMBAT_SEARCH_PRIORITY@@)
// sub_1408cf2e0: resolve TLS record via sub_14055f110, store a1->+0x28 into it, zero a qword, tail-call sub_1408c7430.
__int64 CombatBehaviorTreeNodeObject1::Enter_CombatBehaviorSearchWander(char* handle /* src: GUESS (low) */) {
    SKD_FN(1408cf2e0);
    __m128i pair;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)handle, (clib::CombatBehaviorStack__ObjectPtr*)&pair, 8);
    u64* dst = (u64*)(*(uint64_t*)handle + ((unsigned*)&pair)[2]);  // src: GUESS (low)
    unsigned value = ((Struct_1408cf1b0_this*)this)->searchPriority;  // src: GUESS (medium)
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (low)
    // per-thread block is indexed by the TLS slot stored in DAT_14369a278
    Struct_140879080_tls* threadBlock = (Struct_140879080_tls*)((char**)tlsBase)[(uint64_t)g_tls_index];  // src: GUESS (medium)
    Struct_1408cf2e0_blockData* blockData = (Struct_1408cf2e0_blockData*)threadBlock->currentThread;  // src: GUESS (medium)
    pair = _mm_loadu_si128((const __m128i*)&blockData->currentContextPtr);
    Struct_1408cf2e0_record* record;  // src: GUESS (medium)
    if (((uint64_t*)&pair)[0]) {
        record = (Struct_1408cf2e0_record*)(*(uint64_t*)((uint64_t*)&pair)[0] + ((unsigned*)&pair)[2]);
    } else {
        record = 0;
    }
    record->searchPriority = value;
    *dst = 0;
    return CombatBehaviorSearchWander_Enter((__int64*)(*(uint64_t*)handle + ((Struct_140879080_src*)handle)->stackPos));
}
