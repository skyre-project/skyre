// CombatBehaviorTreeCreateContextNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCreateContextNode.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14055ebd0.h"
#include "types/Struct_14080a650.h"
#include "types/CombatAimController.h"
#include "types/CombatController.h"
#include "types/Struct_14055f110.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeCreateContextNode.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatTrackTargetAimController.h"
#include <new>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/CombatBehaviorThread.h"

namespace {
// Struct_140889210_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140889210_base {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140889210_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140889210_node {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14089cf10_rec: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14089cf10_rec {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_1408a7070_slotA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408a7070_slotA {
    unsigned char _pad_0[0x8];
    unsigned int offset;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1408cf090_offset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408cf090_offset {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_1408d6ab0_keyBuf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408d6ab0_keyBuf {
    unsigned char _pad_0[0x8];
    unsigned int bufferOffset;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140892440_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140892440_unk158 {
    unsigned char _pad_0[0x20];
    char* combatController;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140892440_unk158) == 0x28, "Struct_140892440_unk158 layout");
}

namespace {
// Struct_140878fa0_header: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140878fa0_header {
    unsigned char _pad_0[0x8];
    unsigned int bufferOffset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140878fa0_header) == 0xC, "Struct_140878fa0_header layout");
}

namespace {
// Struct_140878fa0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140878fa0_self {
    unsigned char _pad_0[0x138];
    unsigned long long currentNode;  // 138  src: GUESS (low)
};
static_assert(sizeof(Struct_140878fa0_self) == 0x140, "Struct_140878fa0_self layout");
}

namespace {
// Struct_140889210_apThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140889210_apThread {
    unsigned char _pad_0[0x138];
    long long currentNode;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_140889210_apThread) == 0x140, "Struct_140889210_apThread layout");
}

namespace {
// Struct_140889210_unk6A0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140889210_unk6A0 {
    unsigned char _pad_0[0x158];
    char* unk158;  // 158
};
static_assert(sizeof(Struct_140889210_unk6A0) == 0x160, "Struct_140889210_unk6A0 layout");
}

namespace {
// Struct_140892440_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140892440_self {
    unsigned char _pad_0[0x138];
    char* currentNode;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_140892440_self) == 0x140, "Struct_140892440_self layout");
}

namespace {
// Struct_1408a7070_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a7070_self {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408a7070_self) == 0x130, "Struct_1408a7070_self layout");
}

namespace {
// Struct_1408d6ab0_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d6ab0_unk70 {
    unsigned char _pad_0[0x3C];
    unsigned int unk3C;  // 3C
};
static_assert(sizeof(Struct_1408d6ab0_unk70) == 0x40, "Struct_1408d6ab0_unk70 layout");
}

namespace {
// Struct_140878fa0_targetBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140878fa0_targetBase {
    void* buffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140878fa0_targetBase) == 0x8, "Struct_140878fa0_targetBase layout");
}

// Opaque_140892440_xform__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140892440_xform__p;

namespace {
struct Struct_140889210_ctxObj;
struct Struct_1408a7070_mgr;
struct Struct_140889210_ctxObj;
struct Struct_1408c5c70_runtimeRoot;
}

// Opaque_140892440_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140892440_actor;

// Opaque_140892440_slotPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140892440_slotPtr;

// Opaque_1408a7070_oldField: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408a7070_oldField;

// Opaque_1408c5c70_param: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408c5c70_param;

// Opaque_1408d6ab0_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d6ab0_buckets;

// Opaque_1408d6ab0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d6ab0_ctx;

namespace {
// Struct_140889210_ctxObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140889210_ctxObj {
    unsigned char _pad_0[0x20];
    void* context;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140889210_ctxObj) == 0x28, "Struct_140889210_ctxObj layout");
}

namespace {
// Struct_140889210_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140889210_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_140889210_unk6A0* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_140889210_tlsBlock) == 0x6A8, "Struct_140889210_tlsBlock layout");
}

namespace {
// Struct_140892440_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140892440_target {
    unsigned char _pad_0[0x3C];
    unsigned int flags;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140892440_target) == 0x40, "Struct_140892440_target layout");
}

namespace {
// Struct_1408a7070_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7070_mgr {
    unsigned char _pad_0[0x158];
    Struct_140889210_ctxObj* ctxObj;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a7070_mgr) == 0x160, "Struct_1408a7070_mgr layout");
}

namespace {
// Struct_1408a7070_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7070_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_1408a7070_mgr* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408a7070_tlsBlock) == 0x6A8, "Struct_1408a7070_tlsBlock layout");
}

namespace {
// Struct_1408c5c70_runtimeRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c5c70_runtimeRoot {
    unsigned char _pad_0[0x158];
    Struct_140889210_ctxObj* runtimeInner;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c5c70_runtimeRoot) == 0x160, "Struct_1408c5c70_runtimeRoot layout");
}

