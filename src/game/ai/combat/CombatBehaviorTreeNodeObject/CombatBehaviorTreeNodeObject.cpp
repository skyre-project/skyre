// CombatBehaviorTreeNodeObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObject.h
#include "types/CombatMagicCaster.h"
#include "types/_nested.h"
#include "types/CombatBehaviorThread.h"
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeNodeObject.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/CombatController.h"

namespace {
// Struct_14055f420_apThread_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14055f420_apThread_b {
    unsigned char _pad_0[0x4];
    int childIndex;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140889430_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140889430_owner {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}

namespace {
// Struct_140892380_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140892380_base {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_14089d080_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14089d080_base {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1408b0640_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408b0640_base {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_1408c5e00_apThread: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408c5e00_apThread {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140889430_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140889430_base {
    unsigned char _pad_0[0x4];
    unsigned char childSelector[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140889430_base) == 0x8, "Struct_140889430_base layout");
}

namespace {
// Struct_14055f420_apThread: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f420_apThread {
    unsigned char _pad_0[0x120];
    unsigned int stackPos;  // 120  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14055f420_apThread) == 0x124, "Struct_14055f420_apThread layout");
}

namespace {
// Struct_14055f460_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f460_out {
    unsigned char _pad_0[0x8];
    unsigned int offset;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055f460_out) == 0xC, "Struct_14055f460_out layout");
}

namespace {
// Struct_14087ca20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14087ca20_unk00 {
    unsigned char _pad_0[0x138];
    void* currentNode;  // 138  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_14087ca20_unk00) == 0x140, "Struct_14087ca20_unk00 layout");
}

namespace {
// Struct_1408893a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408893a0_unk00 {
    unsigned char _pad_0[0x138];
    char* currentNode;  // 138  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408893a0_unk00) == 0x140, "Struct_1408893a0_unk00 layout");
}

namespace {
// Struct_1408a7440_cmdDst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408a7440_cmdDst {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    float timerStart;                        // 08  src: GUESS (low)
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1408a7440_cmdDst) == 0x10, "Struct_1408a7440_cmdDst layout");
}

namespace {
// Struct_1408b04e0_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b04e0_record_2 {
    unsigned char _pad_0[0x24];
    unsigned char unk24[0x4];  // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b04e0_record_2) == 0x28, "Struct_1408b04e0_record_2 layout");
}

namespace {
// Struct_1408d8710_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d8710_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408d8710_unk20) == 0x10, "Struct_1408d8710_unk20 layout");
}

namespace {
// Struct_140879280_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140879280_subObj {
    unsigned char _pad_0[0x10];
    unsigned char entryCount[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_140879280_subObj) == 0x20, "Struct_140879280_subObj layout");
}

namespace {
// Struct_1408893a0_tlsCtx_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408893a0_tlsCtx::unk00; class not known)
struct Struct_1408893a0_tlsCtx_unk00 {
    unsigned char _pad_0[0x94];
    unsigned char unk94;  // 94
};
static_assert(sizeof(Struct_1408893a0_tlsCtx_unk00) == 0x95, "Struct_1408893a0_tlsCtx_unk00 layout");
}

namespace {
// Struct_1408893a0_tlsCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408893a0_tlsCtx {
    Struct_1408893a0_tlsCtx_unk00* currentThread;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408893a0_tlsCtx) == 0x8, "Struct_1408893a0_tlsCtx layout");
}

namespace {
struct Struct_1408a7440_ctx;
struct Struct_1408b0710_manager;
struct Struct_1408b0710_sceneRoot;
}

// Opaque_1408cf370_thread: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408cf370_thread;

namespace {
// Struct_1408a7440_ctx_unk158: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408a7440_ctx::unk158; class not known)
struct Struct_1408a7440_ctx_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408a7440_ctx_unk158) == 0x28, "Struct_1408a7440_ctx_unk158 layout");
}

namespace {
// Struct_1408a7440_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7440_ctx {
    unsigned char _pad_0[0x128];
    unsigned char contextRef[0x30];           // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
    Struct_1408a7440_ctx_unk158* controller;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a7440_ctx) == 0x160, "Struct_1408a7440_ctx layout");
}

namespace {
// Struct_1408a7440_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a7440_tlsBlock {
    unsigned char _pad_0[0x6A0];
    Struct_1408a7440_ctx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408a7440_tlsBlock) == 0x6A8, "Struct_1408a7440_tlsBlock layout");
}

namespace {
// Struct_1408b0710_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b0710_manager {
    unsigned char _pad_0[0x158];
    Struct_1408b0710_sceneRoot* sceneRoot;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b0710_manager) == 0x160, "Struct_1408b0710_manager layout");
}

namespace {
// Struct_1408b0710_sceneRoot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b0710_sceneRoot {
    unsigned char _pad_0[0x20];
    void* combatController;                        // 20  src: GUESS (low) (field of CombatBehaviorController)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408b0710_sceneRoot) == 0x30, "Struct_1408b0710_sceneRoot layout");
}

namespace {
// Struct_1408b0710_tlsBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b0710_tlsBase {
    unsigned char _pad_0[0x6A0];
    Struct_1408b0710_manager* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408b0710_tlsBase) == 0x6A8, "Struct_1408b0710_tlsBase layout");
}

namespace {
// Struct_1408cf370_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408cf370_blk {
    unsigned char _pad_0[0x6A0];
    void* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408cf370_blk) == 0x6A8, "Struct_1408cf370_blk layout");
}

namespace {
// Struct_1408b0450_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b0450_target {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int childIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408b0450_target) == 0x10, "Struct_1408b0450_target layout");
}

namespace {
// Struct_14055f460_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055f460_slot {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14055f460_slot) == 0x10, "Struct_14055f460_slot layout");
}

namespace {
// Struct_140881750_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140881750_block {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140881750_block) == 0x18, "Struct_140881750_block layout");
}

namespace {
// Struct_1408817a0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408817a0_slot {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_1408817a0_slot) == 0x10, "Struct_1408817a0_slot layout");
}

namespace {
// Struct_140889520_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140889520_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140889520_p) == 0x10, "Struct_140889520_p layout");
}

namespace {
// Struct_1408895e0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408895e0_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1408895e0_p) == 0x18, "Struct_1408895e0_p layout");
}

namespace {
// Struct_1408b0550_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b0550_slot {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1408b0550_slot) == 0x18, "Struct_1408b0550_slot layout");
}

namespace {
// Struct_1408b05f0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b05f0_slot {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408b05f0_slot) == 0x18, "Struct_1408b05f0_slot layout");
}

namespace {
// Struct_1408b0710_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b0710_node {
    unsigned char _pad_0[0x28];
    int queryVal;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* queryPtr;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1408b0710_node) == 0xD8, "Struct_1408b0710_node layout");
}

namespace {
// Struct_1408b6da0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b6da0_slot {
    long long unk00;                    // 00
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1408b6da0_slot) == 0x10, "Struct_1408b6da0_slot layout");
}

namespace {
// Struct_1408b6de0_field: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b6de0_field {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1408b6de0_field) == 0x10, "Struct_1408b6de0_field layout");
}

namespace {
// Struct_1408cf3c0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408cf3c0_entry {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1408cf3c0_entry) == 0x18, "Struct_1408cf3c0_entry layout");
}

namespace {
// Struct_1408d8710_actorState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d8710_actorState {
    unsigned char _pad_0[0x28];
    unsigned int hasHandle;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x9C];
    int cacheCount;  // C8  src: GUESS (low) (field of CombatController)
    unsigned char _pad_CC[0x4];
    void* cachedAttacker;  // D0  src: GUESS (low) (field of CombatController)
};
static_assert(sizeof(Struct_1408d8710_actorState) == 0xD8, "Struct_1408d8710_actorState layout");
}

namespace {
// Struct_1408d8710_combatCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d8710_combatCtx {
    unsigned char _pad_0[0x10];
    void* handler;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* potion;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d8710_combatCtx) == 0x28, "Struct_1408d8710_combatCtx layout");
}

namespace {
// Struct_14087f330_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087f330_dst {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
};
static_assert(sizeof(Struct_14087f330_dst) == 0x30, "Struct_14087f330_dst layout");
}

namespace {
// Struct_1408894d0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408894d0_slot {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
};
static_assert(sizeof(Struct_1408894d0_slot) == 0x20, "Struct_1408894d0_slot layout");
}

namespace {
// Struct_14089cfe0_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089cfe0_slots {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_14089cfe0_slots) == 0x20, "Struct_14089cfe0_slots layout");
}