namespace {
// Struct_1408c5c70_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c5c70_threadCtx {
    unsigned char _pad_0[0x6A0];
    Struct_1408c5c70_runtimeRoot* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408c5c70_threadCtx) == 0x6A8, "Struct_1408c5c70_threadCtx layout");
}

namespace {
// Struct_1408cf090_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cf090_slot {
    float startTime;                        // 00  src: GUESS (medium)
    unsigned int duration;                 // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408cf090_slot) == 0x8, "Struct_1408cf090_slot layout");
}

namespace {
struct Struct_1408d6ab0_table;
}
namespace {
// Struct_1408d6ab0_ctxInner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d6ab0_ctxInner {
    unsigned char _pad_0[0x18];
    Struct_1408d6ab0_table* table;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x50];
    Struct_1408d6ab0_unk70* unk70;  // 70
};
static_assert(sizeof(Struct_1408d6ab0_ctxInner) == 0x78, "Struct_1408d6ab0_ctxInner layout");
}

namespace {
// Struct_140892440_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140892440_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int storageOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140892440_node) == 0x18, "Struct_140892440_node layout");
}

namespace {
// Struct_1408d6ab0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d6ab0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int storageOffset;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_1408d6ab0_entry* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d6ab0_entry) == 0x18, "Struct_1408d6ab0_entry layout");
}

namespace {
// Struct_140878fa0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140878fa0_record {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_140878fa0_record) == 0x38, "Struct_140878fa0_record layout");
}

namespace {
// Struct_140892440_aiState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140892440_aiState {
    unsigned char _pad_0[0x8];
    void* combatState;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* hashTable;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x50];
    Struct_140892440_target* unk70;  // 70
};
static_assert(sizeof(Struct_140892440_aiState) == 0x78, "Struct_140892440_aiState layout");
}

namespace {
// Struct_140892440_hashTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140892440_hashTable {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140892440_hashTable) == 0x38, "Struct_140892440_hashTable layout");
}

namespace {
// Struct_1408d6ab0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d6ab0_table {
    unsigned char _pad_0[0xC];
    unsigned int mapCapacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d6ab0_table) == 0x38, "Struct_1408d6ab0_table layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void** ByteBuffer_ReserveAdvance(void** self, void** out, unsigned n);  // 14055f110
extern "C" void CombatBehaviorThread_Descend(char* a, char* b);  // 140872ff0
extern "C" void CombatBehaviorContextAcquireObject_Enter(char* p);  // 140875d90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" CombatTrackTargetAimController* CombatTrackTargetAimController_ctor(void* self, void* a, int b, float c, bool d);  // 14080ab90
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" const float DAT_1417ed6a8;
namespace {
struct Slot {
    char** base;
    unsigned off;
    unsigned pad;
};

struct Node {
    char data[0x50];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) noexcept {}
    Node(void* a, int b, float c, bool d) { CombatTrackTargetAimController_ctor(this, a, b, c, d); }
};
}
extern "C" long long sub_140892440(void* a, void* b, void* c);
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char CombatState_CheckTargetEngaged(char* a);  // 140856750
extern "C" void CombatBehaviorAccessors_Fail();  // 1408728f0
extern "C" char DAT_1420b9e90[];
extern "C" float DAT_14324430c;
extern "C" void CombatController_ForceUpdateCombatArea(void* p);  // 140562db0
extern "C" void CombatInventory_ForceEquipmentUpdate(void* p);  // 140825180
namespace {
struct OW {
    unsigned long long lo, hi;
};
}
extern "C" char DAT_1420b9ee8[];
extern "C" float DAT_1417f4248;
extern "C" float DAT_1420a2710;

// sub_140878980  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextAcquireWeapon>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140878980: deleting-dtor wrapper; runs base teardown, conditionally frees 0x28-byte object, returns this.
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextAcquireWeapon(unsigned int flags) {
    SKD_FN(140878980);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140878fa0  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextAcquireWeapon>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextAcquireWeapon@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextAcquireWeapon@@)
// sub_140878fa0: zero-init a 0x38-byte record at self's base+offset, swap 16-byte header with self+0x128, then call sub_140875d90 and maybe sub_140872ff0.
void CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextAcquireWeapon(char* self /* src: GUESS (high) */) {
    SKD_FN(140878fa0);
    (void)((void*)this);
    unsigned char header[0x38];  // src: GUESS (medium) 16-byte header copied out of the 0x38-byte block
    ByteBuffer_ReserveAdvance((void**)self, (void**)header, 0x38);
    long long dataBase = *(long long*)self;  // src: GUESS (medium)
    unsigned long long dataOffset = ((Struct_140878fa0_header*)header)->bufferOffset;  // src: GUESS (medium)
    Struct_140878fa0_record* record = (Struct_140878fa0_record*)(dataBase + dataOffset);  // src: GUESS (medium)
    // zero the 0x38-byte record in place
    record->unk00 = 0;
    record->unk08 = 0;
    record->unk10 = 0;
    record->unk18 = 0;
    record->unk20 = 0;
    record->unk28 = 0;
    record->unk30 = 0;
    __m128i savedHeader = _mm_loadu_si128((__m128i*)&((CombatBehaviorThread*)self)->currentContextPtr.stack);  // src: GUESS (medium)
    unsigned char outSlot[0x10];  // src: GUESS (low)
    Struct_14055f110* slotPtr = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)self, (void**)outSlot, 0x10);  // src: GUESS (medium)
    char* dst = nullptr;  // src: GUESS (medium)
    if (slotPtr->buffer)
        dst = *(char**)(slotPtr->buffer) + slotPtr->offset;
    _mm_storeu_si128((__m128i*)dst, savedHeader);
    unsigned long long savedField138 = ((Struct_140878fa0_self*)self)->currentNode;  // src: GUESS (medium)
    __m128i newHeader = _mm_loadu_si128((__m128i*)header);  // src: GUESS (medium)
    _mm_storeu_si128((__m128i*)&((CombatBehaviorThread*)self)->currentContextPtr.stack, newHeader);
    char* target = nullptr;  // src: GUESS (medium)
    Struct_140878fa0_targetBase* targetBase = (Struct_140878fa0_targetBase*)_mm_cvtsi128_si64(newHeader);  // src: GUESS (low)
    if (targetBase)
        target = (char*)targetBase->buffer + dataOffset;
    CombatBehaviorContextAcquireObject_Enter(target);
    if (savedField138 == ((Struct_140878fa0_self*)self)->currentNode)
        CombatBehaviorThread_Descend(self, nullptr);
}

// sub_14087f100  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextDodgeThreat>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_14087f100: call sub_140875320(self); if (flags & 1) sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextDodgeThreat(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087f100);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087f2c0  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextDodgeThreat>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextDodgeThreat@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextDodgeThreat@@)
// sub_14087f2c0: swap 16-byte record at self+0x128 with resolved slot; tail-call sub_140872ff0(self,0)
void CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextDodgeThreat(char* self) {
    SKD_FN(14087f2c0);
    __m128i saved;  // src: GUESS (medium) record taken from the slot lookup
    unsigned char scratch[24];  // src: GUESS (medium) output buffer for the lookup
    ByteBuffer_ReserveAdvance((void**)self, (void**)&saved, 1);
    __m128i record = _mm_loadu_si128((__m128i*)&((CombatBehaviorThread*)self)->currentContextPtr.stack);  // src: GUESS (medium) value at self+0x128
    Struct_14055f110* slot = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)self, (void**)scratch, 16);  // src: GUESS (medium) resolved slot pointer
    char* dst;  // src: GUESS (medium) destination for the stored record
    Struct_14055ebd0* base = (Struct_14055ebd0*)*((void**)slot);  // src: GUESS (medium) base of the resolved slot
    if (base) {
        dst = (char*)base->buffer + slot->offset;
    } else {
        dst = nullptr;
    }
    _mm_storeu_si128((__m128i*)dst, record);
    _mm_storeu_si128((__m128i*)&((CombatBehaviorThread*)self)->currentContextPtr.stack, saved);
    CombatBehaviorThread_Descend(self, 0);  // final call runs after the record swap
}