namespace {
// Struct_1408b04e0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b04e0_record {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1408b04e0_record) == 0x28, "Struct_1408b04e0_record layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" clib::CombatBehaviorStack__ObjectPtr* ByteBuffer_ReserveAdvance(void** self, clib::CombatBehaviorStack__ObjectPtr* out, unsigned n);
extern "C" long long CombatBehaviorFallbackSelector_NextChildSelector_Enter(long long a);  // 14055f210
extern "C" void* CombatBehaviorThread_TryExecuteCombatAnimation(void* p);  // 14055dfa0
extern "C" void CombatBehaviorStack_Allocate(void* a, void* out);  // 140874bc0
extern "C" __int64 CombatBehaviorParallel_Enter(void* p);  // 140870250
extern "C" char* BSTArrayBase_ctor(char* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* obj /* src: GUESS (low) */);  // 140ce0cb0
extern "C" __int64 CombatBehaviorFindWeapon_Enter(__int64 node /* src: GUESS (low) */);  // 1408762f0
extern "C" __int64 CombatBehaviorSequence_Enter(unsigned int* target /* src: GUESS (low) dword pointer forwarded to callee */);  // 14086f890
extern "C" uint32_t DAT_14369a278;
extern "C" unsigned int ValueChildSelector_SelectChild(void* self, void* apNode, unsigned int auiCurrentChild);  // 14086ffe0
extern "C" void CombatBehaviorThread_Descend(char* a, char* b);  // 140872ff0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" void CombatBehaviorThread_Ascend(char* self);  // 140872fa0
extern "C" void* CombatBehaviorDynamicConditionalNode_Enter(void* p);  // 140870c60
extern "C" void CombatBehaviorDynamicConditionalNode_ctor(void* p, double x);  // 140870bf0
extern "C" long long CombatBehaviorEquipObject_Enter(unsigned long long v);  // 14088cff0
extern "C" __int64 CombatBehaviorEquipRangedWeapon_Enter(__int64 p /* src: GUESS (low) computed read address passed to CombatBehaviorThread::UpdateEquipState */);  // 14088d360
extern "C" __int64 sub_14088d760(unsigned __int64 p);
extern "C" __int64 CombatBehaviorEquipSpell_Enter(__int64 p);  // 14088d510
extern "C" long long CombatBehaviorPause_Enter(void* p);  // 140871210
extern "C" long long sub_14087dcb0(void* p);
extern "C" long long CombatBehaviorBash_Enter(unsigned long long);  // 1408806e0
extern "C" void* CombatBehaviorBlock_Enter(void* p);  // 140880070
extern "C" void* CombatBehaviorThread_EvaluateTargetRange(void* p);  // 14087fad0
extern "C" int ConditionalChildSelector_SelectChild(char* state /* src: GUESS (medium) */, char* childList /* src: GUESS (medium) */, int notFound /* src: GUESS (medium) */);  // 140870110
extern "C" __declspec(thread) char* tls_currentThread;
namespace {
struct Reserve {
    char* buf;  // src: GUESS (medium) buffer pointer written by the reserve
    unsigned used;  // src: GUESS (medium) old used count written by the reserve
    unsigned pad;  // src: GUESS (low) padding to 0x10
};
}
extern "C" unsigned int CombatBehaviorTreeNode_SelectWeightedChild(void* a, void* b, unsigned c);  // 14086fba0
extern "C" long long CombatBehaviorAdvance_Enter(void* p);  // 140882ab0
extern "C" char CombatBehaviorBackoff_Enter(char* p);  // 1408854b0
extern "C" long long CombatBehaviorCircle_Enter(long long p);  // 140884a10
extern "C" char CombatBehaviorCircleDistant_Enter(void* p);  // 140885af0
namespace {
struct Local8 {
    unsigned long long value;  // src: GUESS (low)
    unsigned int offset;  // src: GUESS (medium) (used as byte offset into *self)
};
}
extern "C" void CombatBehaviorFallback_Enter(void* p);  // 140883b10
namespace {
struct Buf18 {
    long long a;
    unsigned int b;
    unsigned int c;
    long long d;
};

}
extern "C" void* CombatBehaviorFallbackToRanged_Enter(char* p);  // 140884330
extern "C" long long CombatBehaviorReposition_Enter(void* p);  // 140883400
extern "C" void CombatBehaviorSurround_Enter(void* p);  // 1408835e0
extern "C" long long CombatBehaviorFindAllyAttackLocation_Enter(void* p);  // 14088e5b0
extern "C" long long CombatBehaviorFindAttackLocation_Enter(void* p);  // 14088e140
extern "C" char CombatBehaviorFindLateralAttackLocation_Enter(void* p);  // 14088d9d0
extern "C" long long CombatBehaviorChase_Enter(void* p);  // 140897b80
extern "C" long long CombatBehaviorFlank_Enter(long long* p);  // 140897130
extern "C" long long CombatBehaviorFlankDistant_Enter(void* p);  // 140898ac0
extern "C" void* CombatBehaviorStalk_Enter(void* p);  // 1408984c0
extern "C" long long CombatBehaviorFlee_Enter(void* p);  // 1408a08c0
extern "C" __int64 CombatBehaviorFleeThroughDoor_Enter(void* p);  // 14089fa20
extern "C" void* CombatBehaviorFleeToAlly_Enter(void* p);  // 14089f240
extern "C" long long CombatBehaviorFleeToCover_Enter(void* p);  // 1408a01f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" void CombatController_ForceStance(char* a, unsigned char b);  // 140561bf0
extern "C" float DAT_14324430c;
extern "C" unsigned int _tls_index;
namespace {
struct HandlePair {
    unsigned int h;
    unsigned int pad;
    char* ptr;
};

struct RefGuard {
    char* p;
    char* p2;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" long long CombatBehaviorTrackTarget_ctor(unsigned long long a, float b, unsigned c);  // 1408baf60
extern "C" float DAT_1417ed6a8;
extern "C" void CombatBehaviorFallbackSelector_Enter(void* p);  // 1408b0010
extern "C" __int64 CombatBehaviorDiveBomb_Enter(void* p);  // 1408a9550
extern "C" long long CombatBehaviorFlyingAttack_Enter(void* p);  // 1408ac6e0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void sub_14055f110_decl_unused();
extern "C" void* CombatBehaviorGroundAttack_Enter(void* p);  // 1408aa950
extern "C" unsigned int DAT_143255340;
extern "C" long long CombatBehaviorHover_Enter(void* p);  // 1408a9a40
extern "C" int DAT_14325533c;
extern "C" void* CombatBehaviorLand_Enter(void* p);  // 1408ab2d0
extern "C" unsigned DAT_143255344;
extern "C" void CombatBehaviorOrbit_Enter(void* p);  // 1408aa590
extern "C" void* CombatBehaviorOrbitDistant_Enter(void* p);  // 1408ace00
extern "C" long long sub_1408abcf0(void* p);
extern "C" void Actor_RequestFlight(char* actor);  // 1406a42f0
namespace {
// Drops the held ref on scope exit; the object is freed when its count reaches zero.
struct RefRelease {
    char* p;
    ~RefRelease() {
        if (p) {
            unsigned old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
struct Pair {
    int v;
    char* p;
};
}
extern "C" long long CombatBehaviorPursueTarget_Enter(void* p);  // 1408b2f60
extern "C" char CombatBehaviorCastConcentrationSpell_Enter(char* node /* src: GUESS (low) */);  // 1408b5490
extern "C" char CombatBehaviorCastImmediateSpell_Enter(void* p);  // 1408b5180
extern "C" __int64 MagicFavorites_ValidateFavoriteEntry(__int64 p);  // 1408b5770
extern "C" long long CombatBehaviorAttack_Enter(unsigned long long p);  // 1408b9550
extern "C" char CombatAnimation_ExecuteFromScript(char* p);  // 1408b9880
extern "C" __int64 VCombatObject_StartCombatPath(void* p);  // 1408bc7f0
extern "C" void CombatBehaviorThread_UpdateReturnToCombatAreaPath(long long* p);  // 1408bc3c0
namespace {
struct OutRec {
    void* base;  // src: GUESS (medium)
    unsigned int offset;  // src: GUESS (medium)
};
}
extern "C" __int64 CombatBehaviorMaintainOptimalRange_Enter(__int64* p);  // 1408c45b0
extern "C" long long CombatBehaviorStrafe_Enter(void* p);  // 1408c40a0
extern "C" void* CombatBehaviorSearchInvestigateDoor_Enter(void* p);  // 1408c8280
extern "C" __int64 CombatBehaviorCastShout_Enter(__int64 x);  // 1408d1150
extern "C" void CombatBehaviorAttackFromCover_Enter(void* p);  // 1408d3d20
extern "C" void* CombatBehaviorFindCover_Enter(void* p);  // 1408d3420
namespace {
struct Tmp {
    char pad[8];  // src: GUESS (low) (unused scratch bytes)
    unsigned int v6;  // src: GUESS (medium) (used as offset into *a2)
};
}
extern "C" void CombatBehaviorWaitBehindCover_Enter(void* p);  // 1408d42a0
extern "C" bool CombatBehaviorContextMagic_CheckStartCast(void* p);  // 1408b4860
namespace {
struct Tmp14 {
    long long lo;
    char* hi;
};
}

// sub_14055ee90  name: CombatBehaviorTreeNodeObject<CombatBehaviorFallbackSelector<NextChildSelector> >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFallbackSelector<NextChildSelector> >::`scalar deleting destructor', vtable sim 0.74)
// sub_14055ee90: dtor-style teardown of self via sub_140875320; if (flags&1) free with size 0x28; returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_NextChildSelector(unsigned int flags) {
    SKD_FN(14055ee90);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14055eed0  name: CombatBehaviorTreeNodeObject<CombatBehaviorRangedAttack>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_14055eed0: calls sub_140875320(this); if (flags & 1) sub_1415a743c(this, 0x28); returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorRangedAttack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14055eed0);
    this->Destruct();
    // bit 0 selects whether the object storage is freed (0x28 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14055ef10  name: CombatBehaviorTreeNodeObject<CombatBehaviorRepeat>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorRepeat>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorRepeat(unsigned int shouldFree /* src: GUESS (low) */) {
    SKD_FN(14055ef10);
    this->Destruct();
    // Optional free of the 0x28-byte object, selected by bit 0 of the flag argument.
    if ((shouldFree & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14055f420  name: CombatBehaviorTreeNodeObject<CombatBehaviorFallbackSelector<NextChildSelector> >::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorFallbackSelector@VNextChildSelector@@@@)
// Calls sub_14055f110 into a local, stores -1 at base+idx+4, then tail-calls sub_14055f210(base + off120).
long long CombatBehaviorTreeNodeObject::Enter_NextChildSelector(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(14055f420);
    unsigned int outRef[4];  // sub_14055f110 writes {ptr; u32 @+8} (0xc)  // src: GUESS (medium)
    (void)((long long)this);
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)outRef, 8);
    ((Struct_14055f420_apThread_b*)((char*)(*(void**)apThread) + (unsigned long long)outRef[2]))->childIndex = -1;
    return CombatBehaviorFallbackSelector_NextChildSelector_Enter((unsigned long long)((Struct_14055f420_apThread*)apThread)->stackPos + (unsigned long long)*(void**)apThread);
}

// sub_14055f460  name: CombatBehaviorTreeNodeObject<CombatBehaviorRangedAttack>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorRangedAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorRangedAttack@@)
// sub_14055f460: reserve-and-init helper; zero qword + 0xff7fffff float at computed slot, then tail-call sub_14055dfa0.
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorRangedAttack(void** buf /* src: GUESS (medium) */) {
    SKD_FN(14055f460);
    void* out[2];  // src: GUESS (medium) reserve result: offset at +8, base at buf[0]
    // reserve 12 bytes in the buffer; the entry lands at base + returned offset
    ByteBuffer_ReserveAdvance(buf, (clib::CombatBehaviorStack__ObjectPtr*)out, 12u);
    Struct_14055f460_slot* slot = (Struct_14055f460_slot*)(*(char**)buf + ((Struct_14055f460_out*)out)->offset);  // src: GUESS (medium)
    slot->unk00 = 0ULL;
    slot->unk08 = 0xff7fffffu;  // float -FLT_MAX-like sentinel
    return CombatBehaviorThread_TryExecuteCombatAnimation(*(char**)buf + ((Struct_14055f420_apThread*)buf)->stackPos);
}

// sub_140874e70  name: CombatBehaviorTreeNodeObject<CombatBehaviorParallel>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorParallel>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorParallel(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140874e70);
    this->Destruct();
    // bit 0 requests the 0x28-byte release path
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140874f00  name: CombatBehaviorTreeNodeObject<CombatBehaviorParallel>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorParallel@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorParallel@@)
// sub_140874f00: calls sub_140874bc0(a2, buf[24]) then tail-calls sub_140870250(*(char**)a2 + *(uint32*)(a2+0x120)). (src: GUESS (low))
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorParallel(CombatBehaviorTreeNodeObject* apThread /* name src: FO4_PDB */) {
    SKD_FN(140874f00);
    char buf[24];  // scratch output for sub_140874bc0 (src: GUESS (low))
    CombatBehaviorStack_Allocate(apThread, buf);  // src: GUESS (low)
    // [self] is the vtable pointer; add the uint32 stored at self+0x120
    return CombatBehaviorParallel_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_140878b40  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindWeapon>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140878b40: calls sub_140875320(self); if (flag & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFindWeapon(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140878b40);
    this->Destruct();
    // bit 0 of flags selects the extra call with 0x28
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140878b80  name: CombatBehaviorTreeNodeObject<CombatBehaviorSequence>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorSequence>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor (size 0x28): base dtor, optional sized delete when flags&1, returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorSequence(unsigned int flags) {
    SKD_FN(140878b80);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140879280  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindWeapon>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindWeapon@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindWeapon@@)
// sub_140879280: init sub-object at (*self + local_offset), zero its +0x18 slot, tail-call sub_1408762f0 with *self + self->[0x120].
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFindWeapon(__int64 selfAddr /* src: GUESS (medium) */) {
    SKD_FN(140879280);
    try {
        CombatBehaviorThread* self = (CombatBehaviorThread*)selfAddr;  // src: GUESS (high)
        struct {
            char buf[8];  // src: GUESS (low) (output buffer filled by sub_14055f110)
            unsigned offset;  // src: GUESS (medium) (added to *self to get sub-object)
        } loc;  // src: GUESS (medium)
        ByteBuffer_ReserveAdvance((void**)self, (clib::CombatBehaviorStack__ObjectPtr*)loc.buf, 0x20);
        Struct_140879280_subObj* subObj = (Struct_140879280_subObj*)((char*)(*(void**)&self->stack.buffer) + loc.offset);  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor((char*)subObj);
        BSTArrayBase_ctor((char*)&subObj->entryCount);
        subObj->unk18 = 0;
        return CombatBehaviorFindWeapon_Enter((long long)(*(void**)&self->stack.buffer) + self->stackPos);
    } catch (...) {
        throw;
    }
}

// sub_1408792f0  name: CombatBehaviorTreeNodeObject<CombatBehaviorSequence>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorSequence@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorSequence@@)
// sub_1408792f0: zero a dword at (*a2 + buf.v5), then tail-call sub_14086f890 on *a2 + a2->off120.
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorSequence(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408792f0);
    struct {
        unsigned char pad[8];  // src: GUESS (low) bytes filled by sub_14055f110, never read here
        unsigned int offset;  // src: GUESS (medium) offset from *self to the dword cleared
    } buf;  // src: GUESS (medium) scratch buffer for the 4-byte read
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)&buf, 4);
    *(unsigned int*)((char*)*apThread + buf.offset) = 0;
    return CombatBehaviorSequence_Enter((unsigned int*)((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos));
}

// sub_14087c130  name: CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<ValueChildSelector> >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<ValueChildSelector> >::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c130: destructor-then-conditional-free wrapper; returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_ValueChildSelector(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14087c130);
    this->Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c170  name: CombatBehaviorTreeNodeObject<CombatBehaviorDynamicConditionalNode>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorDynamicConditionalNode>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c170: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) calls thunk sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorDynamicConditionalNode(unsigned int flag) {
    SKD_FN(14087c170);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c1b0  name: CombatBehaviorTreeNodeObject<CombatBehaviorEquipObject>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorEquipObject>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c1b0: scalar deleting-dtor shape; runs body, conditionally sized-frees (0x28) when flags bit0 set, returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorEquipObject(unsigned int flags) {
    SKD_FN(14087c1b0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c1f0  name: CombatBehaviorTreeNodeObject<CombatBehaviorEquipRangedWeapon>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorEquipRangedWeapon>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c1f0: scalar-deleting-style thunk: base dtor, optional sized free (0x28) on flag bit 0, return this
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorEquipRangedWeapon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14087c1f0);
    this->Destruct();
    // bit 0 of flags requests freeing the 0x28-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_14087c230  name: CombatBehaviorTreeNodeObject<CombatBehaviorEquipShout>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_14087c230: deleting-dtor wrapper; calls base dtor, then sub_1415a743c(self, 0x28) if flags&1; returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorEquipShout(unsigned int flags) {
    SKD_FN(14087c230);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c270  name: CombatBehaviorTreeNodeObject<CombatBehaviorEquipSpell>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorEquipSpell>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_140875320(self); if (deleteFlags & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorEquipSpell(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14087c270);
    this->Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087c2b0  name: CombatBehaviorTreeNodeObject<CombatBehaviorPause>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorPause>::`scalar deleting destructor', vtable sim 0.74)
// sub_14087c2b0: scalar deleting dtor shape; runs base dtor, frees (size 0x28) if flags&1, returns self
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorPause(unsigned int flags) {
    SKD_FN(14087c2b0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087ca20  name: CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<ValueChildSelector> >::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorChildSelector@VValueChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorChildSelector@VValueChildSelector@@@@)
// sub_14087ca20: stream lookup and dispatch via TLS slot +0x6a0
void CombatBehaviorTreeNodeObject::Enter_ValueChildSelector(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(14087ca20);
    void* nameBuf[2];  // src: GUESS (low)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)nameBuf, 1);
    char* namePtr = *(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos;  // src: GUESS (low)
    // Per-thread context lives in the TLS block at slot +0x6a0.
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (high)
    Struct_1408893a0_tlsCtx* slot = (Struct_1408893a0_tlsCtx*)&tlsBase->currentThread;  // src: GUESS (high)
    unsigned int matchIndex = ValueChildSelector_SelectChild(namePtr + 1, ((Struct_14087ca20_unk00*)slot->currentThread)->currentNode, 0xFFFFFFFFu);  // src: GUESS (medium)
    CombatBehaviorThread* threadCtx = (CombatBehaviorThread*)slot->currentThread;  // src: GUESS (medium)
    if (matchIndex != 0xFFFFFFFFu) {
        CombatBehaviorThread_Descend((char*)threadCtx, (char*)(uintptr_t)matchIndex);
        return;
    }
    CombatBehaviorThread_SetStatus((char*)threadCtx, (char*)1);
    CombatBehaviorThread_Ascend((char*)slot->currentThread);
}

// sub_14087cab0  name: CombatBehaviorTreeNodeObject<CombatBehaviorDynamicConditionalNode>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorDynamicConditionalNode@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorDynamicConditionalNode@@)
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorDynamicConditionalNode(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(14087cab0);
    (void)(this);
    unsigned int record[4];  // src: GUESS (medium) 16-byte record read from ctx's base
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)record, 0x10);
    CombatBehaviorDynamicConditionalNode_ctor((char*)*(void**)apThread + record[2], 0.0);
    return CombatBehaviorDynamicConditionalNode_Enter((char*)*(void**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_14087caf0  name: CombatBehaviorTreeNodeObject<CombatBehaviorEquipObject>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorEquipObject@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorEquipObject@@)
// sub_14087caf0: calls sub_14055f110(a2, buf, 1), then tail-calls sub_14088cff0(*a2 + *(uint32*)(a2+0x120)). (src: GUESS (low))
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorEquipObject(CombatBehaviorTreeNodeObject* apThread /* name src: FO4_PDB */) {
    SKD_FN(14087caf0);
    void* buf[3];  // scratch buffer filled by sub_14055f110 (src: GUESS (low))
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)buf, 1);  // src: GUESS (low)
    // 0x120 is past the header's known layout, so it stays a raw offset
    return CombatBehaviorEquipObject_Enter((unsigned long long)(*(void**)(apThread)) + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_14087cb20  name: CombatBehaviorTreeNodeObject<CombatBehaviorEquipRangedWeapon>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorEquipRangedWeapon@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorEquipRangedWeapon@@)
// sub_14087cb20: calls sub_14055f110(a2, &tmp, 1), then tail-jumps sub_14088d360(*(qword*)a2 + *(u32*)(a2+0x120)).
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorEquipRangedWeapon(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(14087cb20);
    char tmp[24];  // src: GUESS (medium) 24-byte out buffer filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)tmp, 1);
    return CombatBehaviorEquipRangedWeapon_Enter(*(__int64*)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_14087cb50  name: CombatBehaviorTreeNodeObject<CombatBehaviorEquipShout>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorEquipShout@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorEquipShout@@)
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorEquipShout(__int64 obj /* src: GUESS (low) */) {
    SKD_FN(14087cb50);
    char scratch[24];  // src: GUESS (low) output buffer for sub_14055f110
    ByteBuffer_ReserveAdvance((void**)obj, (clib::CombatBehaviorStack__ObjectPtr*)scratch, 1);
    return sub_14088d760(*(unsigned __int64*)obj + ((Struct_14055f420_apThread*)obj)->stackPos);
}

// sub_14087cb80  name: CombatBehaviorTreeNodeObject<CombatBehaviorEquipSpell>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorEquipSpell@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorEquipSpell@@)
// sub_14087cb80: calls sub_14055f110(a2, buf, 1), then tail-calls sub_14088d510(*(a2) + *(uint32*)(a2+0x120)).
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorEquipSpell(__int64 apThread /* name src: FO4_PDB */) {
    SKD_FN(14087cb80);
    char buf[24];  // src: GUESS (medium) output buffer filled by sub_14055f110
    // ByteBuffer::ReserveAdvance(self, buf, 1)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)buf, 1);
    // tail call: CombatController::UpdateEquippedSpellForTarget(base + offset)
    return CombatBehaviorEquipSpell_Enter(*(__int64*)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_14087cbb0  name: CombatBehaviorTreeNodeObject<CombatBehaviorPause>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorPause@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorPause@@)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorPause(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(14087cbb0);
    char tmp[24];  // src: GUESS (low) scratch buffer passed out to sub_14055f110
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)tmp, 1);
    return CombatBehaviorPause_Enter((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_14087f180  name: CombatBehaviorTreeNodeObject<CombatBehaviorDodgeThreat>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorDodgeThreat>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: base dtor, then sized delete (0x28) if flags&1; returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorDodgeThreat(unsigned int flags) {
    SKD_FN(14087f180);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087f330  name: CombatBehaviorTreeNodeObject<CombatBehaviorDodgeThreat>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorDodgeThreat@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorDodgeThreat@@)
// sub_14087f330: zero a 0x30-byte record at (*self + out.v6), then tail-call sub_14087dcb0(*self + self->u32[0x120]).
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorDodgeThreat(__int64 apThread /* name src: FO4_PDB */) {
    SKD_FN(14087f330);
    unsigned char record[0x30];  // src: GUESS (medium) 0x30-byte buffer filled by sub_14055f110
    CombatBehaviorThread* self = (CombatBehaviorThread*)apThread;
    ByteBuffer_ReserveAdvance((void**)self, (clib::CombatBehaviorStack__ObjectPtr*)record, 0x30);
    unsigned int recOffset = ((Struct_14055f460_out*)record)->offset;  // src: GUESS (medium) offset read from record+8
    Struct_14087f330_dst* dst = (Struct_14087f330_dst*)((char*)(*(void**)&self->stack.buffer) + recOffset);  // src: GUESS (medium) target record inside the base block
    dst->unk00 = 0;
    dst->unk08 = 0;
    dst->unk10 = 0;
    dst->unk20 = 0;
    dst->unk18 = 0;
    dst->unk28 = 0;
    return sub_14087dcb0((char*)(*(void**)&self->stack.buffer) + self->stackPos);
}

// sub_140881360  name: CombatBehaviorTreeNodeObject<CombatBehaviorBash>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorBash>::`scalar deleting destructor', vtable sim 0.74)
// sub_140881360: deleting-dtor wrapper; runs dtor body, frees 0x28-byte object if flag bit0 set, returns self
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorBash(unsigned int flag) {
    SKD_FN(140881360);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408813a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorBlock>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorBlock>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408813a0: scalar deleting destructor for 0x28-byte object; calls base dtor, then sized delete if flag bit 0 set; returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorBlock(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408813a0);
    this->Destruct();
    // bit 0 of flags requests the sized delete of the 0x28-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408813e0  name: CombatBehaviorTreeNodeObject<CombatBehaviorBlockAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorBlockAttack>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408813e0: calls sub_140875320(self); if (flags & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorBlockAttack(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408813e0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140881720  name: CombatBehaviorTreeNodeObject<CombatBehaviorBash>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorBash@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorBash@@)
// sub_140881720: calls sub_14055f110(a2, tmp, 1), then tail-calls sub_1408806e0(*(u64*)a2 + *(u32*)(a2+0x120)).
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorBash(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(140881720);
    char buf[24];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)buf, 1);
    return CombatBehaviorBash_Enter(*(unsigned long long*)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_140881750  name: CombatBehaviorTreeNodeObject<CombatBehaviorBlock>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorBlock@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorBlock@@)
// sub_140881750: call sub_14055f110 for a 0x18-byte record, zero 3 qwords at obj+offset, tail-call sub_140880070.
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorBlock(CombatBehaviorTreeNodeObject* apThread /* name src: FO4_PDB */) {
    SKD_FN(140881750);
    unsigned char record[0x18];  // src: GUESS (medium) 0x18-byte record filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)record, 0x18);
    unsigned offset = ((Struct_14055f460_out*)record)->offset;  // src: GUESS (medium) offset field of the record
    Struct_140881750_block* block = (Struct_140881750_block*)((char*)(*(void**)(apThread)) + offset);  // src: GUESS (medium) block inside obj's base
    block->unk00 = 0;
    block->unk08 = 0;
    block->unk10 = 0;
    return CombatBehaviorBlock_Enter((char*)(*(void**)(apThread)) + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408817a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorBlockAttack>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorBlockAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorBlockAttack@@)
// body: MUDCRAB (unmapped/support/Function_8817a0.cpp)
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorBlockAttack(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408817a0);
    {
        unsigned char out[16];  // src: GUESS (medium) // 16-byte scratch filled by ReserveAdvance
        ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)out, 16);
        Struct_1408817a0_slot* slot = (Struct_1408817a0_slot*)(*(char**)apThread + ((Struct_14055f460_out*)out)->offset);  // src: GUESS (medium)
        slot->unk00 = 0;
        slot->unk08 = 0;
    }
    CombatBehaviorThread_EvaluateTargetRange(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_140887f60  name: CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<ConditionalChildSelector> >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<ConditionalChildSelector> >::`scalar deleting destructor', vtable sim 0.74)
// sub_140887f60: scalar deleting destructor (base dtor, then optional sized free of 0x28 bytes); returns this
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_ConditionalChildSelector(unsigned int flags) {
    SKD_FN(140887f60);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140887fa0  name: CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<RandomValueChildSelector> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140887fa0: scalar deleting destructor; calls base dtor, frees this (size 0x28) if flags&1, returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_RandomValueChildSelector(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140887fa0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140887fe0  name: CombatBehaviorTreeNodeObject<CombatBehaviorAdvance>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorAdvance>::`scalar deleting destructor', vtable sim 0.74)
// sub_140887fe0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorAdvance(unsigned int flag) {
    SKD_FN(140887fe0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140888020  name: CombatBehaviorTreeNodeObject<CombatBehaviorBackoff>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorBackoff>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting dtor: sub_140875320(this); if (flag & 1) free(this, 0x28); return this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorBackoff(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140888020);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_140888060  name: CombatBehaviorTreeNodeObject<CombatBehaviorCircle>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorCircle>::`scalar deleting destructor', vtable sim 0.74)
// sub_140888060: destructor body via sub_140875320, then conditional sized free (0x28) when flags&1; returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorCircle(unsigned int flags) {
    SKD_FN(140888060);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408880a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorCircleDistant>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorCircleDistant>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408880a0: scalar deleting dtor (base dtor, then conditional free of 0x28-byte object, returns this)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorCircleDistant(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408880a0);
    this->Destruct();
    // Bit 0 of the flag argument requests freeing the object itself.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408880e0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFallback>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFallback>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFallback(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1408880e0);
    this->Destruct();
    // Scalar deleting destructor: free the object only when bit 0 is set.
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140888120  name: CombatBehaviorTreeNodeObject<CombatBehaviorFallbackToRanged>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFallbackToRanged>::`scalar deleting destructor', vtable sim 0.74)
// sub_140888120: call sub_140875320(self); if (flag & 1) sized-release self (0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFallbackToRanged(unsigned int releaseFlag /* src: GUESS (medium) */) {
    SKD_FN(140888120);
    this->Destruct();
    if ((releaseFlag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140888160  name: CombatBehaviorTreeNodeObject<CombatBehaviorReposition>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorReposition>::`scalar deleting destructor', vtable sim 0.74)
// sub_140888160: call sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorReposition(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140888160);
    this->Destruct();
    // bit 0 selects the extra call with argument 0x28
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408881a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorSurround>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorSurround>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor: runs base dtor sub_140875320, then sized free (0x28) if flags&1; returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorSurround(unsigned int flags) {
    SKD_FN(1408881a0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408893a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<ConditionalChildSelector> >::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorChildSelector@VConditionalChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorChildSelector@VConditionalChildSelector@@@@)
// sub_1408893a0: CombatBehaviorTreeNodeObject -- reserve 1 byte of node state in the tree's state buffer (a2), then
// look the child index up (sub_140870110(state + 1, thread context +0x138, -1)); found -> sub_140872ff0(ctx, index)
// (tail call), else sub_1408732d0(ctx, 1) and sub_140872fa0(ctx) (tail call).
// The reserve's out record is {buffer*, u32 old used} = 0x10 bytes at [rsp+0x20] (sub_14055f110 writes +0 and +8).
// sub_140872fa0 is CombatBehaviorThread::Ascend.
void CombatBehaviorTreeNodeObject::Enter_ConditionalChildSelector(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408893a0);
    Reserve reserveOut;  // src: GUESS (medium) out record of the 1-byte reserve
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&reserveOut, 1);
    char* state = *(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos;  // src: GUESS (medium) this state slot in the tree buffer
    Struct_1408893a0_tlsCtx* tlsCtx = (Struct_1408893a0_tlsCtx*)&tls_currentThread;  // src: GUESS (medium) thread context pointer
    int childIndex = ConditionalChildSelector_SelectChild(state + 1, ((Struct_1408893a0_unk00*)tlsCtx->currentThread)->currentNode, -1);  // src: GUESS (medium) child lookup result
    if (childIndex != -1) {
        ((void (*)(char* ctx /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */))CombatBehaviorThread_Descend)((char*)tlsCtx->currentThread, childIndex);
        return;
    }
    ((void (*)(char* ctx /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */))CombatBehaviorThread_SetStatus)((char*)tlsCtx->currentThread, true);
    CombatBehaviorThread_Ascend((char*)tlsCtx->currentThread);
}

// sub_140889430  name: CombatBehaviorTreeNodeObject<CombatBehaviorChildSelector<RandomValueChildSelector> >::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorChildSelector@VRandomValueChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorChildSelector@VRandomValueChildSelector@@@@)
// sub_140889430: TLS-indexed slot lookup; zero a dword, query sub_14086fba0, then tail-dispatch to sub_140872ff0 or sub_140872fa0.
void CombatBehaviorTreeNodeObject::Enter_RandomValueChildSelector(void** owner /* src: GUESS (low) */) {
    SKD_FN(140889430);
    struct {
        unsigned long long q;
        unsigned int off;
        unsigned int pad;
    } slot;  // src: GUESS (medium); sub_14055f110 writes {ptr; u32 offset @+8}; retail reads the offset from +8
    (void)(this);
    ByteBuffer_ReserveAdvance(owner, (clib::CombatBehaviorStack__ObjectPtr*)&slot, 8);
    ((Struct_140889430_owner*)((char*)owner[0] + slot.off))->unk04 = 0;
    Struct_140889430_base* base = (Struct_140889430_base*)((char*)owner[0] + ((Struct_14055f420_apThread*)owner)->stackPos);  // src: GUESS (medium)
    Struct_1408893a0_tlsCtx* tls = (Struct_1408893a0_tlsCtx*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x6a0);  // src: GUESS (medium)
    unsigned int idx = CombatBehaviorTreeNode_SelectWeightedChild(&base->childSelector, ((Struct_14087ca20_unk00*)tls->currentThread)->currentNode, 0xFFFFFFFFu);  // src: GUESS (low)
    CombatBehaviorThread* thread = (CombatBehaviorThread*)tls->currentThread;  // src: GUESS (low)
    if (idx != 0xFFFFFFFFu)
        return CombatBehaviorThread_Descend((char*)thread, (char*)(unsigned long long)idx);
    CombatBehaviorThread_SetStatus((char*)thread, (char*)1);
    return CombatBehaviorThread_Ascend((char*)tls->currentThread);
}

// sub_1408894d0  name: CombatBehaviorTreeNodeObject<CombatBehaviorAdvance>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorAdvance@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorAdvance@@)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorAdvance(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408894d0);
    unsigned char hdr[0x20];  // src: GUESS (medium) header copied out of owner
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)hdr, 0x20);
    // Zero a 32-byte slot at the offset stored in hdr+8.
    Struct_1408894d0_slot* slot = (Struct_1408894d0_slot*)((char*)*apThread + ((Struct_14055f460_out*)hdr)->offset);  // src: GUESS (medium)
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0;
    slot->unk18 = 0;
    return CombatBehaviorAdvance_Enter((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

namespace {
struct BehaviorStackEntry {
    unsigned long long unk00;
    unsigned int offset;
    unsigned int unk0C;
};
// pushes an entry of `size` bytes on the behaviour thread's data stack (its first member) and returns its offset
inline unsigned int PushBehaviorStack(void* thread, unsigned int size) {
    BehaviorStackEntry entry;
    ByteBuffer_ReserveAdvance((void**)thread, (clib::CombatBehaviorStack__ObjectPtr*)&entry, size);
    return entry.offset;
}
}

// sub_140889520  name: CombatBehaviorTreeNodeObject<CombatBehaviorBackoff>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorBackoff@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorBackoff@@)
// sub_140889520: zero two qwords at (*obj + off) then tail-call sub_1408854b0(*obj + obj->u32[0x120]).
// body: MUDCRAB (unmapped/support/Function_889520.cpp)
char CombatBehaviorTreeNodeObject::Enter_CombatBehaviorBackoff(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(140889520);
    const unsigned int offset = PushBehaviorStack(apThread, 16);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    slot[0] = 0;
    slot[1] = 0;
    return CombatBehaviorBackoff_Enter(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_140889560  name: CombatBehaviorTreeNodeObject<CombatBehaviorCircle>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorCircle@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorCircle@@)
// sub_140889560: zero two qwords at (*a2 + off from sub_14055f110), then tail-call sub_140884a10(*a2 + a2->u32[0x120]).
// body: MUDCRAB (unmapped/support/Function_889560.cpp)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorCircle(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(140889560);
    const unsigned int offset = PushBehaviorStack(apThread, 16);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    slot[0] = 0;
    slot[1] = 0;
    return CombatBehaviorCircle_Enter((long long)(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120)));
}

// sub_1408895a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorCircleDistant>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorCircleDistant@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorCircleDistant@@)
// sub_1408895a0: zero a qword at (*a2 + local dword), then tail-call sub_140885af0(*a2 + a2->off120)
// body: MUDCRAB (unmapped/support/Function_8895a0.cpp)
char CombatBehaviorTreeNodeObject::Enter_CombatBehaviorCircleDistant(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408895a0);
    const unsigned int offset = PushBehaviorStack(apThread, 8);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    *slot = 0;
    return CombatBehaviorCircleDistant_Enter(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_1408895e0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFallback>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFallback@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFallback@@)
// sub_1408895e0: fill 0x18-byte temp via sub_14055f110, zero 3 qwords at base+temp.b, tail-call sub_140883b10(base+[a2+0x120])
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFallback(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408895e0);
    Buf18 buf;  // src: GUESS (medium) scratch filled by sub_14055f110
    // ReserveAdvance writes the reserved slot's offset into buf.b
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&buf, 0x18);
    Struct_1408895e0_p* p = (Struct_1408895e0_p*)(*(char**)apThread + buf.b);  // src: GUESS (medium) slot inside the owner's block
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk00 = 0;
    return CombatBehaviorFallback_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_140889630  name: CombatBehaviorTreeNodeObject<CombatBehaviorFallbackToRanged>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFallbackToRanged@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFallbackToRanged@@)
// sub_140889630: call sub_14055f110 to get an offset, zero 16 bytes at base+offset, tail-call sub_140884330 on base+field120.
// body: MUDCRAB (unmapped/support/Function_889630.cpp)
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFallbackToRanged(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(140889630);
    const unsigned int offset = PushBehaviorStack(apThread, 16);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    slot[0] = 0;
    slot[1] = 0;
    return CombatBehaviorFallbackToRanged_Enter(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_140889670  name: CombatBehaviorTreeNodeObject<CombatBehaviorReposition>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorReposition@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorReposition@@)
// sub_140889670: zero 32 bytes at (*a2 + out.off), then tail-call sub_140883400(*a2 + a2->field120).
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorReposition(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(140889670);
    char buf[0x20];  // src: GUESS (high) 32-byte scratch filled by ByteBuffer::ReserveAdvance
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)buf, 0x20);
    unsigned off = ((Struct_14055f460_out*)buf)->offset;  // src: GUESS (medium) offset returned in the scratch block
    Struct_1408894d0_slot* slot = (Struct_1408894d0_slot*)(*(char**)apThread + off);  // src: GUESS (medium) zeroed block inside *self
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0;
    slot->unk18 = 0;
    return CombatBehaviorReposition_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408896c0  name: CombatBehaviorTreeNodeObject<CombatBehaviorSurround>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorSurround@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorSurround@@)
// sub_1408896c0: fills 8-byte scratch via sub_14055f110, zeroes qword at (base + hi dword), tail-calls sub_1408835e0 on base + field@0x120.
// body: MUDCRAB (unmapped/support/Function_8896c0.cpp)
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorSurround(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408896c0);
    const unsigned int offset = PushBehaviorStack(apThread, 8);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    *slot = 0;
    CombatBehaviorSurround_Enter(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_140891f60  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindAllyAttackLocation>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFindAllyAttackLocation>::`scalar deleting destructor', vtable sim 0.74)
// sub_140891f60: scalar deleting destructor (base dtor, then conditional sized free of 0x28 bytes); returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFindAllyAttackLocation(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(140891f60);
    this->Destruct();
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140891fa0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindAttackLocation>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFindAttackLocation>::`scalar deleting destructor', vtable sim 0.74)
// Deleting-dtor wrapper: base teardown via sub_140875320, then sized free (0x28) when flags&1; returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFindAttackLocation(unsigned int flags) {
    SKD_FN(140891fa0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_140891fe0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindLateralAttackLocation>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFindLateralAttackLocation>::`scalar deleting destructor', vtable sim 0.74)
// sub_140891fe0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFindLateralAttackLocation(unsigned int flags) {
    SKD_FN(140891fe0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140892380  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindAllyAttackLocation>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindAllyAttackLocation@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindAllyAttackLocation@@)
// sub_140892380: calls sub_14055f110 to fill a 16-byte out-buffer, zeroes two qwords at base+off, tail-calls sub_14088e5b0 on base+field[0x120].
// body: MUDCRAB (unmapped/support/Function_892380.cpp)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFindAllyAttackLocation(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(140892380);
    const unsigned int offset = PushBehaviorStack(apThread, 16);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    slot[0] = 0;
    slot[1] = 0;
    return CombatBehaviorFindAllyAttackLocation_Enter(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// Struct_1408923c0_obj: the byte-buffer object: base pointer at +0, offset field at +0x120; src: SHAPE (class not known)
struct Struct_1408923c0_obj {
    void* unk00;
    unsigned char _pad_8[0x118];
    unsigned unk120;
};
static_assert(sizeof(Struct_1408923c0_obj) == 0x128, "Struct_1408923c0_obj layout");

// sub_1408923c0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindAttackLocation>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindAttackLocation@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindAttackLocation@@)
// sub_1408923c0: zero a qword at (*a2 + off) then tail-call sub_14088e140 on (*a2 + a2->off120)
// body: MUDCRAB (unmapped/support/Function_8923c0.cpp)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFindAttackLocation(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408923c0);
    const unsigned int offset = PushBehaviorStack(apThread, 8);
    unsigned long long* slot = (unsigned long long*)((char*)*apThread + offset);
    *slot = 0;
    return CombatBehaviorFindAttackLocation_Enter((char*)*apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_140892400  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindLateralAttackLocation>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindLateralAttackLocation@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindLateralAttackLocation@@)
// body: MUDCRAB (unmapped/support/Function_892400.cpp)
char CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFindLateralAttackLocation(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(140892400);
    const unsigned int offset = PushBehaviorStack(apThread, 8);
    unsigned long long* slot = (unsigned long long*)((char*)*apThread + offset);
    *slot = 0;
    return CombatBehaviorFindLateralAttackLocation_Enter((char*)*apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_14089cb50  name: CombatBehaviorTreeNodeObject<CombatBehaviorChase>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorChase>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorChase(unsigned int freeAfter /* src: GUESS (medium) */) {
    SKD_FN(14089cb50);
    this->Destruct();
    if ((freeAfter & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089cb90  name: CombatBehaviorTreeNodeObject<CombatBehaviorFlank>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFlank>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFlank(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14089cb90);
    // Base destructor first, then the optional free of the 0x28-byte object.
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089cbd0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFlankDistant>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFlankDistant>::`scalar deleting destructor', vtable sim 0.74)
// sub_14089cbd0: calls sub_140875320(a1); if (a2 & 1) calls sub_1415a743c(a1, 0x28); returns a1.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFlankDistant(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14089cbd0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089cc10  name: CombatBehaviorTreeNodeObject<CombatBehaviorStalk>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorStalk>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorStalk(unsigned int freeAfter /* src: GUESS (medium) */) {
    SKD_FN(14089cc10);
    this->Destruct();
    // Flag bit 0 requests freeing the object's storage (0x28 bytes).
    if (freeAfter & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089cfe0  name: CombatBehaviorTreeNodeObject<CombatBehaviorChase>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorChase@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorChase@@)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorChase(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(14089cfe0);
    unsigned char outBuf[0x20];  // src: GUESS (medium) scratch filled by sub_14055f110
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)outBuf, 0x20);
    unsigned offset = ((Struct_14055f460_out*)outBuf)->offset;  // src: GUESS (medium) offset read from the filled buffer
    Struct_14089cfe0_slots* slots = (Struct_14089cfe0_slots*)((char*)*apThread + offset);  // src: GUESS (medium) zero-filled block of four qwords
    slots->unk00 = 0;
    slots->unk08 = 0;
    slots->unk10 = 0;
    slots->unk18 = 0;
    unsigned tailOffset = ((Struct_14055f420_apThread*)apThread)->stackPos;  // src: GUESS (medium) second offset stored in the object
    return CombatBehaviorChase_Enter((char*)*apThread + tailOffset);
}

// sub_14089d030  name: CombatBehaviorTreeNodeObject<CombatBehaviorFlank>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFlank@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFlank@@)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFlank(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(14089d030);
    struct Out {
        char pad[8];
        unsigned slotOffset; /* src: GUESS (medium) */
    };
    Out outBuf;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&outBuf, 0x20);
    Struct_1408894d0_slot* slots = (Struct_1408894d0_slot*)(*(long long*)apThread + outBuf.slotOffset);  // src: GUESS (medium)
    slots->unk00 = 0;
    slots->unk08 = 0;
    slots->unk10 = 0;
    slots->unk18 = 0;
    return CombatBehaviorFlank_Enter((long long*)(*(long long*)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos));
}

// sub_14089d080  name: CombatBehaviorTreeNodeObject<CombatBehaviorFlankDistant>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFlankDistant@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFlankDistant@@)
// sub_14089d080: call sub_14055f110 for a 16-byte out-slot, zero two qwords at base+off, tail-call sub_140898ac0.
// body: MUDCRAB (unmapped/support/Function_89d080.cpp)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFlankDistant(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(14089d080);
    const unsigned int offset = PushBehaviorStack(apThread, 16);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    slot[0] = 0;
    slot[1] = 0;
    return CombatBehaviorFlankDistant_Enter(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_14089d0c0  name: CombatBehaviorTreeNodeObject<CombatBehaviorStalk>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorStalk@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorStalk@@)
// sub_14089d0c0: init 0x18-byte record via sub_14055f110 at *(a2)+off, zero 3 qwords, tail-call sub_1408984c0
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorStalk(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(14089d0c0);
    struct Tmp {
        unsigned long long a;
        unsigned int off;
        unsigned int b;
        unsigned long long c;
    } rec;  // src: GUESS (medium) 0x18-byte record filled by sub_14055f110
    (void)(this);
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&rec, 0x18);
    // reserved record gives the offset of the slot to clear
    Struct_140881750_block* slot = (Struct_140881750_block*)(*(char**)apThread + rec.off);  // src: GUESS (medium)
    slot->unk00 = 0;
    slot->unk10 = 0;
    slot->unk08 = 0;
    return CombatBehaviorStalk_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408a6a30  name: CombatBehaviorTreeNodeObject<CombatBehaviorFlee>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFlee>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6a30: scalar deleting-dtor shape: run base teardown, free this (size 0x28) if flags&1, return this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFlee(unsigned int flags) {
    SKD_FN(1408a6a30);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6a70  name: CombatBehaviorTreeNodeObject<CombatBehaviorFleeThroughDoor>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFleeThroughDoor>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6a70: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFleeThroughDoor(unsigned int flag) {
    SKD_FN(1408a6a70);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6ab0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFleeToAlly>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFleeToAlly>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6ab0: scalar deleting dtor wrapper (base dtor, then optional delete of 0x28-byte object if flag bit0 set; returns this)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFleeToAlly(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a6ab0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6af0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFleeToCover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFleeToCover>::`scalar deleting destructor', vtable sim 0.74)
// Scalar deleting destructor thunk: base dtor, then conditional sized delete (size 0x28) when flag bit 0 is set; returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFleeToCover(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1408a6af0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6b30  name: CombatBehaviorTreeNodeObject<CombatBehaviorForceSuccess>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorForceSuccess>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6b30: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorForceSuccess(unsigned int flags /* src: GUESS (low) (bit 0 gates the second call) */) {
    SKD_FN(1408a6b30);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6b70  name: CombatBehaviorTreeNodeObject<CombatBehaviorHide>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorHide>::`scalar deleting destructor', vtable sim 0.74)
// Calls sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) calls sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorHide(unsigned int flags) {
    SKD_FN(1408a6b70);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6bb0  name: CombatBehaviorTreeNodeObject<CombatBehaviorTrackTarget>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorTrackTarget>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408a6bb0: scalar deleting destructor thunk (dtor; if (flags & 1) free(this, 0x28); return this)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorTrackTarget(unsigned int flags) {
    SKD_FN(1408a6bb0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a72d0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFlee>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFlee@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFlee@@)
// sub_1408a72d0: query 16-byte record via sub_14055f110, zero qword + store FLT_MAX at base+off, tail-call sub_1408a08c0.
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFlee(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a72d0);
    unsigned char record[16];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)record, 0x10);
    unsigned int recordOffset = ((Struct_14055f460_out*)record)->offset;  // src: GUESS (medium)
    Struct_14055f460_slot* slot = (Struct_14055f460_slot*)(*(char**)apThread + recordOffset);  // src: GUESS (medium)
    slot->unk00 = 0;
    slot->unk08 = 0x7F7FFFFF;  // FLT_MAX bit pattern
    // tail call: base pointer plus the offset stored at self+0x120 (not covered by the header)
    return CombatBehaviorFlee_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408a7320  name: CombatBehaviorTreeNodeObject<CombatBehaviorFleeThroughDoor>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFleeThroughDoor@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFleeThroughDoor@@)
// sub_1408a7320: zero a qword at (*self + out[1]) then tail-call sub_14089fa20(*self + u32 at byte offset 0x120 of self)
// body: MUDCRAB (unmapped/support/Function_8a7320.cpp)
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFleeThroughDoor(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a7320);
    const unsigned int offset = PushBehaviorStack(apThread, 8);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    *slot = 0;
    return CombatBehaviorFleeThroughDoor_Enter(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_1408a7360  name: CombatBehaviorTreeNodeObject<CombatBehaviorFleeToAlly>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFleeToAlly@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFleeToAlly@@)
// sub_1408a7360: zero a qword at (*a2 + out dword), then tail-call sub_14089f240(*a2 + a2->off120).
// body: MUDCRAB (unmapped/support/Function_8a7360.cpp)
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFleeToAlly(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a7360);
    const unsigned int offset = PushBehaviorStack(apThread, 8);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    *slot = 0;
    return CombatBehaviorFleeToAlly_Enter(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_1408a73a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFleeToCover>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFleeToCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFleeToCover@@)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFleeToCover(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a73a0);
    struct Out {
        long long x;
        unsigned int slotOffset /* src: GUESS (medium) */;
        char rest[12];
    } rec;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)&rec, 0x18);
    char* buf = (char*)*apThread;  // src: GUESS (medium)
    Struct_1408895e0_p* slots = (Struct_1408895e0_p*)(buf + rec.slotOffset);  // src: GUESS (medium)
    slots->unk00 = 0;
    slots->unk08 = 0;
    slots->unk10 = 0;
    return CombatBehaviorFleeToCover_Enter((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408a73f0  name: CombatBehaviorTreeNodeObject<CombatBehaviorForceSuccess>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorForceSuccess@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorForceSuccess@@)
// sub_1408a73f0: TLS-slot lookup at +0x6a0, then sub_1408732d0(slot,0) and tail-call sub_140872fa0(slot).
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorForceSuccess(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a73f0);
    char outBuf[16];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)outBuf, 1);
    unsigned int slotIndex = (g_tls_index);  // src: GUESS (medium) TLS index
    // TLS block pointer for this thread, indexed by the module's slot, then +0x6a0 holds the slot entry.
    Struct_1408893a0_tlsCtx* slotEntry = (Struct_1408893a0_tlsCtx*)((char*)((char**)__readgsqword(0x58))[slotIndex] + 0x6a0);  // src: GUESS (medium)
    CombatBehaviorThread_SetStatus((char*)slotEntry->currentThread, 0);
    // Tail-call into CombatBehaviorThread::Ascend.
    return CombatBehaviorThread_Ascend((char*)slotEntry->currentThread);
}

// sub_1408a7440  name: CombatBehaviorTreeNodeObject<CombatBehaviorHide>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorHide@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorHide@@)
// sub_1408a7440: pushes a 4-float command block onto the stream and triggers actor update + vfunc +0x530.
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorHide(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a7440);
    (void)(this);
    void* out[2];  // src: GUESS (medium) scratch for the reserved stream range
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)out, 0x14);
    Struct_1408a7440_cmdDst* cmdDst /* src: GUESS (medium) */ = (Struct_1408a7440_cmdDst*)((char*)*apThread + *((unsigned int*)out + 2));
    *(uint64_t*)cmdDst = 0;
    *(uint64_t*)&cmdDst->timerStart = 0;
    *(float*)cmdDst = AITimer_fTimer;
    cmdDst->unk04 = 0x461c4000;
    cmdDst->timerStart = AITimer_fTimer;
    cmdDst->unk0C = 0x3f800000;

    Struct_1408a7440_tlsBlock* tlsBlock /* src: GUESS (low) */ = (Struct_1408a7440_tlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    Struct_1408a7440_ctx* ctx = tlsBlock->currentThread;  // src: GUESS (low) per-thread AI context
    CombatController* aiState /* src: GUESS (low) */ = (CombatController*)ctx->controller->unk20;  // src: GUESS (confidence: low) (read off the code: member Struct_1408a7440_ctx_unk158::unk20 (char*, 8 bytes at +0x20))

    char* target;  // src: GUESS (medium) move target object
    unsigned int handle;  // src: GUESS (medium) target handle
    if (aiState->cacheCount != 0) {
        target = (char*)aiState->cachedAttacker;
        handle = 0;
    } else {
        handle = aiState->attackerHandle;
        target = nullptr;
    }

    HandlePair hp;  // src: GUESS (medium) handle/pointer pair passed to the resolver
    hp.h = handle;
    hp.ptr = target;

    RefGuard guard;  // src: GUESS (medium) keeps the resolved target ref alive
    if (handle != 0) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&hp.h, &guard.p);
        target = guard.p;
        ctx = tlsBlock->currentThread;
    }
    guard.p2 = target;

    __m128i ctxVec = _mm_loadu_si128((const __m128i*)&ctx->contextRef);  // src: GUESS (low) packed base and offset
    __m128i ctxVecCopy = ctxVec;  // src: GUESS (low) copy for lane access
    Struct_1408893a0_tlsCtx* base_ptr = (Struct_1408893a0_tlsCtx*)_mm_cvtsi128_si64(ctxVec);  // src: GUESS (low) array base
    Struct_1408893a0_tlsCtx* p_item = nullptr;  // src: GUESS (low) selected item slot
    if (base_ptr != 0) {
        uint32_t itemOffset = ((uint32_t*)&ctxVecCopy)[2];  // src: GUESS (low) offset lane
        p_item = (Struct_1408893a0_tlsCtx*)((char*)base_ptr->currentThread + itemOffset);
    }

    if (p_item->currentThread && (p_item->currentThread->unk94 & 1) != 0) {
        CombatController* arg = (CombatController*)ctx->controller->unk20;  // src: GUESS (low) AI state argument
        CombatController_ForceStance((char*)arg, 1);
    }

    ((Actor*)target)->DrawWeaponMagicHands(1);
}

// sub_1408a75b0  name: CombatBehaviorTreeNodeObject<CombatBehaviorTrackTarget>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorTrackTarget@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorTrackTarget@@)
// sub_1408a75b0: calls sub_14055f110 into a local buffer, then tail-calls sub_1408baf60(*a2 + buf[8], <float>, 0)
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorTrackTarget(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408a75b0);
    unsigned char buffer[16];  // src: GUESS (medium)
    (void)(this);
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)buffer, 8);
    unsigned int offset = ((Struct_14055f460_out*)buffer)->offset;  // src: GUESS (medium)
    return CombatBehaviorTrackTarget_ctor(*(unsigned long long*)apThread + offset, kFloat_Max, 0);
}

// sub_1408af5c0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af5c0: scalar-deleting wrapper, base cleanup then optional free(this, 0x28), returns this
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_WeightedRandomChildSelector(unsigned int flags) {
    SKD_FN(1408af5c0);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af600  name: CombatBehaviorTreeNodeObject<CombatBehaviorDiveBomb>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorDiveBomb>::`scalar deleting destructor', vtable sim 0.74)
// scalar deleting destructor: dtor body call, optional sized free (0x28), returns this
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorDiveBomb(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408af600);
    this->Destruct();
    if (flags & 1) {
        operator_delete_sized(this, 0x28);
    }
    return this;
}

// sub_1408af640  name: CombatBehaviorTreeNodeObject<CombatBehaviorFlyingAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFlyingAttack>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af640: scalar deleting destructor thunk (base dtor, then optional free of 0x28 bytes); returns this
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFlyingAttack(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408af640);
    this->Destruct();
    // bit 0 of flags requests freeing the object's 0x28-byte storage
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af680  name: CombatBehaviorTreeNodeObject<CombatBehaviorGroundAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorGroundAttack>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af680: deleting-destructor wrapper: run body, optionally free 0x28-byte block, return this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorGroundAttack(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(1408af680);
    this->Destruct();
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af6c0  name: CombatBehaviorTreeNodeObject<CombatBehaviorHover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorHover>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af6c0: scalar deleting destructor wrapper (base dtor, then optional free of 0x28-byte object)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorHover(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408af6c0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af700  name: CombatBehaviorTreeNodeObject<CombatBehaviorLand>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorLand>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af700: scalar deleting destructor (base dtor, then sized delete if flags&1), returns this
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorLand(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408af700);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408af740  name: CombatBehaviorTreeNodeObject<CombatBehaviorOrbit>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorOrbit>::`scalar deleting destructor', vtable sim 0.74)
// Deleting-dtor thunk: run dtor body; if (flags & 1) free this with size 0x28; return this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorOrbit(unsigned int flags) {
    SKD_FN(1408af740);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af780  name: CombatBehaviorTreeNodeObject<CombatBehaviorOrbitDistant>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorOrbitDistant>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af780: call sub_140875320(self); if (flags & 1) sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorOrbitDistant(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408af780);
    this->Destruct();
    // bit 0 requests the extra call with argument 0x28
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af7c0  name: CombatBehaviorTreeNodeObject<CombatBehaviorPerchAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorPerchAttack>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af7c0: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorPerchAttack(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(1408af7c0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408af800  name: CombatBehaviorTreeNodeObject<CombatBehaviorTakeoff>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorTakeoff>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408af800: scalar deleting destructor (dtor; if (flags&1) free(this, 0x28); return this)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorTakeoff(unsigned int flags) {
    SKD_FN(1408af800);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408b0450  name: CombatBehaviorTreeNodeObject<CombatBehaviorFallbackSelector<WeightedRandomChildSelector> >::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@V?$CombatBehaviorFallbackSelector@VWeightedRandomChildSelector@@@@)
// sub_1408b0450: query via sub_14055f110, stamp two dwords at base+off, tail-call sub_1408b0010.
void CombatBehaviorTreeNodeObject::Enter_WeightedRandomChildSelector(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0450);
    (void)((long long)this);
    unsigned char out[12];  // src: GUESS (medium) query result buffer
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)out, 12);
    unsigned offset = ((Struct_14055f460_out*)out)->offset;  // src: GUESS (medium) offset from query result
    Struct_1408b0450_target* target = (Struct_1408b0450_target*)((char*)*apThread + offset);  // src: GUESS (medium) record inside self
    target->unk04 = 0;
    target->childIndex = 0xFFFFFFFFu;
    CombatBehaviorFallbackSelector_Enter((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b04a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorDiveBomb>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorDiveBomb@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorDiveBomb@@)
// sub_1408b04a0: init-call, zero qword at this->base+v5, tail-call sub_1408a9550(base + this->+0x120)
// body: MUDCRAB (unmapped/support/Function_8b04a0.cpp)
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorDiveBomb(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b04a0);
    const unsigned int offset = PushBehaviorStack(apThread, 8);
    unsigned long long* slot = (unsigned long long*)(*(char**)apThread + offset);
    *slot = 0;
    return CombatBehaviorDiveBomb_Enter(*(char**)apThread + *(unsigned int*)((char*)apThread + 0x120));
}

// sub_1408b04e0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFlyingAttack>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFlyingAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFlyingAttack@@)
// Fills a 0x30-byte record at (*a2 + offset) with zeros and float defaults, then tail-calls sub_1408ac6e0.
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFlyingAttack(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b04e0);
    unsigned char buf[16];  // src: GUESS (medium) sub_14055f110 writes {ptr; u32 @+8} (0xc)
    unsigned int recordOffset;  // src: GUESS (medium) offset read from buf+8
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)buf, 0x30);
    recordOffset = *(unsigned int*)((char*)&buf[0] + 8);
    char* base = *(char**)apThread;
    Struct_1408b04e0_record* record = (Struct_1408b04e0_record*)(base + recordOffset);  // src: GUESS (medium) 0x30-byte record being filled
    record->unk00 = 0;
    record->unk08 = 0;
    record->unk10 = 0;
    record->unk18 = NiPoint3_ZERO;
    record->unk1C = g_HighProcessData_ctor_float;
    record->unk20 = g_HighProcessData_ctor_float_2;
    *(unsigned long long*)((Struct_1408b04e0_record_2*)record)->unk24 = 0;
    return CombatBehaviorFlyingAttack_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b0550  name: CombatBehaviorTreeNodeObject<CombatBehaviorGroundAttack>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorGroundAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorGroundAttack@@)
// sub_1408b0550: allocate 0x18-byte slot via sub_14055f110, bump global counter, zero 3 qwords, tail-call sub_1408aa950
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorGroundAttack(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0550);
    void* slotBuf[3];  // src: GUESS (medium) receives the 0x18-byte allocation
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)slotBuf, 0x18);
    unsigned slotOffset = ((Struct_14055f460_out*)slotBuf)->offset;  // src: GUESS (medium) offset of new slot within pool
    Struct_1408b0550_slot* slot = (Struct_1408b0550_slot*)((char*)*apThread + slotOffset);  // src: GUESS (medium) newly allocated slot
    ++unsigned_CombatBehaviorGroundAttack_uiActiveCount;
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0;
    return CombatBehaviorGroundAttack_Enter((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b05a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorHover>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorHover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorHover@@)
// sub_1408b05a0: fill 0x18-byte record at (*self + scratch.off) with zeros, bump DAT_14325533c, tail-call sub_1408a9a40(*self + self->+0x120).
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorHover(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b05a0);
    void* scratch[3];  // src: GUESS (medium) (filled by sub_14055f110 with 0x18 bytes)
    // sub_14055f110 = ByteBuffer::ReserveAdvance: reserves the 0x18-byte slot into scratch
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)scratch, 0x18);
    unsigned recordOff = ((Struct_14055f460_out*)scratch)->offset;  // src: GUESS (medium) (offset field of scratch)
    Struct_140881750_block* record = (Struct_140881750_block*)((char*)*apThread + recordOff);  // src: GUESS (medium)
    ++unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorHover_uiActiveCount;
    record->unk00 = 0;
    record->unk08 = 0;
    record->unk10 = 0;
    // sub_1408a9a40 = CombatBehaviorFallBack_FindRangedPositions (tail call)
    return CombatBehaviorHover_Enter((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b05f0  name: CombatBehaviorTreeNodeObject<CombatBehaviorLand>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorLand@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorLand@@)
// sub_1408b05f0: allocate-slot helper; zero 16 bytes + FLT_MAX at +0x10, bump counter, tail-call sub_1408ab2d0.
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorLand(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b05f0);
    struct {
        void* p;
        unsigned v;
    } out;
    (void)(this);
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&out, 0x18);
    Struct_1408b05f0_slot* slot = (Struct_1408b05f0_slot*)(*(char**)apThread + out.v);  // src: GUESS (medium) new entry inside pool buffer
    ++unsigned_int_CombatBehaviorTrackedFlightAction_CombatBehaviorLand_uiActiveCount;
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0x7F7FFFFF;  // FLT_MAX
    // tail-call: UpdateCombatPath (sub_1408ab2d0) on the pool entry at +0x120
    return CombatBehaviorLand_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

namespace {
// What ReserveAdvance writes back: the reserved place on the thread's stack.
struct StackPos_14055f110 {
    unsigned long long unk00;
    unsigned int offset;  // 08
    unsigned int unk0C;
};
}

// body: MUDCRAB (unmapped/support/Function_8b0640.cpp)
// sub_1408b0640  name: CombatBehaviorTreeNodeObject<CombatBehaviorOrbit>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorOrbit@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorOrbit@@)
// sub_1408b0640: zero two qwords at (*a2 + dword from helper), then tail-call sub_1408aa590 on (*a2 + a2->u32[0x120]).
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorOrbit(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0640);
    {
        StackPos_14055f110 pos;
        ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&pos, 0x10);
        unsigned long long* slot = (unsigned long long*)(*(char**)apThread + pos.offset);
        slot[0] = 0;
        slot[1] = 0;
    }
    CombatBehaviorOrbit_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b0680  name: CombatBehaviorTreeNodeObject<CombatBehaviorOrbitDistant>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorOrbitDistant@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorOrbitDistant@@)
// sub_1408b0680: fill 8-byte out-slot via sub_14055f110, zero qword at *(a2)+off, tail-call sub_1408ace00
// body: MUDCRAB (unmapped/support/Function_8b0680.cpp)
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorOrbitDistant(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0680);
    unsigned int offset;
    {
        struct {
            unsigned long long unk00;  // 00
            unsigned int offset08;     // 08
            unsigned int unk0C;        // 0C
        } entry;  // src: GUESS (medium) 16-byte out-slot filled by sub_14055f110
        ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&entry, 8);
        offset = entry.offset08;
    }
    *(unsigned long long*)(*(char**)apThread + offset) = 0;
    // tail-call CombatBehaviorOrbitDistant_Enter (sub_1408ace00) on the pointer at apThread+0x120
    CombatBehaviorOrbitDistant_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b06c0  name: CombatBehaviorTreeNodeObject<CombatBehaviorPerchAttack>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorPerchAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorPerchAttack@@)
// sub_1408b06c0: zero a 32-byte record at (*a2 + [a2+0x8 scratch]), then tail-call sub_1408abcf0(*a2 + [a2+0x120]).
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorPerchAttack(void** apThread /* name src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(1408b06c0);
    unsigned char scratch[0x10];  // src: GUESS (medium) scratch record filled by sub_14055f110
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)scratch, 0x20);
    unsigned scratchOffset = ((Struct_14055f460_out*)scratch)->offset;  // src: GUESS (medium) offset into a2's base
    Struct_14089cfe0_slots* record = (Struct_14089cfe0_slots*)(*(char**)apThread + scratchOffset);  // src: GUESS (medium) 32-byte record
    record->unk00 = 0;
    record->unk10 = 0;
    record->unk08 = 0;
    record->unk18 = 0;
    // tail call on the second offset stored in a2 (+0x120)
    return sub_1408abcf0(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b0710  name: CombatBehaviorTreeNodeObject<CombatBehaviorTakeoff>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorTakeoff@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorTakeoff@@)
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorTakeoff(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b0710);
    RefRelease g;
    g.p = 0;
    void* outRefs[4];  // src: GUESS (low)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)outRefs, 1);  // src: GUESS (low)
    unsigned idx = (g_tls_index);
    Struct_1408b0710_tlsBase* tlsBase = (Struct_1408b0710_tlsBase*)((char**)__readgsqword(0x58))[idx];  // src: GUESS (low)
    Struct_1408b0710_manager* manager = tlsBase->currentThread;  // src: GUESS (low)
    Struct_1408b0710_sceneRoot* sceneRoot = manager->sceneRoot;  // src: GUESS (low)
    Struct_1408b0710_node* node = (Struct_1408b0710_node*)sceneRoot->combatController;  // src: GUESS (low)
    char* queryPtr;  // src: GUESS (low)
    int queryVal;  // src: GUESS (low)
    if (node->cacheCount) {
        queryPtr = (char*)node->queryPtr;
        queryVal = 0;
    } else {
        queryVal = node->queryVal;
        queryPtr = 0;
    }
    Pair pr;
    pr.v = queryVal;
    pr.p = queryPtr;
    char* resolved = 0;  // src: GUESS (low)
    if (pr.v) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&pr.v, &resolved);
        g.p = resolved;
        queryPtr = resolved;
    }
    Actor_RequestFlight(queryPtr);
}

// sub_1408b38d0  name: CombatBehaviorTreeNodeObject<CombatBehaviorAttackLow>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorAttackLow>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b38d0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorAttackLow(unsigned int flag) {
    SKD_FN(1408b38d0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408b3910  name: CombatBehaviorTreeNodeObject<CombatBehaviorPursueTarget>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorPursueTarget>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b3910: call sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28); return self
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorPursueTarget(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408b3910);
    this->Destruct();
    // bit 0 of flags requests the follow-up call with 0x28
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408b3b30  name: CombatBehaviorTreeNodeObject<CombatBehaviorAttackLow>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorAttackLow@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorAttackLow@@)
// sub_1408b3b30: forwards a2 with a 24-byte local out-buffer and n=1 to sub_14055f110, returns its result.
void** CombatBehaviorTreeNodeObject::Enter_CombatBehaviorAttackLow(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b3b30);
    // 24-byte out buffer the callee writes into; its contents are not read here.
    void* outBuf[3];  // src: GUESS (medium)
    return ((void**)ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)outBuf, 1));
}

// body: MUDCRAB (unmapped/support/Function_8b3b50.cpp)
// sub_1408b3b50  name: CombatBehaviorTreeNodeObject<CombatBehaviorPursueTarget>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorPursueTarget@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorPursueTarget@@)
// Reserves 8 bytes via ByteBuffer::ReserveAdvance, zeroes a qword at the returned offset, then tail-calls CombatController::UpdateCombatPath.
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorPursueTarget(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b3b50);
    {
        StackPos_14055f110 pos;
        ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&pos, 8);
        unsigned long long* slot = (unsigned long long*)(*(char**)apThread + pos.offset);
        slot[0] = 0;
    }
    return CombatBehaviorPursueTarget_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b68f0  name: CombatBehaviorTreeNodeObject<CombatBehaviorCastConcentrationSpell>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorCastConcentrationSpell>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b68f0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorCastConcentrationSpell(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1408b68f0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408b6930  name: CombatBehaviorTreeNodeObject<CombatBehaviorCastImmediateSpell>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorCastImmediateSpell>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b6930: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_14010ba70(self, 0x28); returns self
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorCastImmediateSpell(unsigned int flag) {
    SKD_FN(1408b6930);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408b6970  name: CombatBehaviorTreeNodeObject<CombatBehaviorPrepareDualCast>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorPrepareDualCast>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408b6970: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) free-thunk(self, 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorPrepareDualCast(unsigned int flag /* src: GUESS (medium) bit 0 selects the free */) {
    SKD_FN(1408b6970);
    this->Destruct();
    // bit 0 of flag requests freeing this with size 0x28 (deleting-destructor pattern)
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408b6da0  name: CombatBehaviorTreeNodeObject<CombatBehaviorCastConcentrationSpell>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorCastConcentrationSpell@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorCastConcentrationSpell@@)
char CombatBehaviorTreeNodeObject::Enter_CombatBehaviorCastConcentrationSpell(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b6da0);
    (void)(this);
    unsigned char buf[16];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)buf, 0xC);
    // buf+8 holds the reserved offset; the 9-byte record is zeroed there
    Struct_1408b6da0_slot* slot = (Struct_1408b6da0_slot*)(*(char**)apThread + ((Struct_14055f460_out*)buf)->offset);  // src: GUESS (medium)
    slot->unk00 = 0;
    slot->unk08 = 0;
    return CombatBehaviorCastConcentrationSpell_Enter(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b6de0  name: CombatBehaviorTreeNodeObject<CombatBehaviorCastImmediateSpell>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorCastImmediateSpell@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorCastImmediateSpell@@)
// sub_1408b6de0: calls sub_14055f110 into a local, zeroes qword+byte at *a2+off, tail-calls sub_1408b5180(*a2 + a2->0x120).
char CombatBehaviorTreeNodeObject::Enter_CombatBehaviorCastImmediateSpell(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b6de0);
    (void)(this);
    struct {
        unsigned long long pad;
        unsigned int off;
    } lookup;  // src: GUESS (low)
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)&lookup, 12);
    Struct_1408b6de0_field* field = (Struct_1408b6de0_field*)((char*)*apThread + lookup.off);  // src: GUESS (medium)
    // clear an 8-byte value and a trailing flag byte at the resolved field
    field->unk00 = 0;
    field->unk08 = 0;
    return CombatBehaviorCastImmediateSpell_Enter((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408b6e20  name: CombatBehaviorTreeNodeObject<CombatBehaviorPrepareDualCast>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorPrepareDualCast@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorPrepareDualCast@@)
// sub_1408b6e20: calls sub_14055f110 on a2 with a 24-byte scratch buffer, then tail-calls sub_1408b5770(*(a2) + a2->u32[0x120]).
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorPrepareDualCast(__int64 apThread /* name src: FO4_PDB */) {
    SKD_FN(1408b6e20);
    char scratch[24];  // src: GUESS (high) 24-byte out buffer passed to sub_14055f110
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)scratch, 1);
    return MagicFavorites_ValidateFavoriteEntry(*(__int64*)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408ba3a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorAttack>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorAttack(unsigned int flags) {
    SKD_FN(1408ba3a0);
    this->Destruct();
    // bit 0 of flags requests freeing the object (sized 0x28)
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408ba3e0  name: CombatBehaviorTreeNodeObject<CombatBehaviorSpecialAttack>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorSpecialAttack>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408ba3e0: scalar deleting destructor (base dtor, then sized delete of 0x28 bytes if flag bit 0)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorSpecialAttack(unsigned int flags) {
    SKD_FN(1408ba3e0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408ba700  name: CombatBehaviorTreeNodeObject<CombatBehaviorAttack>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorAttack@@)
// sub_1408ba700: calls sub_14055f110(self,&buf,1), then tail-calls sub_1408b9550(*(char**)self + *(u32*)(self+0x120)).
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorAttack(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408ba700);
    char buf[24];  // src: GUESS (medium) scratch output for sub_14055f110
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)buf, 1);
    return CombatBehaviorAttack_Enter((unsigned long long)((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos));
}

// sub_1408ba730  name: CombatBehaviorTreeNodeObject<CombatBehaviorSpecialAttack>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorSpecialAttack@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorSpecialAttack@@)
// sub_1408ba730: calls sub_14055f110 on a2 with a 24-byte scratch, then tail-calls sub_1408b9880 with *(u64*)a2 + *(u32*)(a2+0x120).
char CombatBehaviorTreeNodeObject::Enter_CombatBehaviorSpecialAttack(char* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408ba730);
    char scratch[24];  // src: GUESS (medium) out-buffer for sub_14055f110
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)scratch, 1);
    // base pointer at buffer+0, cursor offset stored at buffer+0x120
    return CombatAnimation_ExecuteFromScript((char*)(*(unsigned long long*)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos));
}

// sub_1408c19e0  name: CombatBehaviorTreeNodeObject<CombatBehaviorCheckUnreachableTarget>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorCheckUnreachableTarget>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408c19e0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) free self (size 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorCheckUnreachableTarget(unsigned int flags) {
    SKD_FN(1408c19e0);
    this->Destruct();
    // Bit 0 of flags requests freeing the 0x28-byte object (deleting-destructor pattern).
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c1a20  name: CombatBehaviorTreeNodeObject<CombatBehaviorExitWater>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408c1a20: call sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) free-sized(self, 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorExitWater(unsigned int flags) {
    SKD_FN(1408c1a20);
    this->Destruct();
    // bit 0 of flags requests freeing the object's 0x28-byte storage
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c1a60  name: CombatBehaviorTreeNodeObject<CombatBehaviorReturnToCombatArea>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorReturnToCombatArea>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408c1a60: call sub_140875320(self); if (flags & 1) free-like sub_1415a743c(self, 0x28); return self
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorReturnToCombatArea(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c1a60);
    this->Destruct();
    // flag bit 0 requests the free-like call with size 0x28
    if ((flags & 1) != 0) operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c1bf0  name: CombatBehaviorTreeNodeObject<CombatBehaviorCheckUnreachableTarget>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorCheckUnreachableTarget@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorCheckUnreachableTarget@@)
// sub_1408c1bf0: call sub_14055f110(a2, buf, 16), then zero two qwords at (*a2 + buf.dword[8]) and return that address.
unsigned long long* CombatBehaviorTreeNodeObject::Enter(unsigned long long* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408c1bf0);
    unsigned char buf[16];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)buf, 0x10);
    unsigned long long offset = ((Struct_14055f460_out*)buf)->offset;  // src: GUESS (medium)
    Struct_1408817a0_slot* slot = (Struct_1408817a0_slot*)(offset + *apThread);  // src: GUESS (medium)
    slot->unk00 = 0;
    slot->unk08 = 0;
    return (unsigned long long*)slot;  // src: GUESS (low)
}

// sub_1408c1c30  name: CombatBehaviorTreeNodeObject<CombatBehaviorExitWater>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorExitWater@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorExitWater@@)
namespace {
struct StackEntry_1408c1c30 {
    unsigned long long unk00;  // 00
    unsigned int unk08;        // 08
    unsigned int unk0C;        // 0C
};
static_assert(sizeof(StackEntry_1408c1c30) == 0x10, "StackEntry_1408c1c30 size");
}  // namespace

// body: MUDCRAB (unmapped/support/Function_8c1c30.cpp)
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorExitWater(void** target /* src: GUESS (low) */) {
    SKD_FN(1408c1c30);
    unsigned int offset;
    {
        StackEntry_1408c1c30 entry;
        ByteBuffer_ReserveAdvance(target, (clib::CombatBehaviorStack__ObjectPtr*)&entry, 8);
        offset = entry.unk08;
    }
    *(unsigned long long*)((char*)*target + offset) = 0;
    return VCombatObject_StartCombatPath((char*)*target + ((Struct_14055f420_apThread*)target)->stackPos);
}

// sub_1408c1c70  name: CombatBehaviorTreeNodeObject<CombatBehaviorReturnToCombatArea>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorReturnToCombatArea@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorReturnToCombatArea@@)
// sub_1408c1c70: fills 16-byte out-record via sub_14055f110, zeroes two qwords at base+off, tail-calls sub_1408bc3c0.
// body: MUDCRAB (unmapped/support/Function_8c1c70.cpp)
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorReturnToCombatArea(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408c1c70);
    {
        OutRec rec;  // src: GUESS (medium)
        // helper (ByteBuffer::ReserveAdvance) fills the 16-byte record
        ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&rec, 0x10);
        unsigned long long* slot = (unsigned long long*)(*(char**)apThread + rec.offset);  // src: GUESS (medium)
        slot[0] = 0;
        slot[1] = 0;
    }
    // UpdateReturnToCombatAreaPath with the field at +0x120
    CombatBehaviorThread_UpdateReturnToCombatAreaPath((long long*)(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos));
}

// sub_1408c5a90  name: CombatBehaviorTreeNodeObject<CombatBehaviorMaintainOptimalRange>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorMaintainOptimalRange>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408c5a90: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sized-release self (0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorMaintainOptimalRange(unsigned int flag) {
    SKD_FN(1408c5a90);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408c5ad0  name: CombatBehaviorTreeNodeObject<CombatBehaviorStrafe>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorStrafe>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408c5ad0: base teardown on this; if flags&1, sized free (0x28) of this; returns this
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorStrafe(unsigned int flags) {
    SKD_FN(1408c5ad0);
    this->Destruct();
    // bit 0 set: also free this 0x28-byte object (deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// body: MUDCRAB (unmapped/support/Function_8c5e00.cpp)
// sub_1408c5e00  name: CombatBehaviorTreeNodeObject<CombatBehaviorMaintainOptimalRange>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorMaintainOptimalRange@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorMaintainOptimalRange@@)
// sub_1408c5e00: fill 16-byte out-buffer via sub_14055f110, zero two qwords at base+off, tail-call sub_1408c45b0
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorMaintainOptimalRange(__int64 apThread /* name src: FO4_PDB */) {
    SKD_FN(1408c5e00);
    {
        StackPos_14055f110 pos;
        ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&pos, 0x10);
        unsigned long long* slot = (unsigned long long*)(*(char**)apThread + pos.offset);
        slot[0] = 0;
        slot[1] = 0;
    }
    return CombatBehaviorMaintainOptimalRange_Enter((__int64*)(*(char**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos));
}

// body: MUDCRAB (unmapped/support/Function_8c5e40.cpp)
// sub_1408c5e40  name: CombatBehaviorTreeNodeObject<CombatBehaviorStrafe>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorStrafe@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorStrafe@@)
// sub_1408c5e40: call sub_14055f110 to fill a scratch buffer, zero a qword at (*self + buf[2]), tail-call sub_1408c40a0(*self + self->off120).
long long CombatBehaviorTreeNodeObject::Enter_CombatBehaviorStrafe(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408c5e40);
    {
        StackPos_14055f110 pos;
        ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)&pos, 8);
        unsigned long long* slot = (unsigned long long*)(*(char**)apThread + pos.offset);
        slot[0] = 0;
    }
    return CombatBehaviorStrafe_Enter((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408cec20  name: CombatBehaviorTreeNodeObject<CombatBehaviorForceFail>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorForceFail>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408cec20: scalar deleting destructor (dtor, then operator delete(p, 0x28) if flag bit 0 set); returns this.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorForceFail(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408cec20);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408cec60  name: CombatBehaviorTreeNodeObject<CombatBehaviorSearchInvestigateDoor>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorSearchInvestigateDoor>::`scalar deleting destructor', vtable sim 0.74)
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorSearchInvestigateDoor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1408cec60);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408cf370  name: CombatBehaviorTreeNodeObject<CombatBehaviorForceFail>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorForceFail@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorForceFail@@)
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorForceFail(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408cf370);
    void* out[3];  // src: GUESS (low) scratch buffer filled by sub_14055f110
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)out, 1);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block array
    Struct_1408cf370_blk* blk = (Struct_1408cf370_blk*)tls[(g_tls_index)];  // src: GUESS (medium) per-thread slot block
    Opaque_1408cf370_thread* thread = (Opaque_1408cf370_thread*)blk->currentThread;  // src: GUESS (medium) CombatBehaviorThread instance
    ((void (*)(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */))CombatBehaviorThread_SetStatus)((char*)thread, (char*)1);
    return CombatBehaviorThread_Ascend((char*)thread);
}

// sub_1408cf3c0  name: CombatBehaviorTreeNodeObject<CombatBehaviorSearchInvestigateDoor>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorSearchInvestigateDoor@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorSearchInvestigateDoor@@)
// sub_1408cf3c0: init 0x18-byte record at *(a2)+off (qword,qword,dword=0), then tail-call sub_1408c8280
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorSearchInvestigateDoor(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408cf3c0);
    void* record[3];  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)apThread, (clib::CombatBehaviorStack__ObjectPtr*)record, 0x18);
    // offset of the new entry, returned through record+8
    unsigned slotOffset = ((Struct_14055f460_out*)record)->offset;  // src: GUESS (medium)
    Struct_1408cf3c0_entry* entry = (Struct_1408cf3c0_entry*)((char*)*(void**)apThread + slotOffset);  // src: GUESS (medium)
    entry->unk00 = 0;
    entry->unk08 = 0;
    entry->unk10 = 0;
    return CombatBehaviorSearchInvestigateDoor_Enter((char*)*(void**)apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408d1d40  name: CombatBehaviorTreeNodeObject<CombatBehaviorCastShout>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d1d40: call sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28); return self.
long long CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorCastShout(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408d1d40);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return ((long long)this);
}

// sub_1408d1ef0  name: CombatBehaviorTreeNodeObject<CombatBehaviorCastShout>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorCastShout@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorCastShout@@)
// sub_1408d1ef0: calls sub_14055f110(a2, buf, 1), then tail-calls sub_1408d1150(*(qword*)a2 + *(u32*)(a2+0x120)). (src: GUESS (low))
__int64 CombatBehaviorTreeNodeObject::Enter_CombatBehaviorCastShout(CombatBehaviorTreeNodeObject* obj /* src: GUESS (medium) */) {
    SKD_FN(1408d1ef0);
    char buf[24];  // scratch output filled by sub_14055f110 (src: GUESS (low))
    ByteBuffer_ReserveAdvance((void**)obj, (clib::CombatBehaviorStack__ObjectPtr*)buf, 1);  // src: GUESS (low)
    return CombatBehaviorCastShout_Enter(*(__int64*)obj + ((Struct_14055f420_apThread*)obj)->stackPos);
}

// sub_1408d68a0  name: CombatBehaviorTreeNodeObject<CombatBehaviorAttackFromCover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorAttackFromCover>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408d68a0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); return self
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorAttackFromCover(unsigned int flag) {
    SKD_FN(1408d68a0);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d68e0  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindCover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorFindCover>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408d68e0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sized-free(self, 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorFindCover(unsigned int freeAfter /* src: GUESS (medium) */) {
    SKD_FN(1408d68e0);
    this->Destruct();
    if ((freeAfter & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d6920  name: CombatBehaviorTreeNodeObject<CombatBehaviorWaitBehindCover>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject<CombatBehaviorWaitBehindCover>::`scalar deleting destructor', vtable sim 0.74)
// sub_1408d6920: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sub_1415a743c(self, 0x28); return self
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorWaitBehindCover(unsigned int flag) {
    SKD_FN(1408d6920);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408d6cc0  name: CombatBehaviorTreeNodeObject<CombatBehaviorAttackFromCover>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorAttackFromCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorAttackFromCover@@)
// sub_1408d6cc0: zero a 3-qword slot at *a2+off (off from out-record), then tail-call sub_1408d3d20
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorAttackFromCover(void** apThread /* name src: FO4_PDB */) {
    SKD_FN(1408d6cc0);
    (void)(this);
    char outRecord[0x18];  // src: GUESS (medium) filled by sub_14055f110
    ByteBuffer_ReserveAdvance(apThread, (clib::CombatBehaviorStack__ObjectPtr*)outRecord, 0x18);
    unsigned slotOffset = ((Struct_14055f460_out*)outRecord)->offset;  // src: GUESS (medium) offset read from out-record
    Struct_1408b0550_slot* slot = (Struct_1408b0550_slot*)((char*)*apThread + slotOffset);  // src: GUESS (medium) 3-qword slot
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0;
    CombatBehaviorAttackFromCover_Enter((char*)*apThread + ((Struct_14055f420_apThread*)apThread)->stackPos);
}

// sub_1408d6d10  name: CombatBehaviorTreeNodeObject<CombatBehaviorFindCover>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorFindCover@@)
void* CombatBehaviorTreeNodeObject::Enter_CombatBehaviorFindCover(char* owner /* src: GUESS (medium) (base pointer at *owner) */) {
    SKD_FN(1408d6d10);
    Tmp t;
    ByteBuffer_ReserveAdvance((void**)owner, (clib::CombatBehaviorStack__ObjectPtr*)&t, 0x20);
    Struct_1408894d0_slot* slot = (Struct_1408894d0_slot*)(*(char**)owner + t.v6);  // src: GUESS (low) (zeroed 32-byte block)
    slot->unk00 = 0;
    slot->unk08 = 0;
    slot->unk10 = 0;
    slot->unk18 = 0;
    unsigned int off = ((Struct_14055f420_apThread*)owner)->stackPos;  // src: GUESS (medium) (offset read from owner+0x120)
    return CombatBehaviorFindCover_Enter(*(char**)owner + off);
}

// sub_1408d6d60  name: CombatBehaviorTreeNodeObject<CombatBehaviorWaitBehindCover>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorWaitBehindCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorWaitBehindCover@@)
// sub_1408d6d60: zero 3 qwords at (*self + out.off), then tail-call sub_1408d42a0(*self + self->field_120)
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorWaitBehindCover(void* apThread /* name src: FO4_PDB */) {
    SKD_FN(1408d6d60);
    CombatBehaviorThread* self = (CombatBehaviorThread*)apThread;
    unsigned char outBuf[0x18];  // src: GUESS (medium) scratch buffer filled by ReserveAdvance
    ByteBuffer_ReserveAdvance((void**)self, (clib::CombatBehaviorStack__ObjectPtr*)outBuf, 0x18);
    unsigned bufOffset = ((Struct_14055f460_out*)outBuf)->offset;  // src: GUESS (medium) offset read from out struct at +8
    Struct_140881750_block* zeroBlock = (Struct_140881750_block*)((char*)(*(void**)&self->stack.buffer) + bufOffset);  // src: GUESS (medium) target block to clear
    zeroBlock->unk00 = 0;
    zeroBlock->unk08 = 0;
    zeroBlock->unk10 = 0;
    unsigned tailOffset = self->stackPos;  // src: GUESS (medium) field_120 offset
    CombatBehaviorWaitBehindCover_Enter((char*)(*(void**)&self->stack.buffer) + tailOffset);
}

// sub_1408d8570  name: CombatBehaviorTreeNodeObject<CombatBehaviorDrinkPotion>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d8570: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) sized-delete(self, 0x28); return self.
CombatBehaviorTreeNodeObject* CombatBehaviorTreeNodeObject::DeletingDtor_CombatBehaviorDrinkPotion(unsigned int flag) {
    SKD_FN(1408d8570);
    this->Destruct();
    if (flag & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d8710  name: CombatBehaviorTreeNodeObject<CombatBehaviorDrinkPotion>::Enter  // src: LE_MAP (?Enter@?$CombatBehaviorTreeNodeObject@VCombatBehaviorDrinkPotion@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x2 of ?$CombatBehaviorTreeNodeObject@VCombatBehaviorDrinkPotion@@)
// sub_1408d8710: resolve TLS-cached object state, dispatch via vtables, release temp ref, then tail-call sub_140872fa0.
void CombatBehaviorTreeNodeObject::Enter_CombatBehaviorDrinkPotion(void* owner /* src: GUESS (low) */) {
    SKD_FN(1408d8710);
    (void)(this);
    void* resultBuf[2];  // src: GUESS (medium) sub_14055f110 writes {ptr; u32 @+8}
    ByteBuffer_ReserveAdvance((void**)owner, (clib::CombatBehaviorStack__ObjectPtr*)resultBuf, 1u);
    Struct_1408893a0_tlsCtx* threadState = (Struct_1408893a0_tlsCtx*)(*(char**)((char*)__readgsqword(0x58) + (g_tls_index) * 8) + 0x6a0);  // src: GUESS (low)
    Tmp14 handleRef = *(Tmp14*)((Struct_1408a7440_ctx*)threadState->currentThread)->contextRef;  // src: GUESS (medium)
    Struct_1408b0710_sceneRoot* tempRef = 0;  // src: GUESS (medium)
    Struct_1408d8710_combatCtx* combatCtx;  // src: GUESS (low)
    if (handleRef.lo)
        combatCtx = (Struct_1408d8710_combatCtx*)(*(char**)handleRef.lo + *(unsigned*)&handleRef.hi);
    else
        combatCtx = 0;
    if (CombatBehaviorContextMagic_CheckStartCast(combatCtx)) {
        Struct_1408a7440_ctx* state = (Struct_1408a7440_ctx*)threadState->currentThread;  // src: GUESS (low)
        Struct_1408d8710_actorState* actorState = (Struct_1408d8710_actorState*)state->controller->unk20;  // src: GUESS (low)
        unsigned hasHandle;  // src: GUESS (low)
        Actor* target;  // src: GUESS (medium) (the slot 0x10F call below is Actor::DrinkPotion)
        if (actorState->cacheCount) {
            target = (Actor*)actorState->cachedAttacker;
            hasHandle = 0;
        } else {
            hasHandle = actorState->hasHandle;
            target = 0;
        }
        *(unsigned*)&handleRef.lo = hasHandle;
        handleRef.hi = (char*)target;
        // splitlocal_fix: retail stack record rsp+0x28..0x38 {tempSlot +0x0, tempSlotCopy +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v12[0x8 + 0x10];
        using slf_v12_t0 = char*;
        slf_v12_t0& tempSlot = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
        using slf_v12_t1 = char*;
        slf_v12_t1& tempSlotCopy = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
        tempSlot = 0;
        if (hasHandle) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)&handleRef, &tempSlot);
            tempRef = (Struct_1408b0710_sceneRoot*)tempSlot;
            target = (Actor*)tempSlot;
            tempSlotCopy = tempSlot;
        } else {
            tempSlotCopy = (char*)target;
        }
        unsigned char shouldAscend = (*(Actor_vtbl**)target)->DrinkPotion(target, (AlchemyItem*)combatCtx->potion, 0);  // src: COMMONLIB (Actor vtable slot 0x10F DrinkPotion(potion, extraList))
        if (shouldAscend) {
            CombatMagicCaster* handler = (CombatMagicCaster*)combatCtx->handler;  // src: GUESS (low)
            handler->NotifyStartCast((CombatController*)((Struct_1408a7440_ctx*)threadState->currentThread)->controller->unk20);
        }
        if (tempRef) {
            if ((_InterlockedDecrement((volatile long*)&tempRef->unk28) & 0x3ff) == 0)
                ((NiRefObject*)&tempRef->combatController)->DeleteThis();
        }
        if (shouldAscend)
            return CombatBehaviorThread_Ascend((char*)threadState->currentThread);
    }
    Struct_1408a7440_ctx* threadObj = (Struct_1408a7440_ctx*)threadState->currentThread;  // src: GUESS (low)
    CombatBehaviorThread_SetStatus((char*)threadObj, (char*)1);
    return CombatBehaviorThread_Ascend((char*)threadObj);
}