// sub_140887ee0  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextCloseMovement>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeCreateContextNode<CombatBehaviorContextCloseMovement>::`scalar deleting destructor', tufill sim 0.74)
// Calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) releases self with size 0x28; returns self.
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextCloseMovement(unsigned int flags) {
    SKD_FN(140887ee0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140889210  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextCloseMovement>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextCloseMovement@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextCloseMovement@@)
// Pushes a 16-byte slot, swaps state at +0x128, creates a refcounted node into the slot, notifies it, then calls sub_140872ff0 if +0x138 is unchanged.
void CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextCloseMovement(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(140889210);
    Slot s;  // src: GUESS (low)
    ByteBuffer_ReserveAdvance((void**)apThread, (void**)&s, 0x10);
    unsigned long long slotOff = s.off;  // src: GUESS (medium)
    char* base = *(char**)apThread;  // src: GUESS (medium)
    *(long long*)(base + slotOff) = 0;
    ((Struct_140889210_base*)((char*)base + slotOff))->unk08 = 0;
    __m128 savedVec = _mm_loadu_ps((float*)&((CombatBehaviorThread*)apThread)->currentContextPtr.stack);  // src: GUESS (medium)
    Slot tmpSlot;  // src: GUESS (low)
    Slot* rangeSlot = (Slot*)ByteBuffer_ReserveAdvance((void**)apThread, (void**)&tmpSlot, 0x10);  // src: GUESS (low)
    char* dst = rangeSlot->base ? *rangeSlot->base + rangeSlot->off : 0;  // src: GUESS (medium)
    _mm_storeu_ps((float*)dst, savedVec);
    long long savedTag = ((Struct_140889210_apThread*)apThread)->currentNode;  // src: GUESS (medium)
    _mm_storeu_ps((float*)&((CombatBehaviorThread*)apThread)->currentContextPtr.stack, _mm_loadu_ps((float*)&s));
    Struct_140878fa0_targetBase* slotPtr = (Struct_140878fa0_targetBase*)(s.base ? (char**)(*s.base + slotOff) : 0);  // src: GUESS (medium)

    Struct_140889210_tlsBlock* tlsBlock = (Struct_140889210_tlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    Struct_140889210_ctxObj* ctxObj = (Struct_140889210_ctxObj*)(tlsBlock->currentThread)->unk158;  // src: GUESS (low)
    char* node = (char*)new Node(ctxObj->context, 2, kFloat_Max, true);  // src: GUESS (medium)

    NiRefObject* oldNode = (NiRefObject*)slotPtr->buffer;  // src: GUESS (medium)
    if ((char*)oldNode != node) {
        if (node) _InterlockedIncrement((volatile long*)&((Struct_140889210_node*)node)->refCount[0]);
        slotPtr->buffer = node;
        if (oldNode && _InterlockedExchangeAdd((volatile long*)&oldNode->_refCount, -1) == 1)
            oldNode->DeleteThis();
    }
    CombatAimController* curNode = (CombatAimController*)slotPtr->buffer;  // src: GUESS (medium)
    curNode->Update();
    if (savedTag == ((Struct_140889210_apThread*)apThread)->currentNode)
        CombatBehaviorThread_Descend(apThread, 0);
}

// sub_140891ea0  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFindAttackLocation>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140891ea0: scalar deleting destructor (dtor, then delete(this, 0x28) if flags&1), returns this.
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextFindAttackLocation(unsigned int flags) {
    SKD_FN(140891ea0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_140892220  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFindAttackLocation>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextFindAttackLocation@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextFindAttackLocation@@)
// sub_140892220: fill a 16-byte temp via sub_14055f110, copy it, then tail-forward to sub_140892440.
long long CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextFindAttackLocation(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(140892220);
    __m128i filled;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)apThread, (void**)&filled, 1);  // ByteBuffer::ReserveAdvance
    __m128i copy = filled;  // src: GUESS (medium)
    return sub_140892440(this, apThread, &copy);  // CombatBehaviorThread::ExchangeTransform
}

// sub_140892440  name: CombatBehaviorThread::ExchangeTransform  // src: GUESS (confidence: low) (swaps 16-byte transform at self+0x128, reads TLS AI state, may call Ascend)
// sub_140892440: swaps a 16-byte transform slot with the caller's value, updates TLS-tracked state, and conditionally dispatches to helper routines.
char CombatBehaviorTreeCreateContextNode::ExchangeTransform(char* self /* src: GUESS (high) */, Opaque_140892440_xform__p* xform__p) {
    SKD_FN(140892440);
    __m128i* xform /* src: GUESS (medium) */ = (__m128i*)xform__p;
    __m128i oldXform = _mm_loadu_si128((__m128i*)&((CombatBehaviorThread*)self)->currentContextPtr.stack);  // src: GUESS (medium)
    void* slotBuf[2];  // src: GUESS (low)
    Struct_14055f110* slotRef = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)self, slotBuf, 0x10);  // src: GUESS (low)
    Opaque_140892440_slotPtr* slotPtr;  // src: GUESS (medium)
    if (*(char**)slotRef)
        slotPtr = (Opaque_140892440_slotPtr*)(*(char**)*((void**)slotRef) + slotRef->offset);
    else
        slotPtr = 0;
    __m128i newXform = _mm_loadu_si128(xform);  // src: GUESS (medium)
    unsigned long long tlsIndex = (g_tls_index);  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)slotPtr, oldXform);
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* prevField138 = ((Struct_140892440_self*)self)->currentNode;  // src: GUESS (low)
    _mm_storeu_si128((__m128i*)&((CombatBehaviorThread*)self)->currentContextPtr.stack, newXform);
    Struct_140889210_tlsBlock* threadCtx = (Struct_140889210_tlsBlock*)tlsBase[tlsIndex];  // src: GUESS (medium)
    unsigned defaultVal = 0;  // src: GUESS (low)
    // AI state chain: threadCtx -> +0x6A0 -> +0x158 -> +0x20
    Struct_140892440_aiState* aiState = (Struct_140892440_aiState*)((Struct_140892440_unk158*)threadCtx->currentThread->unk158)->combatController;  // src: GUESS (medium)
    Struct_140892440_hashTable* hashTable = (Struct_140892440_hashTable*)aiState->hashTable;  // src: GUESS (low)
    unsigned hashValue;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&hashValue, (unsigned long long)g_CombatBlackboardKey_AITimeStamp_2);
    char* buckets = (char*)hashTable->buckets;  // src: GUESS (low)
    Struct_140892440_node* node = 0;  // src: GUESS (low)
    float* valuePtr;  // src: GUESS (medium)
    if (buckets && (node = &((Struct_140892440_node*)buckets)[(hashValue & (unsigned)(hashTable->mapCapacity - 1))], *(char**)&node->next)) {
        while ((char*)node->key != g_CombatBlackboardKey_AITimeStamp_2) {
            node = (Struct_140892440_node*)node->next;
            if ((char*)node == (char*)hashTable->sentinel)
                goto LABEL_8;
        }
        valuePtr = (float*)((char*)hashTable->storage + node->storageOffset);
    } else {
    LABEL_8:
        valuePtr = (float*)&defaultVal;
        defaultVal = 0xFF7FFFFF;
    }
    char result;  // src: GUESS (medium)
    if ((AITimer_fTimer - *valuePtr) >= 5.0f && (&aiState->unk70) && aiState->unk70 && (aiState->unk70->flags & 0x80) != 0) {
        Struct_140892440_target* target = aiState->unk70;  // src: GUESS (low)
        result = CombatState_CheckTargetEngaged((char*)aiState->combatState);
        if (result) {
            result = target->flags >> 5;
            if ((target->flags & 0x20) == 0)
                CombatBehaviorAccessors_Fail();
        }
    } else {
        // Idle path: reset the AI actor and ascend the combat behavior thread.
        Opaque_140892440_actor* actor = (Opaque_140892440_actor*)threadCtx->currentThread;  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus((char*)actor, (char*)1);
        CombatBehaviorThread_Ascend((char*)actor);
        result = 0;
    }
    if (prevField138 == ((Struct_140892440_self*)self)->currentNode)
        CombatBehaviorThread_Descend(self, 0);
    return result;
}

// sub_14089ca90  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFlankingMovement>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_14089ca90: teardown of 0x28-byte object (dtor-like call, optional sized free when a2&1), returns self.
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextFlankingMovement(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14089ca90);
    this->Destruct();
    // bit 0 requests a sized free of the 0x28-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089cf10  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFlankingMovement>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextFlankingMovement@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextFlankingMovement@@)
// sub_14089cf10: swaps the 16-byte slot at self+0x128 with a freshly located 16-byte record, zeroes a qword at self->vtbl+off, then tail-calls sub_140872ff0(self, 0).
void CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextFlankingMovement(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(14089cf10);
    (void)((void*)this);
    __m128i rec;  // src: GUESS (medium) located 16-byte record
    __m128i saved;  // src: GUESS (medium) copy of the slot at +0x128
    unsigned char outBuf[24];  // src: GUESS (medium) scratch output for the locator
    Struct_14055f110* slot;  // src: GUESS (medium) locator result
    char* dst;  // src: GUESS (medium) destination of the record write
    ByteBuffer_ReserveAdvance((void**)apThread, (void**)&rec, 8);
    dst = 0;
    *(unsigned long long*)(*(char**)apThread + ((Struct_14089cf10_rec*)(&rec))->unk08) = 0;
    saved = _mm_loadu_si128((__m128i*)&((CombatBehaviorThread*)apThread)->currentContextPtr.stack);
    slot = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)apThread, (void**)outBuf, 0x10);
    if (slot->buffer)
        dst = *(char**)(slot->buffer) + slot->offset;
    _mm_storeu_si128((__m128i*)dst, saved);
    _mm_storeu_si128((__m128i*)&((CombatBehaviorThread*)apThread)->currentContextPtr.stack, rec);
    CombatBehaviorThread_Descend(apThread, 0);
}

// sub_1408a67b0  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFlee>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408a67b0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextFlee(unsigned int flags) {
    SKD_FN(1408a67b0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a67f0  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextHide>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408a67f0: scalar deleting destructor for a 0x28-byte object (dtor, then optional sized delete)
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextHide(unsigned int flags) {
    SKD_FN(1408a67f0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a7070  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFlee>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextFlee@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextFlee@@)
// sub_1408a7070: copies a 16-byte slot pair between object fields via TLS-resolved node; conditional finalize call
void CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextFlee(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a7070);
    (void)((void*)this);
    Struct_14055ebd0* self = (Struct_14055ebd0*)apThread;
    __m128i slotA;  // src: GUESS (low)
    __m128i slotSaved;  // src: GUESS (low)
    unsigned char outBuf[24];  // src: GUESS (low)

    ByteBuffer_ReserveAdvance((void**)apThread, (void**)&slotA, 8);
    *(uint64_t*)((char*)self->buffer + ((Struct_1408a7070_slotA*)(&slotA))->offset) = 0;
    slotSaved = *(__m128i*)((Struct_1408a7070_self*)self)->currentNodeRef;

    Struct_14055f110* resultSlot = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)apThread, (void**)outBuf, 16);  // src: GUESS (medium)
    char* dst = 0;  // src: GUESS (medium)
    if (*((void**)resultSlot))
        dst = *(char**)(*((void**)resultSlot)) + resultSlot->offset;

    unsigned int tlsIndex = (g_tls_index);  // src: GUESS (medium)
    ModuleTlsBlock** tebTls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    *(__m128i*)dst = slotSaved;
    Opaque_1408a7070_oldField* oldField = (Opaque_1408a7070_oldField*)self->unk138;  // src: GUESS (medium)
    Struct_1408a7070_tlsBlock* tlsBlock = (Struct_1408a7070_tlsBlock*)tebTls[tlsIndex];  // src: GUESS (low)
    *(__m128i*)((Struct_1408a7070_self*)self)->currentNodeRef = slotA;
    Struct_1408a7070_mgr* mgr = tlsBlock->currentThread;  // src: GUESS (low)
    Struct_140889210_ctxObj* ctxObj = mgr->ctxObj;  // src: GUESS (low)
    CombatController* rbNode = (CombatController*)ctxObj->context;  // src: GUESS (low)
    Struct_14080a650* flagPtr = (Struct_14080a650*)rbNode->state;  // src: GUESS (low)
    flagPtr->unk04 = 1;
    CombatController_ForceUpdateCombatArea(rbNode);
    CombatInventory_ForceEquipmentUpdate(rbNode->inventory);
    // Finalize only if the owner's field was not replaced during the calls above
    if (oldField == self->unk138)
        CombatBehaviorThread_Descend((char*)apThread, nullptr);
}

// sub_1408a7150  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextHide>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextHide@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextHide@@)
void CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextHide(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a7150);
    OW keyPair;  // src: GUESS (low)
    OW savedTail;  // src: GUESS (low)
    char buf[24];  // src: GUESS (low)
    ByteBuffer_ReserveAdvance((void**)apThread, (void**)&keyPair, 8);
    // zero the 8-byte slot reserved at keyPair.hi
    *(unsigned long long*)(*(char**)apThread + (unsigned)keyPair.hi) = 0;
    savedTail = *(OW*)((Struct_1408a7070_self*)apThread)->currentNodeRef;
    Struct_14055f110* slot = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)apThread, (void**)buf, 0x10);  // src: GUESS (low)
    char* dst = 0;  // src: GUESS (low)
    if (*((void**)slot))
        dst = *(char**)*((void**)slot) + slot->offset;
    // store the saved tail at dst, then install the new key pair at self+0x128
    *(OW*)dst = savedTail;
    *(OW*)((Struct_1408a7070_self*)apThread)->currentNodeRef = keyPair;
    return CombatBehaviorThread_Descend(apThread, 0);
}

// sub_1408c5a10  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextRangedMovement>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408c5a10: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextRangedMovement(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c5a10);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c5c70  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextRangedMovement>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextRangedMovement@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextRangedMovement@@)
// sub_1408c5c70: swap a refcounted pointer slot at a2+0x128 with a freshly created object, then vcall +0x40.
long long CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextRangedMovement(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408c5c70);
    (void)((char*)this);
    __m128i slotPair;  // src: GUESS (medium)
    unsigned char scratch16[16];  // src: GUESS (low)
    ByteBuffer_ReserveAdvance((void**)apThread, (void**)&slotPair, 8);
    unsigned pairOffset = ((unsigned*)&slotPair)[2];  // src: GUESS (medium)
    CombatTrackTargetAimController* newObj = nullptr;  // src: GUESS (medium)
    *(unsigned long long*)((*(char**)apThread) + pairOffset) = 0;
    __m128i savedPtrPair = _mm_loadu_si128((__m128i*)&((CombatBehaviorThread*)apThread)->currentContextPtr.stack);  // src: GUESS (medium)
    Struct_14055f110* slotEntry = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)apThread, (void**)scratch16, 16);  // src: GUESS (medium)
    char* dst;  // src: GUESS (medium)
    if (*((void**)slotEntry))
        dst = *(char**)*((void**)slotEntry) + slotEntry->offset;
    else
        dst = nullptr;
    _mm_storeu_si128((__m128i*)dst, savedPtrPair);
    char* oldTail = ((Struct_140892440_self*)apThread)->currentNode;  // src: GUESS (medium)
    Struct_140878fa0_targetBase* firstPtr = (Struct_140878fa0_targetBase*)((unsigned long long*)&slotPair)[0];  // src: GUESS (medium)
    _mm_storeu_si128((__m128i*)&((CombatBehaviorThread*)apThread)->currentContextPtr.stack, slotPair);
    Struct_140878fa0_targetBase* slotPtr;  // src: GUESS (medium)
    if (firstPtr)
        slotPtr = (Struct_140878fa0_targetBase*)((char*)firstPtr->buffer + pairOffset);
    else
        slotPtr = nullptr;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    CombatTrackTargetAimController* created = (CombatTrackTargetAimController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (created) {
        char* tlsBlock = (char*)__readgsqword(0x58);  // src: GUESS (low)
        Struct_1408c5c70_threadCtx* threadCtx = (Struct_1408c5c70_threadCtx*)((char**)tlsBlock)[(unsigned long long)(g_tls_index)];  // src: GUESS (low)
        Struct_1408c5c70_runtimeRoot* runtimeRoot = threadCtx->currentThread;  // src: GUESS (low)
        Struct_140889210_ctxObj* runtimeInner = runtimeRoot->runtimeInner;  // src: GUESS (low)
        Opaque_1408c5c70_param* param = (Opaque_1408c5c70_param*)runtimeInner->context;  // src: GUESS (low)
        unsigned fmaxBits = 0x7F7FFFFF;  // src: GUESS (medium)
        float fmaxFloat = *(float*)&fmaxBits;  // src: GUESS (medium)
        newObj = created->Construct((CombatController*)param, 2, fmaxFloat, true);
    }
    NiRefObject* oldObj = (NiRefObject*)slotPtr->buffer;  // src: GUESS (medium)
    if (slotPtr->buffer != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slotPtr->buffer = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    long long vcallResult = ((long long (*)(void*))(*(const CombatAimController_vtbl**)slotPtr->buffer)->Update)(slotPtr->buffer);  // src: GUESS (medium)
    if (oldTail == ((Struct_140892440_self*)apThread)->currentNode)
        CombatBehaviorThread_Descend(apThread, 0);
    return vcallResult;  // src: GUESS (low)
}

// sub_1408cea60  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextSearch>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408cea60: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28); returns self
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextSearch(unsigned int flags) {
    SKD_FN(1408cea60);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408cf090  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextSearch>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextSearch@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextSearch@@)
// Fills a 0x10 slot record on self, stores the self+0x128 pair, writes {float,1.0f}, conditionally calls sub_140872ff0.
long long CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextSearch(char* self) {
    SKD_FN(1408cf090);
    alignas(16) unsigned char slotRecord[16];  // src: GUESS (medium) 16-byte record filled by sub_14055f110
    alignas(16) unsigned char rangeOut[16];  // src: GUESS (medium) second out buffer for sub_14055f110
    ByteBuffer_ReserveAdvance((void**)self, (void**)slotRecord, 12);
    long long base = *(long long*)self;  // src: GUESS (medium) base pointer read from self
    unsigned long long offset = ((Struct_140878fa0_header*)slotRecord)->bufferOffset;  // src: GUESS (medium) offset from record
    *(long long*)(offset + base) = 0;
    ((Struct_1408cf090_offset*)((char*)offset + base))->unk08 = 0;
    __m128 pair = _mm_loadu_ps((float*)&((CombatBehaviorThread*)self)->currentContextPtr.stack);  // src: GUESS (medium) saved self+0x128 pair
    Struct_14055f110* handle = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)self, (void**)rangeOut, 16);  // src: GUESS (low) returned handle
    char* dst = 0;  // src: GUESS (low) destination for pair store
    if (*((void**)handle))
        dst = (char*)(*(long long*)(*((void**)handle)) + handle->offset);
    _mm_storeu_ps((float*)dst, pair);
    long long prevField = ((Struct_140889210_apThread*)self)->currentNode;  // src: GUESS (medium) value compared after the call
    __m128 pairCopy = _mm_loadu_ps((float*)slotRecord);  // src: GUESS (medium) copy of slot record
    long long result = _mm_cvtsi128_si64(_mm_castps_si128(pairCopy));
    _mm_storeu_ps((float*)&((CombatBehaviorThread*)self)->currentContextPtr.stack, pairCopy);
    Struct_1408cf090_slot* slot = 0;  // src: GUESS (low) slot written with {float,1.0f}
    if (result)
        slot = (Struct_1408cf090_slot*)(offset + *(long long*)result);
    slot->startTime = AITimer_fTimer;
    slot->duration = 0x3f800000u;
    if (prevField == ((Struct_140889210_apThread*)self)->currentNode)
        CombatBehaviorThread_Descend(self, 0);
    return result;
}

// sub_1408d67a0  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextCover>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d67a0: scalar deleting-dtor wrapper; teardown, optional sized free (0x28), returns self.
CombatBehaviorTreeCreateContextNode* CombatBehaviorTreeCreateContextNode::DeletingDtor_CombatBehaviorContextCover(unsigned int flags) {
    SKD_FN(1408d67a0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d6ab0  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextCover>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeCreateContextNode@VCombatBehaviorContextCover@@)
// sub_1408d6ab0: TLS-indexed cache refresh with hash-table lookup, conditional helper calls, and tail call to sub_140872ff0.
long long CombatBehaviorTreeCreateContextNode::Enter_CombatBehaviorContextCover(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408d6ab0);
    (void)((void*)this);
    __m128i keyBuf;  // src: GUESS (low) scratch copy of a 16-byte block
    char tmpBuf[16];  // src: GUESS (low) scratch buffer for the second lookup
    unsigned cachedFloat;  // src: GUESS (low) float bit pattern, 0xFF7FFFFF is -FLT_MAX
    int hash;  // src: GUESS (medium) 32-bit CRC of the key
    long long result = 0;

    ByteBuffer_ReserveAdvance((void**)apThread, (void**)&keyBuf, 8);
    *(unsigned long long*)((unsigned long long)((Struct_1408d6ab0_keyBuf*)(&keyBuf))->bufferOffset + *(unsigned long long*)apThread) = 0;
    __m128i saved = _mm_loadu_si128((__m128i*)&((CombatBehaviorThread*)apThread)->currentContextPtr.stack);  // src: GUESS (medium) block at +0x128
    Struct_14055f110* slot = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)apThread, (void**)tmpBuf, 16);  // src: GUESS (low)
    char* dst;  // src: GUESS (low) write destination
    if (*(void**)slot)
        dst = (char*)(**(char***)slot) + slot->offset;
    else
        dst = 0;
    unsigned tlsIndex = (g_tls_index);  // src: GUESS (low)
    __m128i restored = keyBuf;  // src: GUESS (low) copy of keyBuf
    _mm_storeu_si128((__m128i*)dst, saved);
    ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (low)
    char* prevNode = ((Struct_140892440_self*)apThread)->currentNode;  // src: GUESS (medium) value of +0x138 before the store
    _mm_storeu_si128((__m128i*)&((CombatBehaviorThread*)apThread)->currentContextPtr.stack, restored);
    cachedFloat = 0;
    Struct_140889210_tlsBlock* tlsCtx = (Struct_140889210_tlsBlock*)tlsBlock[tlsIndex];  // src: GUESS (medium) per-thread context
    Struct_1408d6ab0_ctxInner* ctxInner = (Struct_1408d6ab0_ctxInner*)((Struct_140892440_unk158*)tlsCtx->currentThread->unk158)->combatController;  // src: GUESS (low)
    Struct_1408d6ab0_table* table = ctxInner->table;  // src: GUESS (low) hash table
    BSCRC32_CRC_8Bytes((unsigned*)&hash, (unsigned long long)g_CombatBlackboardKey_AITimeStamp_3);
    Opaque_1408d6ab0_buckets* buckets = (Opaque_1408d6ab0_buckets*)table->buckets;  // src: GUESS (low) bucket array
    float* valuePtr;  // src: GUESS (low) points at the cached float
    Struct_1408d6ab0_entry* entry = 0;
    unsigned long long bucketIdx = (unsigned long long)(unsigned)hash &
                                   (unsigned long long)(table->mapCapacity - 1);  // src: GUESS (medium) masked hash
    if (buckets && (entry = &((Struct_1408d6ab0_entry*)buckets)[bucketIdx], entry->next)) {
        while (entry->key != (unsigned long long)g_CombatBlackboardKey_AITimeStamp_3) {
            entry = entry->next;
            if ((unsigned long long)entry == table->sentinel)
                goto LABEL_8;
        }
        valuePtr = (float*)((char*)table->storage + entry->storageOffset);
    } else {
    LABEL_8:
        valuePtr = (float*)&cachedFloat;
        cachedFloat = 0xFF7FFFFF;
    }
    if ((AITimer_fTimer - *valuePtr) < fCombatCoverSearchFailedDelay || ((&ctxInner->unk70) && ctxInner->unk70 == nullptr) || (result = ctxInner->unk70->unk3C & 0xC, (unsigned char)result != 0xC)) {
        Opaque_1408d6ab0_ctx* ctx = (Opaque_1408d6ab0_ctx*)tlsCtx->currentThread;  // src: GUESS (medium) helper context
        CombatBehaviorThread_SetStatus((char*)ctx, (char*)1);
        CombatBehaviorThread_Ascend((char*)ctx);
    }
    if (prevNode == ((Struct_140892440_self*)apThread)->currentNode) {
        CombatBehaviorThread_Descend(apThread, nullptr);
    }
    return result;
}
