// CombatBehaviorTreeCreateContextNodeBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeCreateContextNodeBase.h
#include "types/CombatTrackTargetAimController.h"
#include "types/CombatTargetSaveRecord.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1408d8b00.h"
#include "types/Struct_1408d8880.h"
#include "types/Struct_1408d6db0.h"
#include "types/Struct_1408d2230.h"
#include "types/Struct_1408d0680.h"
#include "types/Struct_14089d110.h"
#include "types/Struct_14088bf80.h"
#include "types/Struct_14087cbe0.h"
#include "types/Struct_140879f60.h"
#include "types/Struct_14055fcd0.h"
#include "types/Struct_14055ebd0.h"
#include "types/Struct_1408b4f40.h"
#include "types/CellRefRecordEntry.h"
#include "types/Struct_1408b4fc0.h"
#include "types/CombatBehaviorThread.h"
#include "types/Struct_140875cb0.h"
#include "types/Struct_14055f110.h"
#include "types/NiRefObject.h"
#include "types/CombatBehaviorTreeNode.h"
#include "types/CombatBehaviorTreeCreateContextNodeBase.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/BGSSaveGameBuffer.h"
#include <string.h>
#include <xmmintrin.h>
#include <new>
#include <emmintrin.h>
#include "types/Struct_140399070.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140879330_storage: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140879330_storage {
    unsigned char _pad_0[0x4];
    float timerDuration;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140879330_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140879330_base {
    unsigned char _pad_0[0x30];
    void* sharedRef;  // 30  src: GUESS (low)
};
}

namespace {
// Struct_14087cbe0_ringData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14087cbe0_ringData {
    unsigned char _pad_0[0x8];
    char* refObject;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_14055ee10_PairPopGuard_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14055ee10_PairPopGuard_base {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_14055ee10_PairPopGuard_base) == 0x20, "Struct_14055ee10_PairPopGuard_base layout");
}

namespace {
// Struct_140879330_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140879330_unk20 {
    unsigned char _pad_0[0x18];
    char* blackboard;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140879330_unk20) == 0x20, "Struct_140879330_unk20 layout");
}

namespace {
// Struct_14087cbe0_refHeader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14087cbe0_refHeader {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14087cbe0_refHeader) == 0x10, "Struct_14087cbe0_refHeader layout");
}

namespace {
// Struct_140881ca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140881ca0_self {
    unsigned char _pad_0[0x128];
    unsigned char currentContextPtr[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_140881ca0_self) == 0x130, "Struct_140881ca0_self layout");
}

namespace {
// Struct_1408ba9e0_refOld: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ba9e0_refOld {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ba9e0_refOld) == 0x10, "Struct_1408ba9e0_refOld layout");
}

namespace {
// Struct_14055f9e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f9e0_unk00 {
    unsigned char _pad_0[0x10];
    void* weapon;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055f9e0_unk00) == 0x18, "Struct_14055f9e0_unk00 layout");
}

namespace {
// Struct_14055f9e0_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055f9e0_buffer {
    unsigned char _pad_0[0x128];
    unsigned char currentNodeRef[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14055f9e0_buffer) == 0x130, "Struct_14055f9e0_buffer layout");
}

namespace {
// Struct_140879330_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140879330_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140879330_unk158) == 0x28, "Struct_140879330_unk158 layout");
}

namespace {
// Struct_140879f60_subobj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140879f60_subobj {
    unsigned char _pad_0[0x18];
    unsigned char secondaryItem[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140879f60_subobj) == 0x20, "Struct_140879f60_subobj layout");
}

namespace {
// Struct_1408b74b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408b74b0_self {
    unsigned char _pad_0[0x120];
    unsigned int contextOffset;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b74b0_self) == 0x124, "Struct_1408b74b0_self layout");
}

namespace {
// Struct_1408ba9e0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ba9e0_unk18 {
    unsigned char _pad_0[0x28];
    unsigned char timers[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ba9e0_unk18) == 0x30, "Struct_1408ba9e0_unk18 layout");
}

namespace {
// Struct_1408d0130_dataPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d0130_dataPtr {
    unsigned char _pad_0[0x8];
    unsigned char searchState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408d0130_dataPtr) == 0x10, "Struct_1408d0130_dataPtr layout");
}

namespace {
// Struct_1408d0130_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d0130_buf {
    unsigned char _pad_0[0x128];
    float currentNodeRef;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d0130_buf) == 0x12C, "Struct_1408d0130_buf layout");
}

namespace {
// Struct_1408d1f20_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408d1f20_a2 {
    unsigned char _pad_0[0xC];
    unsigned int stackOffset;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x118];
    float currentNodeRef;  // 128  src: GUESS (low)
};
static_assert(sizeof(Struct_1408d1f20_a2) == 0x12C, "Struct_1408d1f20_a2 layout");
}

namespace {
// Struct_14055f9e0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055f9e0_slotPtr {
    void* taggedObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14055f9e0_slotPtr) == 0x8, "Struct_14055f9e0_slotPtr layout");
}

// Opaque_14088bf80_stream: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14088bf80_stream;

namespace {
struct Struct_1408a75f0_ctx;
struct Struct_1408a75f0_p1;
struct Struct_1408a75f0_p2;
struct Struct_1408a75f0_p3;
}

// Opaque_14055f9e0_castResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14055f9e0_castResult;

// Opaque_14087f730_outPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14087f730_outPtr;

// Opaque_14089de90_dstBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089de90_dstBlock;

// Opaque_1408b7300_dest: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408b7300_dest;

// Opaque_1408d0130_dstBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d0130_dstBlock;

namespace {
// Struct_14055fcd0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055fcd0_next {
    unsigned char _pad_0[0x10];
    Struct_14055fcd0_next* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055fcd0_next) == 0x18, "Struct_14055fcd0_next layout");
}

namespace {
// Struct_140892970_threadBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140892970_threadBlock {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140892970_threadBlock) == 0x2A10, "Struct_140892970_threadBlock layout");
}

namespace {
// Struct_1408a75f0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a75f0_ctx {
    unsigned char _pad_0[0x158];
    Struct_1408a75f0_p1* contextRecord;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a75f0_ctx) == 0x160, "Struct_1408a75f0_ctx layout");
}

namespace {
// Struct_1408a75f0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a75f0_p1 {
    unsigned char _pad_0[0x20];
    Struct_1408a75f0_p2* recordOwner;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a75f0_p1) == 0x28, "Struct_1408a75f0_p1 layout");
}

namespace {
// Struct_1408a75f0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a75f0_p2 {
    unsigned char _pad_0[0x8];
    Struct_1408a75f0_p3* ownerSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408a75f0_p2) == 0x10, "Struct_1408a75f0_p2 layout");
}

namespace {
// Struct_1408a75f0_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a75f0_p3 {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_1408a75f0_p3) == 0x8, "Struct_1408a75f0_p3 layout");
}

namespace {
// Struct_1408a75f0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408a75f0_tls {
    unsigned char _pad_0[0x6A0];
    Struct_1408a75f0_ctx* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_1408a75f0_tls) == 0x6A8, "Struct_1408a75f0_tls layout");
}

namespace {
// Struct_1408ba9e0_node_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408ba9e0_node::unk18; class not known)
struct Struct_1408ba9e0_node_unk18 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408ba9e0_node_unk18) == 0x30, "Struct_1408ba9e0_node_unk18 layout");
}

namespace {
// Struct_1408ba9e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ba9e0_node {
    unsigned char _pad_0[0x4];
    unsigned char meleeState[0x4];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float timeStamp;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    Struct_1408ba9e0_node_unk18* timerBlock;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned int entryCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x8];
    unsigned char flags[0x4];           // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* combatObject;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ba9e0_node) == 0x40, "Struct_1408ba9e0_node layout");
}

namespace {
// Struct_1408d2120_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d2120_target {
    unsigned char _pad_0[0x20];
    void* shout;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d2120_target) == 0x28, "Struct_1408d2120_target layout");
}

namespace {
// Struct_14088bf80_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14088bf80_pair {
    void* firstObject;                        // 00  src: GUESS (low)
    void* secondObject;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14088bf80_pair) == 0x10, "Struct_14088bf80_pair layout");
}

namespace {
// Struct_14087cbe0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14087cbe0_self {
    void* ringData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int tailOff;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x118];
    unsigned char currentNodeRef[0x1];  // 128 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_14087cbe0_self) == 0x130, "Struct_14087cbe0_self layout");
}

namespace {
// Struct_1408d8880_stackBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408d8880_stackBytes {
    unsigned long long bufferBase;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int topOffset;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x118];
    unsigned char currentContext[0x1];  // 128 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408d8880_stackBytes) == 0x130, "Struct_1408d8880_stackBytes layout");
}

namespace {
// Struct_140879330_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140879330_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int offset;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140879330_node) == 0x18, "Struct_140879330_node layout");
}

namespace {
// Struct_140879330_slotMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140879330_slotMap {
    unsigned char _pad_0[0x8];
    unsigned char keyMap[0x4];           // 08  src: GUESS (medium)
    unsigned int mapCapacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long buckets;                    // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140879330_slotMap) == 0x38, "Struct_140879330_slotMap layout");
}

namespace {
// Struct_140879330_tlsState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140879330_tlsState {
    unsigned char _pad_0[0x138];
    long long currentNode;                   // 138  src: GUESS (medium)
    long long previousNode;                   // 140  src: GUESS (low)
    unsigned int status;                // 148  src: GUESS (medium)
    unsigned char _pad_14C[0xC];
    Struct_140879330_unk158* behaviorController;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_140879330_tlsState) == 0x160, "Struct_140879330_tlsState layout");
}

namespace {
// Struct_140879ad0_recPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140879ad0_recPtr {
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
static_assert(sizeof(Struct_140879ad0_recPtr) == 0x38, "Struct_140879ad0_recPtr layout");
}

namespace {
// Struct_1408b74b0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408b74b0_slot {
    void* inventoryItem;                        // 00  src: GUESS (low)
    void* magicForm;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_1408b74b0_slot) == 0x20, "Struct_1408b74b0_slot layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int _tls_index;
extern "C" int DAT_143204938;
extern "C" char DAT_143204930[];
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_90be0(void);  // 141790be0
namespace {
struct InitFooter {
    int* g;
    ~InitFooter() { crt_Init_thread_footer(g); }
};
}
extern "C" void** ByteBuffer_ReserveAdvance(void** self, void** out, unsigned n);  // 14055f110
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(void* stream);  // 140855090
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* a, long b, void* c, void* d, int e);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df648[];
struct VObj;
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer* self, unsigned long long other, unsigned flags);  // 140639b00
extern "C" void CombatObject_Save(void* stream, VObj* obj);  // 140854fa0
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_1420a40f0;
extern "C" float DAT_1420a4108;
extern "C" float DAT_14324430c;
extern "C" char DAT_1420b9e80[];
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Insert_644c0(void* self, void* key, unsigned* idx);  // 1405644c0
struct OW {
    unsigned long long lo, hi;
};
extern "C" void CombatAcquireItem_LoadGame(void* a, BGSLoadGameBuffer* b);  // 140875cb0
extern "C" void CombatBehaviorContextAcquireWeapon_SaveGame(void* a, BGSSaveGameBuffer* b);  // 140875bf0
namespace {
struct OW_14087d5e0 {
    unsigned long long lo, hi;
};
struct Rec24 {
    void** p;
    unsigned off;
    unsigned pad;
    unsigned long long x;
};
}
extern "C" void CombatBehaviorEquipContext_LoadGame(Struct_140399070* a, BGSLoadGameBuffer* b);  // 14088cf60
extern "C" char DAT_143254e40[];
extern "C" int DAT_143254e48;
extern "C" char DAT_1418ed500[];
extern "C" void BSFixedString_Release_On_a2000(void);  // 1417a2000
namespace {
struct InitGuard {
    ~InitGuard() {}
};
}
extern "C" long long sub_1408b7cd0(void* p);
extern "C" void sub_1408b79e0(char* p);
extern "C" void CombatBehaviorContextMelee_LoadGame(char* p, BGSLoadGameBuffer* a);  // 1408b8d10
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
__forceinline void Release(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
        ((NiRefObject*)p)->DeleteThis();
}
}
namespace {
union Out16 {
    __m128 x;
    struct {
        void* p;
        unsigned off;
    } s;
};
}
extern "C" char DAT_143255070[];
extern "C" int DAT_143255078;
extern "C" void BSFixedString_Release_On_a21e0(void);  // 1417a21e0
namespace {
struct OnceFooter {
    int* g;
    ~OnceFooter() { crt_Init_thread_footer(g); }
};
}
namespace {
struct DummyEH {
    __forceinline ~DummyEH() {}
};
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" char DAT_143255318[];
extern "C" void BSFixedString_Release_On_a23e0(void);  // 1417a23e0
namespace {
struct Ref {
    void** p;
    unsigned off;
    unsigned pad;
};
}
namespace {
struct RefObj_1408b6e50 {
    uintptr_t vt;
    volatile long rc;
};

struct PairPopGuard {
    char* base;  // src: GUESS (medium) stack data base used for both release slots
    __forceinline ~PairPopGuard() {
        RefObj_1408b6e50* p1 = (RefObj_1408b6e50*)((Struct_14055ee10_PairPopGuard_base*)base)->unk18;  // src: GUESS (medium) entry at +0x18
        if (p1 && _InterlockedExchangeAdd(&p1->rc, -1) == 1) {
            ((NiRefObject*)p1)->DeleteThis();
        }
        RefObj_1408b6e50* p2 = (RefObj_1408b6e50*)((Struct_14055ee10_PairPopGuard_base*)base)->unk10;  // src: GUESS (medium) entry at +0x10
        if (p2 && _InterlockedExchangeAdd(&p2->rc, -1) == 1) {
            ((NiRefObject*)p2)->DeleteThis();
        }
    }
};
}
extern "C" char DAT_1432554e8[];
extern "C" void BSFixedString_Release_On_a2670(void);  // 1417a2670
extern "C" long long CombatBehaviorContextMagic_LoadGame(Struct_1408b4fc0* outSlots, BGSLoadGameBuffer* stream);
namespace {
struct Out32 {
    long long p;
    unsigned off;
    unsigned pad;
    long long x;
    long long y;
};
struct Out16_1408b7300 {
    long long a;
    long long b;
    long long c;
};
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned n, unsigned unk18 = 4, unsigned unk1C = 0);  // 140639f00
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
// Magic-static accessor for CombatBehaviorTreeCreateContextNode (TLS fast path + guarded init).
namespace {
struct EhGuard {
    char* p;
    EhGuard(char* q) : p(q) {}
    ~EhGuard() {}
};
}
extern "C" char DAT_143255540[];
extern "C" int DAT_143255548;
extern "C" void dtor_1417a26d0(void);
extern "C" void AITimer_LoadGame(float* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void AITimeStamp_LoadGame(float* self, BGSLoadGameBuffer* apLoadGameBuffer);  // 140736ff0
extern "C" void CombatBehaviorContextMelee_GatherAttackData(char* self);  // 1408b8e30
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void dtor_1408ba9e0(void*);
namespace {
struct SubObj1 {
    char pad[0x10];
    __forceinline SubObj1() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubObj1() { dtor_1408ba9e0(this); }
};
struct SubObj2 {
    char pad[0x8];
    __forceinline SubObj2() { BSTArrayBase_ctor((char*)this); }
};
struct PairObj {
    SubObj1 a;
    SubObj2 b;
};

struct Handle16 {
    void* p;
    unsigned int off;
    unsigned int pad;
};

struct DummyElem {
    __m128 v0;
    uint64_t v1;
    uint64_t pad;
    uint64_t v2;
};
}
extern "C" void AITimer_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736e90
extern "C" void AITimeStamp_SaveGame(float* self, BGSSaveGameBuffer* stream);  // 140736f90
struct Pr {
    void* p;
    unsigned d;
    unsigned pad;
};
namespace {
struct OutRec {
    void** p;
    unsigned idx;
    unsigned pad;
};
}
extern "C" long long CombatBehaviorTreeCreateContextNodeBase_ReleaseReferences(void*);  // 1408b4260
extern "C" char DAT_1432557f8[];
extern "C" void BSFixedString_Release_On_a2970(void);  // 1417a2970
extern "C" char* sub_1408b3f60(char* a);
extern "C" char DAT_1420e0598[];
extern "C" void CombatBehaviorContextMagic_SaveGame(char* self, BGSSaveGameBuffer* other);  // 1408b4f40
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
namespace {
struct Pair {
    unsigned long long lo, hi;
};
}
namespace {
union OW_1408d7610 {
    __m128i x;
    struct {
        Struct_14055f9e0_slotPtr* p;
        unsigned off;
    } s;
};
}
extern "C" char DAT_1420dba38[];

// sub_14055ee10  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_14055ee10: calls sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) releases self via sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextRanged(unsigned int flag) {
    SKD_FN(14055ee10);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_14055f510  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
// Pops a 16-byte entry plus its refcounted pointer from a2's buffer, releases the pointer, and stores the entry at a2+0x128.
void CombatBehaviorTreeCreateContextNodeBase::Exit_CombatBehaviorContextRanged(CombatBehaviorThread* buffer__p /* src: GUESS (medium) */) {
    CombatBehaviorThread* buffer = buffer__p;
    SKD_FN(14055f510);
    unsigned topOffset = buffer->stack.size - 0x10;  // src: GUESS (medium)
    char* data = buffer->stack.buffer;  // src: GUESS (medium)
    __m128i entry = _mm_loadu_si128((__m128i*)(data + topOffset));  // src: GUESS (medium)
    buffer->stack.size = topOffset;
    NiRefObject* refObj = (NiRefObject*)*(char**)(data + (unsigned)(topOffset - 8));  // src: GUESS (medium)
    if (refObj) {
        // drop the popped entry's reference; release the object when the count reaches zero
        long prevRefCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);  // src: GUESS (medium)
        if (prevRefCount == 1)
            refObj->DeleteThis();
    }
    buffer->stack.size -= 8;
    _mm_storeu_si128((__m128i*)&buffer->currentContextPtr, entry);
}

// sub_14055f6f0  name: CombatBehaviorTreeCreateContextNode1<...>::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_1418ed1c0: const BSFixedString& GetType() override, CombatBehaviorTreeNode.h)
// RTTI class: ?$CombatBehaviorTreeCreateContextNode1@VCombatBehaviorContextRanged@@V?$CombatBehaviorExpression@V?$CombatBehaviorMemberFunc@VCombatBehaviorEquipContext@@P81@EBAAEBV?$NiPointer@VCombatInventoryItem@@@@XZ@@@@
// Returns the function-local static BSFixedString "CombatBehaviorTreeCreateContextNode" (thread-safe magic static:
// epoch check against TLS +0x2a08, _Init_thread_header/footer, atexit dtor).
void* CombatBehaviorTreeCreateContextNodeBase::GetType_14055f6f0() {
    SKD_FN(14055f6f0);
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer for the thread-local epoch
    if (CombatBehaviorTreeCreateContextNode1_GetType_guard <= tls[_tls_index]->initThreadEpoch)
        return CombatBehaviorTreeCreateContextNode1_GetType_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeCreateContextNode1_GetType_guard);
    if (CombatBehaviorTreeCreateContextNode1_GetType_guard != -1)
        return CombatBehaviorTreeCreateContextNode1_GetType_static_data;
    {
        InitFooter f = {&CombatBehaviorTreeCreateContextNode1_GetType_guard};  // src: GUESS (medium) scope guard that runs the init footer on exit
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeCreateContextNode1_GetType_static_data, "CombatBehaviorTreeCreateContextNode");
        crt_atexit(BSFixedString_Release_On_90be0);
    }
    return CombatBehaviorTreeCreateContextNode1_GetType_static_data;
}

// sub_14055f9e0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRanged@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRanged@@)
// sub_14055f9e0: swaps refcounted ptr slot, stores RTTI-cast result at +0x10, copies 16B state via sub_14055f110 result.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextRanged(void** buffer /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */) {
    SKD_FN(14055f9e0);
    (void)((void*)this);
    __m128i slot;  // src: GUESS (low) (16B: refcounted slot pointer + offset)
    __m128i state;  // src: GUESS (low) (16B node state copied from buffer+0x128)
    __m128i reserved;  // src: GUESS (low) (scratch out for second ReserveAdvance)
    unsigned int formId;  // src: GUESS (medium) (form ID read from the load stream)
    char* dst = 0;  // src: GUESS (low) (destination of the 16B state copy)
    Struct_14055f9e0_slotPtr* slotPtr;  // src: GUESS (low) (resolved address of the refcounted slot)
    CombatProjectileAimController* taggedObj;  // src: GUESS (medium) (object read by ReadTaggedObject)
    NiRefObject* oldObj;  // src: GUESS (medium) (previous object held in the slot)
    TESForm* form;  // src: GUESS (medium) (form looked up by formId)
    Opaque_14055f9e0_castResult* castResult;  // src: GUESS (medium) (RTTI-cast result stored at +0x10)
    Struct_14055f110* result;  // src: GUESS (medium) (return value of the second ReserveAdvance)

    ByteBuffer_ReserveAdvance(buffer, (void**)&slot, 8);
    *(unsigned long long*)((char*)*buffer + *(unsigned*)((char*)&slot + 8)) = 0;
    if (*(void**)&slot)
        slotPtr = (Struct_14055f9e0_slotPtr*)(*(char**)*(void**)&slot + *(unsigned*)((char*)&slot + 8));
    else
        slotPtr = 0;

    taggedObj = ReadTaggedObject_55090(loadBuffer);
    oldObj = (NiRefObject*)slotPtr->taggedObj;
    if (oldObj != taggedObj) {
        if (taggedObj)
            _InterlockedIncrement((volatile long*)&taggedObj->_refCount);
        slotPtr->taggedObj = taggedObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }

    formId = 0;
    loadBuffer->ReadTag3((int*)&formId);
    form = TESForm_GetFormByNumericID(formId);
    castResult = (Opaque_14055f9e0_castResult*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectWEAP_TypeDescriptor, 0);

    if (slotPtr->taggedObj)
        ((Struct_14055f9e0_unk00*)slotPtr->taggedObj)->weapon = castResult;

    state = _mm_loadu_si128((const __m128i*)((Struct_14055f9e0_buffer*)buffer)->currentNodeRef);
    result = (Struct_14055f110*)ByteBuffer_ReserveAdvance(buffer, (void**)&reserved, 16);
    if (result->buffer)
        dst = *(char**)result->buffer + result->offset;
    _mm_storeu_si128((__m128i*)dst, state);
    _mm_storeu_si128((__m128i*)((Struct_14055f9e0_buffer*)buffer)->currentNodeRef, slot);
    return (void**)result;
}

// sub_14055fcd0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRanged>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRanged@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextRanged@@)
// Resolves a slot via a2 + [a2+0x120], calls sub_140854fa0, then tail-calls sub_140639b00(a3, next, 0).
unsigned long long CombatBehaviorTreeCreateContextNodeBase::SaveGame(Struct_14055fcd0* obj /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */) {
    SKD_FN(14055fcd0);
    u64* slot = (u64*)(obj->unk00 + obj->unk120);  // src: GUESS (medium)
    CombatObject_Save(stream, (VObj*)(*slot));
    Struct_14055fcd0_next* next = (Struct_14055fcd0_next*)(*slot);  // src: GUESS (medium)
    if (next)
        next = next->next;
    return ((unsigned long long (*)(char*, unsigned long long, unsigned int))BGSSaveGameBuffer_SaveFormID_39b00)(stream, (unsigned long long)next, 0);
}

// sub_1408789c0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextAcquireWeapon>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408789c0: call body dtor sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) free self via sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextAcquireWeapon(unsigned int flags) {
    SKD_FN(1408789c0);
    this->Destruct();
    // Scalar-deleting variant: bit 0 requests freeing the 0x28-byte object.
    if ((flags & 1) != 0) {
        void (*freeMem)(void*, int) = (void (*)(void*, int))operator_delete_sized;  // src: GUESS (medium)
        freeMem(this, 0x28);
    }
    return this;
}

// sub_140879330  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextAcquireWeapon>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextAcquireWeapon@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextAcquireWeapon@@ +1 more)
// Reconstructed sub_140879330: TLS-keyed slot lookup/insert, refcount release, 16-byte record store.
long long CombatBehaviorTreeCreateContextNodeBase::Exit_CombatBehaviorContextAcquireWeapon(CombatBehaviorThread* stack__p /* src: GUESS (medium) (cursor at +0xc, base at [0]) */) {
    CombatBehaviorThread* stack = stack__p;
    SKD_FN(140879330);
    try {
        unsigned top = stack->stack.size - 0x10;  // src: GUESS (medium) (cursor minus 16-byte record)
        char* base = stack->stack.buffer;  // src: GUESS (medium) (buffer base)
        __m128i saved = _mm_loadu_si128((__m128i*)(base + top));  // src: GUESS (medium) (record copied before reuse)
        stack->stack.size = top;
        Struct_140879330_tlsState* tlsState = (Struct_140879330_tlsState*)*(char**)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6a0);  // src: GUESS (medium) (per-thread state from TLS slot)
        if (tlsState->previousNode != tlsState->currentNode) {
            float alpha = (tlsState->status == 1) ? fCombatAcquireWeaponSearchFailedDelay : fCombatAcquireWeaponSearchSuccessDelay;  // src: GUESS (low) (selected by mode flag)
            Struct_140879330_slotMap* slotMap = (Struct_140879330_slotMap*)((Struct_140879330_unk20*)tlsState->behaviorController->unk20)->blackboard;  // src: GUESS (medium) (hash map of slots)
            float baseWeight = AITimer_fTimer;  // src: GUESS (low) (default value written to slot)
            unsigned hash;  // src: GUESS (medium) (hash of key)
            BSCRC32_CRC_8Bytes(&hash, (unsigned long long)g_CombatBlackboardKey_AITimer);
            unsigned offset;  // src: GUESS (medium) (storage offset of slot)
            Struct_140879330_node* node = nullptr;  // src: GUESS (medium) (bucket chain cursor)
            bool found = false;  // src: GUESS (high) (lookup hit flag)
            long long buckets = slotMap->buckets;  // src: GUESS (medium) (bucket array)
            if (buckets) {
                node = &((Struct_140879330_node*)buckets)[(unsigned long long)(hash & (slotMap->mapCapacity - 1))];
                while (node->next != nullptr) {
                    if ((char*)node->key == g_CombatBlackboardKey_AITimer) {
                        offset = node->offset;
                        found = true;
                        break;
                    }
                    node = (Struct_140879330_node*)node->next;
                    if ((long long)node == slotMap->sentinel) break;
                }
            }
            if (!found) {
                unsigned newOffset;  // src: GUESS (medium) (offset returned by allocator)
                Struct_14055f110 outRecord;  // src: GUESS (medium) (out buffer for sub_14055f110) [retyped outRecord -> Struct_14055f110: GUESS (confidence: low), read off the code]
                ByteBuffer_ReserveAdvance(&slotMap->storage, (void**)&outRecord, 8);  // sub_14055f110 writes {ptr; u32 @+8} (0xc)
                newOffset = outRecord.offset;  // retail reads the offset the callee stores at +8
                offset = newOffset;
                *(long long*)((char*)slotMap->storage + newOffset) = 0;
                unsigned insertIdx = offset;  // src: GUESS (low) (index passed to insert)
                void* insertKey[2];  // src: GUESS (medium) (key pair for BSTHashMap::Insert)
                insertKey[0] = g_CombatBlackboardKey_AITimer;
                BSTHashMap_Insert_644c0(&slotMap->keyMap, insertKey, &insertIdx);
            }
            char* storage = (char*)slotMap->storage;  // src: GUESS (medium) (slot value storage)
            *(float*)(storage + offset) = baseWeight;
            ((Struct_140879330_storage*)((char*)storage + offset))->timerDuration = alpha;
            top = stack->stack.size;
            base = stack->stack.buffer;
        }
        long long ret = (unsigned)(top - 0x38);  // src: GUESS (medium) (return value / refcount result)
        volatile long* obj = *(volatile long**)&((Struct_140879330_base*)((char*)base + (unsigned)(top - 0x38)))->sharedRef;  // src: GUESS (medium) (refcounted object in record)
        if (obj) {
            long newRc = _InterlockedExchangeAdd(obj + 2, -1);  // src: GUESS (medium) (refcount after decrement)
            ret = newRc;
            if (newRc == 1)
                ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: high) (read, not recorded)
        }
        stack->stack.size -= 0x38;
        _mm_storeu_si128((__m128i*)&stack->currentContextPtr, saved);
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140879ad0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextAcquireWeapon>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextAcquireWeapon@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextAcquireWeapon@@ +1 more)
// sub_140879ad0: init 0x38-byte record via sub_14055f110, rebind shared ptr at +0x30, swap 16-byte slot at +0x128
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextAcquireWeapon(void** record /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140879ad0);
    OW recHdr /* src: GUESS (medium) */, savedSlot /* src: GUESS (medium) */;
    unsigned char outBuf[24] /* src: GUESS (low) */;
    char* slotData = 0;  // src: GUESS (medium)
    Struct_140875cb0* entry;  // src: GUESS (medium)
    CombatProjectileAimController* newObj;  // src: GUESS (medium)
    NiRefObject* oldObj;  // src: GUESS (medium)
    Struct_14055f110* slot;  // src: GUESS (medium)

    ByteBuffer_ReserveAdvance(record, (void**)&recHdr, 0x38);
    unsigned long long recBase = *(unsigned long long*)record;  // src: GUESS (medium)
    unsigned long long recOff = (unsigned)recHdr.hi;  // src: GUESS (medium)
    Struct_140879ad0_recPtr* recPtr = (Struct_140879ad0_recPtr*)(recOff + recBase);  // src: GUESS (medium)
    // zero the record's fields before filling them from the stream
    recPtr->unk00 = 0;
    recPtr->unk08 = 0;
    recPtr->unk10 = 0;
    recPtr->unk18 = 0;
    recPtr->unk20 = 0;
    recPtr->unk28 = 0;
    recPtr->unk30 = 0;
    if (recHdr.lo)
        entry = (Struct_140875cb0*)(recOff + *(unsigned long long*)recHdr.lo);
    else
        entry = 0;

    CombatAcquireItem_LoadGame(entry, stream);
    CombatAcquireItem_LoadGame(&entry->secondaryItem[0], stream);
    newObj = ReadTaggedObject_55090(stream);
    oldObj = (NiRefObject*)entry->unk30;
    if ((void*)oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        entry->unk30 = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, 0xFFFFFFFF) == 1)
            oldObj->DeleteThis();
    }
    savedSlot = *(OW*)((Struct_14055f9e0_buffer*)record)->currentNodeRef;
    slot = (Struct_14055f110*)ByteBuffer_ReserveAdvance(record, (void**)outBuf, 0x10);  // src: GUESS (low)
    if (slot->buffer)
        slotData = (char*)(*(unsigned long long*)slot->buffer + (unsigned)slot->offset);
    *(OW*)slotData = savedSlot;
    *(OW*)((Struct_14055f9e0_buffer*)record)->currentNodeRef = recHdr;
    return (void**)slot;  // src: GUESS (low)
}

// sub_140879f60  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextAcquireWeapon>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextAcquireWeapon@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextAcquireWeapon@@ +1 more)
// sub_140879f60: computes v4 = *(a2) + u32[a2+0x120], calls sub_140875bf0 on v4 and v4+0x18 with a3, then tail-calls sub_140854fa0(a3, v4->[0x30]).
void CombatBehaviorTreeCreateContextNodeBase::SaveGame(Struct_140879f60* owner /* src: GUESS (low) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(140879f60);
    (void)((void*)this);
    // Sub-object lives at owner's base plus the u32 offset stored at +0x120.
    CombatTargetSaveRecord* subobj = (CombatTargetSaveRecord*)((char*)owner->unk00 + owner->unk120);  // src: GUESS (medium) [retyped subobj -> CombatTargetSaveRecord: GUESS (confidence: medium), read off the code]
    // Serialize the CombatTarget::SaveData part, then the second block at +0x18.
    CombatBehaviorContextAcquireWeapon_SaveGame(subobj, stream);
    CombatBehaviorContextAcquireWeapon_SaveGame(((Struct_140879f60_subobj*)subobj)->secondaryItem, stream);
    // Final reference is written via SaveObjectReference.
    CombatObject_Save(stream, (VObj*)subobj->target);
}

// sub_14087c030  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorEquipContext>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeCreateContextNode<CombatBehaviorEquipContext>::`scalar deleting destructor', tufill sim 0.74)
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::Destruct_14087c030(unsigned int flags) {
    SKD_FN(14087c030);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087cbe0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorEquipContext>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; 69 of 69 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14087cbe0: pop 16-byte record from ring buffer, release its refcounted header, store record at self+0x128.
long long CombatBehaviorTreeCreateContextNodeBase::Exit(Struct_14087cbe0* owner /* src: GUESS (medium) */) {
    SKD_FN(14087cbe0);
    Struct_14087cbe0_self* self = (Struct_14087cbe0_self*)owner;
    unsigned int tailOff = self->tailOff - 0x10;  // src: GUESS (medium) ring tail moves back 16 bytes
    char* ringData = (char*)self->ringData;  // src: GUESS (medium) ring buffer storage
    __m128i poppedRecord = _mm_loadu_si128((__m128i*)(ringData + tailOff));  // src: GUESS (medium) 16-byte pop
    self->tailOff = tailOff;
    unsigned int headerOff = tailOff - 0x18;  // src: GUESS (medium) header slot precedes record
    Struct_14087cbe0_refHeader* refHeader = (Struct_14087cbe0_refHeader*)((Struct_14087cbe0_ringData*)((char*)ringData + headerOff))->refObject;  // src: GUESS (medium) refcounted header pointer
    long long result = (unsigned int)headerOff;  // src: GUESS (low) return value when no header
    if (refHeader) {
        // release refcount; free via vtable slot 1 when it drops to zero
        result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refHeader->refCount, -1);
        if ((int)result == 1)
            result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)refHeader)->DeleteThis)(refHeader);
    }
    self->tailOff -= 0x18;
    _mm_storeu_si128((__m128i*)&self->currentNodeRef, poppedRecord);
    return result;  // src: GUESS (low)
}

// sub_14087d5e0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorEquipContext>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_14087d5e0: swap 16-byte block at obj+0x128 with the slot located via sub_14055f110; zero a 64-bit field at the record offset.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorEquipContext(void* obj /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (low) */) {
    SKD_FN(14087d5e0);
    (void)((void*)this);
    Rec24 rec;  // src: GUESS (medium) record filled by sub_14055f110
    ByteBuffer_ReserveAdvance((void**)obj, (void**)&rec, 0x18);
    OW_14087d5e0* dst = 0;  // src: GUESS (medium) destination block, null if no slot
    *(unsigned long long*)(*(char**)obj + rec.off + 8) = 0;
    Struct_140399070* recPtr = (Struct_140399070*)(rec.p ? (char*)*rec.p + rec.off : 0);  // src: GUESS (medium)
    CombatBehaviorEquipContext_LoadGame(recPtr, src);
    OW_14087d5e0 saved = *(OW_14087d5e0*)((Struct_14055f9e0_buffer*)obj)->currentNodeRef;  // src: GUESS (medium) block to swap in
    unsigned char resBuf[24];  // src: GUESS (low) scratch for lookup
    Struct_14055f110* slot = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)obj, (void**)resBuf, 0x10);  // src: GUESS (medium)
    if (slot->buffer)
        dst = (OW_14087d5e0*)((char*)slot->buffer + slot->offset);
    *dst = saved;
    *(OW_14087d5e0*)((Struct_14055f9e0_buffer*)obj)->currentNodeRef = *(OW_14087d5e0*)&rec;
    return (void**)slot;  // src: GUESS (low)
}

// sub_14087f140  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextDodgeThreat>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_14087f140: deleting-dtor wrapper; runs base dtor, then sized free (0x28) if flags&1; returns this.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextDodgeThreat(unsigned int flags) {
    SKD_FN(14087f140);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14087f610  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextDodgeThreat>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextDodgeThreat@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextDodgeThreat@@ +1 more)
// Thread-safe magic static accessor for CombatBehaviorTreeCreateContextNode (TLS-indexed init guard).
void* CombatBehaviorTreeCreateContextNodeBase::GetType_CombatBehaviorContextDodgeThreat() {
    SKD_FN(14087f610);
    InitGuard scopeGuard;  // src: GUESS (low)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium) (per-thread slot index)
    ModuleTlsBlock** tlsTable = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TLS block from gs:[0x58])
    // Fast path: this thread's slot already holds an initialised value.
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_7f610_guard <= tlsTable[tlsIndex]->initThreadEpoch)
        return CombatBehaviorTreeCreateContextNodeBase_GetType_7f610_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeCreateContextNodeBase_GetType_7f610_guard);
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_7f610_guard != -1)
        return CombatBehaviorTreeCreateContextNodeBase_GetType_7f610_static_data;
    BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeCreateContextNodeBase_GetType_7f610_static_data, "CombatBehaviorTreeCreateContextNode");
    crt_atexit(BSFixedString_Release_On_a2000);
    crt_Init_thread_footer(&CombatBehaviorTreeCreateContextNodeBase_GetType_7f610_guard);
    return CombatBehaviorTreeCreateContextNodeBase_GetType_7f610_static_data;
}

// sub_14087f730  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextDodgeThreat>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// Swaps the 16-byte slot at self+0x128 with the resolved output block; returns the output pointer.
void* CombatBehaviorTreeCreateContextNodeBase::LoadGame(char* self /* src: GUESS (medium) */) {
    SKD_FN(14087f730);
    __m128i swapTmp;  // src: GUESS (medium)
    __m128i savedSlot;  // src: GUESS (medium)
    char outBuf[24];  // src: GUESS (medium)
    Opaque_14087f730_outPtr* outPtr;  // src: GUESS (medium)
    (void)((void*)this);
    ByteBuffer_ReserveAdvance((void**)self, (void**)&swapTmp, 1);
    savedSlot = _mm_loadu_si128((__m128i*)(self + 0x128));
    Struct_14055f110* resolved = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)self, (void**)outBuf, 0x10);  // src: GUESS (medium)
    if (resolved->buffer)
        outPtr = (Opaque_14087f730_outPtr*)(*(char**)resolved->buffer + resolved->offset);
    else
        outPtr = nullptr;
    _mm_storeu_si128((__m128i*)outPtr, savedSlot);
    _mm_storeu_si128((__m128i*)(self + 0x128), swapTmp);
    return outPtr;  // src: GUESS (low)
}

// sub_140881320  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextBlock>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// Deleting-destructor wrapper: runs base dtor sub_140875320, then frees (size 0x28) if flag bit 0 set; returns this.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextBlock(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140881320);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28u);
    return this;
}

// sub_1408817e0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextBlock>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextBlock@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextBlock@@)
// sub_1408817e0: pop 16-byte record from buffer at a2, call sub_1408b7cd0 on the old slot, store record to a2+0x128.
long long CombatBehaviorTreeCreateContextNodeBase::Exit_CombatBehaviorContextBlock(CombatBehaviorThread* state__p /* src: GUESS (medium) */) {
    CombatBehaviorThread* state = state__p;
    SKD_FN(1408817e0);
    long long base = (long long)state->stack.buffer;  // src: GUESS (medium)
    unsigned offset = state->stack.size - 0x10;  // src: GUESS (medium)
    __m128 record = _mm_loadu_ps((float*)((char*)base + offset));  // src: GUESS (medium)
    state->stack.size = offset;
    // Release the old slot before the record is stored back.
    long long callResult = sub_1408b7cd0((char*)base + (unsigned)(offset - 0x48));  // src: GUESS (medium)
    state->stack.size -= 0x48;
    _mm_storeu_ps((float*)&state->currentContextPtr, record);
    return callResult;  // src: GUESS (low)
}

// sub_140881ca0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextBlock>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextBlock@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextBlock@@)
__int64 CombatBehaviorTreeCreateContextNodeBase::LoadGame(__int64 thread /* src: GUESS (low) */, BGSLoadGameBuffer* stream /* src: GUESS (low) */) {
    SKD_FN(140881ca0);
    union {
        __m128i x;
        struct {
            char* p;
            unsigned off;
        } s;
    } ref;  // src: GUESS (medium)
    __m128i saved;  // src: GUESS (medium)
    char buf[24];  // src: GUESS (medium)
    Struct_140881ca0_self* self = (Struct_140881ca0_self*)thread;
    ByteBuffer_ReserveAdvance((void**)thread, (void**)&ref, 0x48);
    unsigned off = ref.s.off;  // src: GUESS (medium)
    sub_1408b79e0(*(char**)self + off);
    CellRefRecordEntry* base = 0;  // src: GUESS (medium)
    if (ref.s.p)
        base = (CellRefRecordEntry*)(*(char**)ref.s.p + off);
    CombatBehaviorContextMelee_LoadGame((char*)base, stream);
    saved = _mm_loadu_si128((__m128i*)&self->currentContextPtr);
    Struct_14055f110* result = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)thread, (void**)buf, 0x10);  // src: GUESS (medium)
    char* dst = 0;  // src: GUESS (medium)
    if (result->buffer)
        dst = *(char**)result->buffer + result->offset;
    _mm_storeu_si128((__m128i*)dst, saved);
    _mm_storeu_si128((__m128i*)&self->currentContextPtr, ref.x);
    return (__int64)result;
}

// sub_140887f20  name: CombatBehaviorTreeNodeObject1<CombatBehaviorMovementIdle,float>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeNodeObject1<CombatBehaviorMovementIdle,float>::`scalar deleting destructor', tufill sim 0.74)
// sub_140887f20: scalar deleting dtor (base dtor, then sized delete of 0x28 bytes if flags&1), returns this.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::Destruct_140887f20(unsigned int flags) {
    SKD_FN(140887f20);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140889700  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCloseMovement>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCloseMovement@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCloseMovement@@ +1 more)
// sub_140889700: context node exit -- pop the saved 16-byte context slot, destroy the {object, object} pair below it
// (second member first, vfunc +8 on the last reference), pop that too and restore the saved slot to +0x128.
// From the retail asm + draft fk04 (unaligned 16-byte moves kept unaligned).
void CombatBehaviorTreeCreateContextNodeBase::Exit_CombatBehaviorContextCloseMovement(CombatBehaviorThread* ctx__p /* src: GUESS (medium) */) {
    CombatBehaviorThread* ctx = ctx__p;
    SKD_FN(140889700);
    (void)((void*)this);
    uint32_t slotOff = ctx->stack.size - 0x10;  // src: GUESS (medium)
    char* buf = ctx->stack.buffer;  // src: GUESS (medium)
    __m128i saved = _mm_loadu_si128((const __m128i*)(buf + slotOff));  // src: GUESS (medium)
    ctx->stack.size = slotOff;
    RefObj** pair = (RefObj**)(buf + (uint32_t)(slotOff - 0x10));  // src: GUESS (medium)
    Release(pair[1]);
    Release(pair[0]);
    ctx->stack.size -= 0x10;
    _mm_storeu_si128((__m128i*)&ctx->currentContextPtr, saved);
}

// sub_14088b790  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCloseMovement>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCloseMovement@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCloseMovement@@ +1 more)
// Refcounted slot update (two Ptr slots at table entry) + 16-byte swap with obj+0x128.
long long CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextCloseMovement(void** self /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */) {
    SKD_FN(14088b790);
    (void)((void*)this);
    Out16 entry;  // src: GUESS (medium)
    Out16 savedValue;  // src: GUESS (medium)
    Out16 outBuf;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance(self, (void**)&entry, 0x10);
    uintptr_t table = *(uintptr_t*)self;  // src: GUESS (medium)
    char* dest = nullptr;  // src: GUESS (medium)
    uintptr_t off = entry.s.off;  // src: GUESS (medium)
    *(uintptr_t*)(off + table) = 0;
    *(uintptr_t*)(off + table + 8) = 0;
    volatile long** slots;  // src: GUESS (medium)
    if (entry.s.p)
        slots = (volatile long**)(off + *(uintptr_t*)entry.s.p);
    else
        slots = nullptr;
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj = (NiRefObject*)*slots;  // src: GUESS (medium)
    if ((volatile long*)oldObj != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *slots = (volatile long*)newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, 0xFFFFFFFF) == 1)
            oldObj->DeleteThis();
    }
    CombatProjectileAimController* newObj2 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    NiRefObject* oldObj2 = (NiRefObject*)slots[1];  // src: GUESS (medium)
    if ((volatile long*)oldObj2 != (volatile long*)newObj2) {
        if (newObj2)
            _InterlockedIncrement((volatile long*)(&newObj2->_refCount));
        slots[1] = (volatile long*)newObj2;
        if (oldObj2 && _InterlockedExchangeAdd((volatile long*)&oldObj2->_refCount, 0xFFFFFFFF) == 1)
            oldObj2->DeleteThis();
    }
    savedValue.x = *(__m128*)((Struct_14055f9e0_buffer*)self)->currentNodeRef;
    Struct_14055f110* ret = (Struct_14055f110*)ByteBuffer_ReserveAdvance(self, (void**)&outBuf, 0x10);  // src: GUESS (medium)
    if (ret->buffer)
        dest = (char*)(*(uintptr_t*)ret->buffer) + ret->offset;
    *(__m128*)dest = savedValue.x;
    *(__m128*)((Struct_14055f9e0_buffer*)self)->currentNodeRef = entry.x;
    return (long long)ret;
}

// sub_14088bf80  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCloseMovement>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
void CombatBehaviorTreeCreateContextNodeBase::SaveGame(Struct_14088bf80* ctx /* src: GUESS (medium) */, Opaque_14088bf80_stream* stream /* src: GUESS (medium) */) {
    SKD_FN(14088bf80);
    (void)((void*)this);
    // Pair of VObj pointers located at the offset stored in ctx+0x120.
    Struct_14088bf80_pair* pair = (Struct_14088bf80_pair*)((char*)ctx->unk00 + ctx->unk120);  // src: GUESS (medium)
    CombatObject_Save(stream, (VObj*)pair->firstObject);
    CombatObject_Save(stream, (VObj*)pair->secondObject);
}

// sub_140891ee0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFindAttackLocation>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_140891ee0: run base cleanup on self; if (flags & 1), release self with size 0x28; return self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextFindAttackLocation(unsigned int flags) {
    SKD_FN(140891ee0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_140892970  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFindAttackLocation>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextFindAttackLocation@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextFindAttackLocation@@ +1 more)
void* CombatBehaviorTreeCreateContextNodeBase::GetType_CombatBehaviorContextFindAttackLocation() {
    SKD_FN(140892970);
    int tlsSlot = (g_tls_index);  // src: GUESS (medium) index into the thread-local block table
    char* tebBase = (char*)__readgsqword(0x58);  // src: GUESS (high) TEB->ThreadLocalStoragePointer
    Struct_140892970_threadBlock* threadBlock = (Struct_140892970_threadBlock*)*(char**)(tebBase + (size_t)tlsSlot * 8);  // src: GUESS (medium) per-thread data block
    // Fast path: the per-thread block already has this slot initialised.
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_92970_guard <= threadBlock->initThreadEpoch)
        return CombatBehaviorTreeCreateContextNodeBase_GetType_92970_static_data;
    crt_Init_thread_header(&CombatBehaviorTreeCreateContextNodeBase_GetType_92970_guard);
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_92970_guard != -1)
        return CombatBehaviorTreeCreateContextNodeBase_GetType_92970_static_data;
    {
        // Scope guard releases the once-flag when the init finishes.
        OnceFooter f = {&CombatBehaviorTreeCreateContextNodeBase_GetType_92970_guard};  // src: GUESS (low) RAII guard object
        BSFixedString_ctor_b0f90((char**)CombatBehaviorTreeCreateContextNodeBase_GetType_92970_static_data, str_CombatBehaviorTreeCreateContextNode);
        crt_atexit(BSFixedString_Release_On_a21e0);
    }
    return CombatBehaviorTreeCreateContextNodeBase_GetType_92970_static_data;
}

// sub_140892c40  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFindAttackLocation>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/FreeFunction_892c40.cpp)
void* CombatBehaviorTreeCreateContextNodeBase::LoadGame(void* self /* src: GUESS (medium) */) {
    SKD_FN(140892c40);
    unsigned char savedValue[16];  // src: GUESS (medium) swap slot exchanged with self+0x128
    unsigned char buffer[16];  // src: GUESS (medium) scratch output for sub_14055f110
    ByteBuffer_ReserveAdvance((void**)self, (void**)savedValue, 1);
    unsigned char value[16];  // src: GUESS (medium) value read before the swap
    memcpy(value, (char*)self + 0x128, sizeof(value));
    Struct_14055f110* handle = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)self, (void**)buffer, 0x10);  // src: GUESS (low) returned handle
    char* dest;  // src: GUESS (medium) destination address for the store
    if (handle->buffer)
        dest = (char*)*(void**)(handle->buffer) + handle->offset;
    else
        dest = 0;
    memcpy(dest, value, sizeof(value));
    memcpy((char*)self + 0x128, savedValue, sizeof(savedValue));
    return dest;  // src: GUESS (low)
}

// sub_14089cad0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlankingMovement>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// Destructor body + conditional sized free (size 0x28); returns self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextFlankingMovement(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14089cad0);
    this->Destruct();
    // bit 0 of flags requests the sized free (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_14089d110  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlankingMovement>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; 69 of 69 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_14089d110: pop 16-byte value + refcounted ptr from a2 stack buffer, store value at a2+0x128
__int64 CombatBehaviorTreeCreateContextNodeBase::Exit(Struct_14089d110* stack /* src: GUESS (medium) */) {
    SKD_FN(14089d110);
    // Top-of-stack offset; the 16-byte value sits just below it
    unsigned int valueOffset = stack->stackSize - 0x10;  // src: GUESS (high)
    __int64 buffer = stack->unk00;  // src: GUESS (medium)
    __m128i value = *(__m128i*)(buffer + valueOffset);  // src: GUESS (high)
    stack->stackSize = valueOffset;
    // The refcounted pointer sits 8 bytes below the value
    unsigned int refOffset = valueOffset - 8;  // src: GUESS (high)
    volatile long* refObj = *(volatile long**)(buffer + refOffset);  // src: GUESS (medium)
    __int64 retval = refOffset;  // src: GUESS (low)
    if (refObj) {
        // Release: drop refcount, call destructor/free slot 1 when it hits zero
        retval = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
        if ((unsigned int)retval == 1)
            retval = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
    }
    stack->stackSize -= 8;
    // Popped value is written to stack+0x128 (the stack buffer's value slot)
    *(__m128i*)((Struct_14055f9e0_buffer*)stack)->currentNodeRef = value;
    return retval;  // src: GUESS (low)
}

// sub_14089de90  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlankingMovement>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// sub_14089de90: swap a refcounted pointer slot at a2 (via sub_14055f110 offset), then exchange 16-byte blocks at a2+0x128 and the resolved target.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextFlankingMovement(void** slotHolder /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    SKD_FN(14089de90);
    __m128i resolved;  // src: GUESS (medium) pointer+offset pair from sub_14055f110
    __m128i savedBlock;  // src: GUESS (medium) 16 bytes copied from slotHolder+0x128
    unsigned char outBuf[24];  // src: GUESS (low) scratch output for sub_14055f110
    Opaque_14089de90_dstBlock* dstBlock = nullptr;  // src: GUESS (medium) destination block to receive savedBlock
    Struct_14055f110* resolvedDst;  // src: GUESS (medium) result of second resolve

    ByteBuffer_ReserveAdvance(slotHolder, (void**)&resolved, 8);
    unsigned slotOffset = *(unsigned*)((char*)&resolved + 8);  // src: GUESS (medium) offset within resolved target
    *(unsigned long long*)((char*)*slotHolder + slotOffset) = 0;

    Struct_14055f9e0_slotPtr* slotBase = (Struct_14055f9e0_slotPtr*)*(void**)&resolved;  // src: GUESS (medium) base of resolved target
    volatile long** refSlot = slotBase ? (volatile long**)((char*)slotBase->taggedObj + slotOffset) : nullptr;  // src: GUESS (medium) refcounted pointer slot

    CombatProjectileAimController* newObj = ReadTaggedObject_55090(source);  // src: GUESS (medium) object returned by stream lookup
    NiRefObject* oldObj = (NiRefObject*)*refSlot;  // src: GUESS (medium) previous referent of slot
    if ((volatile long*)oldObj != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *refSlot = (volatile long*)newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }

    savedBlock = _mm_loadu_si128((__m128i*)((Struct_14055f9e0_buffer*)slotHolder)->currentNodeRef);
    resolvedDst = (Struct_14055f110*)ByteBuffer_ReserveAdvance(slotHolder, (void**)outBuf, 0x10);  // src: GUESS (low)
    Struct_14055ebd0* base = (Struct_14055ebd0*)resolvedDst->buffer;  // src: GUESS (medium) base of second resolved target
    if (base)
        dstBlock = (Opaque_14089de90_dstBlock*)((char*)base->buffer + resolvedDst->offset);
    _mm_storeu_si128((__m128i*)dstBlock, savedBlock);
    _mm_storeu_si128((__m128i*)((Struct_14055f9e0_buffer*)slotHolder)->currentNodeRef, resolved);
    return (void**)resolvedDst;  // src: GUESS (low)
}

// sub_1408a6830  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlee>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408a6830: calls sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28); returns self
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextFlee(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a6830);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a6870  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextHide>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// Calls sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextHide(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408a6870);
    this->Destruct();
    if (flags & 1)  // bit 0 requests the 0x28 follow-up call
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408a75f0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlee>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextFlee@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextFlee@@ +1 more)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1408a75f0: pops a 16-byte state and a refcounted pointer from the stream buffer.
void CombatBehaviorTreeCreateContextNodeBase::Exit_CombatBehaviorContextFlee(CombatBehaviorThread* buffer__p /* src: GUESS (medium) */) {
    CombatBehaviorThread* buffer = buffer__p;
    SKD_FN(1408a75f0);
    (void)((void*)this);
    try {
        uint32_t offset = buffer->stack.size - 0x10;  // src: GUESS (medium)
        __m128i state = _mm_loadu_si128((const __m128i*)(buffer->stack.buffer + offset));  // src: GUESS (medium)
        buffer->stack.size = offset;

        Struct_1408a75f0_tls* tls = (Struct_1408a75f0_tls*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
        Struct_1408a75f0_ctx* ctx = tls->currentThread;  // src: GUESS (low)
        Struct_1408a75f0_p1* contextRecord = ctx->contextRecord;  // src: GUESS (low)
        Struct_1408a75f0_p2* recordOwner = contextRecord->recordOwner;  // src: GUESS (low)
        Struct_1408a75f0_p3* ownerSlot = recordOwner->ownerSlot;  // src: GUESS (low)
        ownerSlot->unk04 = 0;

        uint32_t refOffset = buffer->stack.size - 8;  // src: GUESS (medium)
        NiRefObject* rc = (NiRefObject*)*(char**)(buffer->stack.buffer + refOffset);  // src: GUESS (medium) refcounted object
        if (rc) {
            if (_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) == 1) {
                rc->DeleteThis();  // release on last reference
            }
        }
        buffer->stack.size -= 8;
        _mm_storeu_si128((__m128i*)&buffer->currentContextPtr, state);
    } catch (...) {
        throw;
    }
}

// sub_1408a7690  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextHide>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextHide@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextHide@@ +1 more)
// Pops a 16-byte entry off the stack at a2, releases the refcounted object below it, and stores the entry at a2+0x128.
__int64 CombatBehaviorTreeCreateContextNodeBase::Exit_CombatBehaviorContextHide(CombatBehaviorThread* stack__p /* src: GUESS (medium) */) {
    CombatBehaviorThread* stack = stack__p;
    SKD_FN(1408a7690);
    // +0xc holds the stack top offset; the 16-byte entry sits just below it.
    unsigned top = stack->stack.size - 0x10;  // src: GUESS (medium)
    __int64 buffer = (long long)stack->stack.buffer;  // src: GUESS (medium)
    __m128i entry = _mm_loadu_si128((__m128i*)((char*)top + buffer));  // src: GUESS (medium)
    stack->stack.size = top;
    __int64 ret = (unsigned)(top - 8);  // src: GUESS (low)
    volatile long* refObj = *(volatile long**)(ret + buffer);  // src: GUESS (medium)
    if (refObj) {
        // Refcount at +8; release through the vtable's slot 1 when it drops to zero.
        ret = (unsigned)_InterlockedExchangeAdd(refObj + 2, -1);
        if ((int)ret == 1)
            ret = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
    }
    stack->stack.size -= 8;
    _mm_storeu_si128((__m128i*)&stack->currentContextPtr, entry);
    return ret;  // src: GUESS (low)
}

// sub_1408a7f40  name: CombatBehaviorTreeCreateContextNode::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_14195f150: const BSFixedString& GetType() override, CombatBehaviorTreeNode)
// CombatBehaviorTreeCreateContextNode<CombatBehaviorContextFlee>: returns the function-local static BSFixedString "CombatBehaviorTreeCreateContextNode"
// (magic static: guard at DAT_143255318+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a23e0).
// The guard has no initdata label of its own, so it is addressed as DAT_143255318+8 (retail 0x143255320).
void* CombatBehaviorTreeCreateContextNodeBase::GetType() {
    SKD_FN(1408a7f40);
    // guard word of the function-local static; thread-local epoch gates init
    int* guard = (int*)(g_CombatBehaviorTreeCreateContextNode_GetType_a7f40_data + 8);  // src: GUESS (medium)
    if (*guard > _Init_thread_epoch) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeCreateContextNode_GetType_a7f40_data, "CombatBehaviorTreeCreateContextNode");
            crt_atexit(BSFixedString_Release_On_a23e0);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeCreateContextNode_GetType_a7f40_data;
}

// sub_1408a8720  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextFlee>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// Swaps a refcounted handle slot in the owner object (+0x128 ref copy), returns the second lookup result.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextFlee(void** owner /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */) {
    SKD_FN(1408a8720);
    Ref refA;  // src: GUESS (medium) lookup result copied into the slot
    Ref savedRef;  // src: GUESS (medium) copy of the +0x128 ref
    unsigned char buf[24];  // src: GUESS (low) scratch for second lookup
    void** target;  // src: GUESS (medium) slot to write the saved ref into
    Struct_14055f9e0_slotPtr* slot;  // src: GUESS (medium) handle slot inside owner
    CombatProjectileAimController* newObj;  // src: GUESS (medium) refcounted object from source
    NiRefObject* oldObj;  // src: GUESS (medium) previous object in slot
    Struct_14055f110* out;  // src: GUESS (medium) return value of second lookup

    ByteBuffer_ReserveAdvance(owner, (void**)&refA, 8);
    target = nullptr;
    *(unsigned long long*)(*(char**)owner + refA.off) = 0;
    if (refA.p)
        slot = (Struct_14055f9e0_slotPtr*)(*(char**)refA.p + refA.off);
    else
        slot = nullptr;
    newObj = ReadTaggedObject_55090(source);
    oldObj = (NiRefObject*)slot->taggedObj;
    if (oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        slot->taggedObj = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    savedRef = *(Ref*)((Struct_14055f9e0_buffer*)owner)->currentNodeRef;
    out = (Struct_14055f110*)ByteBuffer_ReserveAdvance(owner, (void**)buf, 0x10);
    if (out->buffer) {
        Struct_14055ebd0* p = (Struct_14055ebd0*)out->buffer;
        target = (void**)((char*)p->buffer + out->offset);
    }
    *(Ref*)target = savedRef;
    *(Ref*)((Struct_14055f9e0_buffer*)owner)->currentNodeRef = refA;
    return (void**)out;
}

// sub_1408a8800  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextHide>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextHide@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextHide@@ +1 more)
// Resolves a handle slot, swaps in a refcounted pointer, and exchanges the 16-byte handle at self+0x128.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextHide(void** self /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */) {
    SKD_FN(1408a8800);
    __m128i handle;  // src: GUESS (medium) 16-byte handle read from self
    __m128i savedHandle;  // src: GUESS (medium) copy of self+0x128 handle
    __m128i* dest;  // src: GUESS (medium) write target inside the resolved slot
    volatile long** slot;  // src: GUESS (medium) refcounted pointer slot
    CombatProjectileAimController* newObj;  // src: GUESS (medium) object returned by sub_140855090
    NiRefObject* oldObj;  // src: GUESS (medium) previous refcounted pointer in slot
    Struct_14055f110* resultSlot;  // src: GUESS (medium) handle slot resolved from self
    unsigned handleOffset;  // src: GUESS (medium) offset read from handle
    char outBuf[24];  // src: GUESS (low) scratch output buffer

    ByteBuffer_ReserveAdvance(self, (void**)&handle, 8);
    dest = 0;
    handleOffset = *((unsigned*)&handle + 2);
    *(unsigned long long*)((char*)*self + handleOffset) = 0;
    if (*(void**)&handle)
        slot = (volatile long**)((char*)*(void**)&handle + handleOffset);
    else
        slot = 0;
    newObj = ReadTaggedObject_55090(stream);
    oldObj = (NiRefObject*)*slot;
    if ((volatile long*)oldObj != (volatile long*)newObj) {
        // Take a reference on the new object and drop the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *slot = (volatile long*)newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    savedHandle = *(__m128i*)((Struct_14055f9e0_buffer*)self)->currentNodeRef;
    resultSlot = (Struct_14055f110*)ByteBuffer_ReserveAdvance(self, (void**)outBuf, 0x10);  // src: GUESS (low)
    if (resultSlot->buffer) {
        void* inner = resultSlot->buffer;  // src: GUESS (low)
        dest = (__m128i*)((char*)*(void**)inner + resultSlot->offset);
    }
    *dest = savedHandle;
    *(__m128i*)((Struct_14055f9e0_buffer*)self)->currentNodeRef = handle;
    return (void**)resultSlot;  // src: GUESS (low)
}

// sub_1408b6830  name: CombatBehaviorTreeCreateContextNode<CombatBehaviorContextMagic>::`scalar deleting destructor'  // src: FO4_PDB (CombatBehaviorTreeCreateContextNode<CombatBehaviorContextMagic>::`scalar deleting destructor', tufill sim 0.74)
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::Destruct_1408b6830(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1408b6830);
    this->Destruct();
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408b6e50  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMagic>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMagic@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMagic@@)
// Reconstruct sub_1408b6e50: pops 16-byte value and releases two refcounted stack entries
void CombatBehaviorTreeCreateContextNodeBase::Exit_CombatBehaviorContextMagic(CombatBehaviorThread* valueStack__p /* src: GUESS (medium) stack object with data ptr and top index */) {
    CombatBehaviorThread* valueStack = valueStack__p;
    SKD_FN(1408b6e50);
    (void)((void*)this);
    uint32_t popOffset = valueStack->stack.size - 0x10;  // src: GUESS (medium) top index minus one 16-byte value
    char* stackData = valueStack->stack.buffer;  // src: GUESS (medium) backing buffer pointer
    __m128 popped = _mm_loadu_ps((const float*)(stackData + popOffset));  // src: GUESS (medium) value read from the top
    valueStack->stack.size = popOffset;
    {
        PairPopGuard guard{stackData + (uint32_t)(popOffset - 0x20)};  // src: GUESS (medium) releases the two entries below the value
    }
    valueStack->stack.size -= 0x20;
    _mm_storeu_ps((float*)&valueStack->currentContextPtr, popped);
}

// sub_1408b7050  name: CombatBehaviorTreeCreateContextNode::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_141961b70: const BSFixedString& GetType() override, CombatBehaviorTreeNode)
// CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextMagic,...>: returns the function-local static BSFixedString "CombatBehaviorTreeCreateContextNode"
// (magic static: guard at DAT_1432554e8+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a2670).
// The guard has no initdata label of its own, so it is addressed as DAT_1432554e8+8 (retail 0x1432554f0).
void* CombatBehaviorTreeCreateContextNodeBase::GetType_1408b7050() {
    SKD_FN(1408b7050);
    int* guard = (int*)(g_CombatBehaviorTreeCreateContextNode_GetType_b7050_data + 8);  // src: GUESS (high) magic-static init guard
    if (*guard > _Init_thread_epoch) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeCreateContextNode_GetType_b7050_data, "CombatBehaviorTreeCreateContextNode");
            crt_atexit(BSFixedString_Release_On_a2670);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeCreateContextNode_GetType_b7050_data;
}

// sub_1408b7300  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMagic>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMagic@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMagic@@)
// sub_1408b7300: swap a 16-byte slot at obj+0x128 with a 0x20-byte out-record from sub_14055f110, store into a looked-up slot.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextMagic(char* self /* src: GUESS (medium) */, BGSLoadGameBuffer* value /* src: GUESS (low) */) {
    SKD_FN(1408b7300);
    (void)((void*)this);  // this is not used by the logic; the cast only keeps the parameter referenced
    Out32 outRec;  // src: GUESS (medium) 0x20-byte record filled by sub_14055f110
    Out16_1408b7300 outSlot;  // src: GUESS (low) 0x10-byte scratch passed to the second lookup
    ByteBuffer_ReserveAdvance((void**)self, (void**)&outRec, 0x20);
    char* base = *(char**)self;
    unsigned off = outRec.off;
    *(long long*)(base + off + 0x10) = 0;
    *(long long*)(base + off + 0x18) = 0;
    Struct_1408b4fc0* slotPtr = 0;  // src: GUESS (low) pointer resolved from outRec.p
    if (outRec.p)
        slotPtr = (Struct_1408b4fc0*)(*(long long*)outRec.p + (long long)off);
    CombatBehaviorContextMagic_LoadGame(slotPtr, value);
    __m128i swapBuf = _mm_loadu_si128((__m128i*)(self + 0x128));  // src: GUESS (medium) 16-byte slot at +0x128
    Struct_14055f110* lookup = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)self, (void**)&outSlot, 0x10);  // src: GUESS (medium) returned slot handle
    Opaque_1408b7300_dest* dest = 0;  // src: GUESS (low) store target inside lookup
    if (lookup->buffer)
        dest = (Opaque_1408b7300_dest*)((char*)(*(long long*)(lookup->buffer)) + lookup->offset);
    _mm_storeu_si128((__m128i*)dest, swapBuf);
    _mm_storeu_si128((__m128i*)(self + 0x128), _mm_loadu_si128((__m128i*)&outRec));
    return (void**)lookup;  // src: GUESS (low)
}

// sub_1408b74b0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMagic>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMagic@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMagic@@)
// sub_1408b74b0: vcall+0xA8 on this->field[0x120], store result, forward to three helpers.
void CombatBehaviorTreeCreateContextNodeBase::SaveGame_CombatBehaviorContextMagic(char* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408b74b0);
    // slot pair located via offset 0x120 of self
    Struct_1408b74b0_slot* slot = (Struct_1408b74b0_slot*)(*(char**)self + ((Struct_1408b74b0_self*)self)->contextOffset);  // src: GUESS (medium)
    // vcall slot 0xA8 on the first entry returns a 32-bit value
    int value = (*(int (**)(void*))(*(char**)slot->inventoryItem + 0xA8))(slot->inventoryItem);  // src: GUESS (medium)
    // BGSSaveGameBuffer::SaveDataEndian: write the 32-bit value
    stream->SaveDataEndian(&value, 4);
    // BGSSaveGameBuffer::SaveFormID: write the tag from slot[1]
    stream->WriteTag3((unsigned long long)slot->magicForm);
    // SaveObjectReference: write the two object references
    CombatObject_Save(stream, (VObj*)slot->unk10);
    CombatObject_Save(stream, (VObj*)slot->unk18);
}

// sub_1408ba360  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408ba360: call sub_140875320((CombatBehaviorTreeNode*)self); if (flag & 1) release self with size 0x28; return self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextMelee(unsigned int flag) {
    SKD_FN(1408ba360);
    this->Destruct();
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408ba760  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMelee@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMelee@@)
// Pops a 0x40-byte record: releases its refcount and holders, then saves its 16-byte head at stack+0x128.
void CombatBehaviorTreeCreateContextNodeBase::Exit_CombatBehaviorContextMelee(CombatBehaviorThread* stack__p /* src: GUESS (medium) */) {
    CombatBehaviorThread* stack = stack__p;
    SKD_FN(1408ba760);
    unsigned newCount = stack->stack.size - 0x10;  // src: GUESS (medium)
    char* buffer = stack->stack.buffer;  // src: GUESS (medium)
    __m128i saved = _mm_loadu_si128((__m128i*)(buffer + newCount));  // src: GUESS (medium)
    stack->stack.size = newCount;
    Struct_1408ba9e0_node* record = (Struct_1408ba9e0_node*)(buffer + (unsigned)(newCount - 0x40));  // src: GUESS (medium)
    NiRefObject* refCounted = (NiRefObject*)record->combatObject;  // src: GUESS (medium)
    if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
        refCounted->DeleteThis();
    if (record->timerBlock) {
        BSTArrayHeapAllocator_Deallocate((void**)&record->timerBlock);
        record->entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&record->entryCount);
    BSTArrayHeapAllocator_dtor(&record->timerBlock);
    stack->stack.size -= 0x40;
    _mm_storeu_si128((__m128i*)&stack->currentContextPtr, saved);
    (void)((void*)this);
}

// sub_1408ba830  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee>::GetType  // src: LE_MAP (?GetType@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMelee@@@@UBEABVBSFixedString@@XZ, matched by vtable slot 0x9 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMelee@@)
void* CombatBehaviorTreeCreateContextNodeBase::GetType_CombatBehaviorContextMelee() {
    SKD_FN(1408ba830);
    EhGuard instanceStorage(CombatBehaviorTreeCreateContextNodeBase_GetType_ba830_static_data);  // src: GUESS (medium) (static object storage passed to ctor)
    unsigned tlsSlotOffset = 0x2a08;  // src: GUESS (medium) (per-thread offset of this singleton's slot)
    // TLS block for the current thread, indexed by the module's TLS index.
    char* tlsBlock = ((char**)__readgsqword(0x58))[(*(int*)&g_tls_index)];  // src: GUESS (low)
    // Fast path: the per-thread slot is already initialised.
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_ba830_guard <= *(int*)(tlsBlock + tlsSlotOffset))
        return instanceStorage.p;
    crt_Init_thread_header(&CombatBehaviorTreeCreateContextNodeBase_GetType_ba830_guard);
    if (CombatBehaviorTreeCreateContextNodeBase_GetType_ba830_guard != -1)
        return instanceStorage.p;
    BSFixedString_ctor_b0f90((char**)instanceStorage.p, "CombatBehaviorTreeCreateContextNode");
    crt_atexit(dtor_1417a26d0);
    crt_Init_thread_footer(&CombatBehaviorTreeCreateContextNodeBase_GetType_ba830_guard);
    return instanceStorage.p;
}

// sub_1408ba9e0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMelee@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextMelee@@)
// sub_1408ba9e0: deserialises a 0x40-byte record from stream into allocator a2 and chains the handle at +0x128
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextMelee(char* allocator /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408ba9e0);
    (void)((void*)this);
    Handle16 allocHandle;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)allocator, (void**)&allocHandle, 0x40);

    uintptr_t offset = allocHandle.off;  // src: GUESS (medium)
    char* heapBase = *(char**)allocator;  // src: GUESS (medium)
    *(uint64_t*)(heapBase + offset + 0x8) = 0xFFFFFFFFFF7FFFFFull;
    *(uint64_t*)(heapBase + offset + 0x10) = 0;

    char* subObj = heapBase + offset + 0x18;  // src: GUESS (medium)
    __assume(subObj != nullptr);
    new (subObj) PairObj();

    *(uint32_t*)(heapBase + offset + 0x30) = 0;
    *(uint32_t*)(heapBase + offset + 0x34) = 0x3F800000;
    *(uint64_t*)(heapBase + offset + 0x38) = 0;

    Struct_1408ba9e0_node* node = (Struct_1408ba9e0_node*)(allocHandle.p ? (*(char**)allocHandle.p + offset) : nullptr);  // src: GUESS (medium)

    stream->LoadDataEndian(node, 4u);
    stream->LoadDataEndian(&node->flags, 4u);
    stream->LoadDataEndian(&node->meleeState, 4u);
    AITimeStamp_LoadGame(&node->timeStamp, stream);

    CombatProjectileAimController* refNew = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    Struct_1408ba9e0_refOld* refOld = (Struct_1408ba9e0_refOld*)node->combatObject;  // src: GUESS (medium)
    if ((char*)refOld != (char*)refNew) {
        if (refNew) {
            _InterlockedIncrement((volatile long*)&refNew->_refCount);
        }
        node->combatObject = refNew;
        if (refOld) {
            // release the previous reference; destroy when it was the last one
            if (_InterlockedExchangeAdd((volatile long*)&refOld->refCount, -1) == 1) {
                ((NiRefObject*)refOld)->DeleteThis();
            }
        }
    }

    CombatBehaviorContextMelee_GatherAttackData((char*)node);

    unsigned int count = 0;  // src: GUESS (medium)
    stream->LoadDataEndian(&count, 4u);
    for (unsigned int i = 0; i < count; ++i) {
        float* elem;  // src: GUESS (medium)
        DummyElem dummy;  // src: GUESS (medium)
        if (node->entryCount > i) {
            elem = (float*)((char*)((Struct_1408ba9e0_unk18*)node->timerBlock)->timers + (uintptr_t)i * 0x30);
        } else {
            dummy.v0 = _mm_setzero_ps();
            dummy.v1 = 0;
            dummy.v2 = 0;
            elem = (float*)&dummy.v2;
        }
        AITimer_LoadGame(elem, stream);
    }

    __m128 prev = _mm_loadu_ps((const float*)(allocator + 0x128));  // src: GUESS (medium)
    Handle16 chainHandle;  // src: GUESS (medium)
    Struct_14055f110* res = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)allocator, (void**)&chainHandle, 0x10);  // src: GUESS (medium)
    float* dst = nullptr;  // src: GUESS (medium)
    if (res->buffer) {
        dst = (float*)(*(char**)res->buffer + res->offset);
    }
    _mm_storeu_ps(dst, prev);
    _mm_storeu_ps((float*)(allocator + 0x128), _mm_loadu_ps((const float*)&allocHandle));
    return (void**)res;
}

// sub_1408bac20  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextMelee>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1408bac20: serialize object fields (3 dwords, a sub-object, count + per-entry 0x30-byte records) to stream.
void CombatBehaviorTreeCreateContextNodeBase::SaveGame_CombatBehaviorContextMelee(char* self /* src: GUESS (medium) */, BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408bac20);
    Struct_1408ba9e0_node* data = (Struct_1408ba9e0_node*)(*(char**)self + ((Struct_1408b74b0_self*)self)->contextOffset);  // src: GUESS (medium)
    unsigned entryIndex = 0;  // src: GUESS (medium)
    stream->SaveDataEndian(data, 4);
    stream->SaveDataEndian(&data->flags, 4);
    stream->SaveDataEndian(&data->meleeState, 4);
    AITimeStamp_SaveGame(&data->timeStamp, stream);
    CombatObject_Save(stream, (VObj*)data->combatObject);
    unsigned entryCount = data->entryCount;  // src: GUESS (medium)
    stream->SaveDataEndian(&entryCount, 4);
    if (data->entryCount) {
        do {
            // each entry is a 0x30-byte record starting at +0x28 of the entry array
            AITimer_SaveGame((float*)((char*)&data->timerBlock->unk28 + 0x30 * (size_t)entryIndex), stream);
            entryIndex = entryIndex + 1;
        } while (entryIndex < data->entryCount);
    }
}

// sub_1408c5a50  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRangedMovement>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408c5a50: calls sub_140875320(self); if (flag & 1) sub_1415a743c(self, 0x28); returns self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextRangedMovement(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408c5a50);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408c5e80  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRangedMovement>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; 69 of 69 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1408c5e80: pop 16-byte record from buffer, release refcounted object below it, store to a2+0x128
__int64 CombatBehaviorTreeCreateContextNodeBase::Exit_CombatBehaviorContextRangedMovement(CombatBehaviorThread* stack__p /* src: GUESS (medium) */) {
    CombatBehaviorThread* stack = stack__p;
    SKD_FN(1408c5e80);
    char* buffer = stack->stack.buffer;  // src: GUESS (medium)
    unsigned top = stack->stack.size - 0x10;  // src: GUESS (medium) record start
    __m128 record = _mm_loadu_ps((float*)(buffer + top));  // src: GUESS (medium) 16-byte record
    stack->stack.size = top;
    unsigned refOffset = top - 8;  // src: GUESS (medium) slot holding refcounted object
    __int64 ret = refOffset;  // src: GUESS (high)
    CombatTrackTargetAimController* obj = *(CombatTrackTargetAimController**)(buffer + refOffset);  // src: GUESS (medium) [retyped obj -> CombatTrackTargetAimController: GUESS (confidence: medium), read off the code]
    if (obj) {
        ret = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
        if ((int)ret == 1)
            ret = ((long long (*)(volatile long*))(*(const CombatTrackTargetAimController_vtbl**)obj)->DeleteThis)((volatile long*)obj);
    }
    stack->stack.size -= 8;
    _mm_storeu_ps((float*)&stack->currentContextPtr, record);
    return ret;  // src: GUESS (low)
}

// sub_1408c61d0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextRangedMovement>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// Resolves a refcounted slot via sub_14055f110, swaps in sub_140855090's pointer, and exchanges 16-byte records at a2+0x128.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextRangedMovement(void** owner /* src: GUESS (medium) */, void* stream /* src: GUESS (medium) */) {
    SKD_FN(1408c61d0);
    Pr slot;  // src: GUESS (medium)
    unsigned char scratch[24];  // src: GUESS (low)
    __m128i* dst;  // src: GUESS (medium)
    volatile long** slotPtr;  // src: GUESS (medium)
    NiRefObject* oldObj;  // src: GUESS (medium)
    CombatProjectileAimController* newObj;  // src: GUESS (medium)
    Struct_14055f110* resolved;  // src: GUESS (medium)

    ByteBuffer_ReserveAdvance(owner, (void**)&slot, 8);
    dst = 0;
    *(void**)((char*)*owner + slot.d) = 0;
    if (slot.p)
        slotPtr = (volatile long**)((char*)*(void**)slot.p + slot.d);
    else
        slotPtr = 0;

    newObj = ReadTaggedObject_55090(stream);
    oldObj = (NiRefObject*)*slotPtr;
    if ((void*)oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *slotPtr = (volatile long*)newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }

    __m128i savedRecord = _mm_loadu_si128((__m128i*)((Struct_14055f9e0_buffer*)owner)->currentNodeRef);  // src: GUESS (low)
    resolved = (Struct_14055f110*)ByteBuffer_ReserveAdvance(owner, (void**)scratch, 0x10);  // src: GUESS (low)
    if (resolved->buffer)
        dst = (__m128i*)((char*)*(void**)(resolved->buffer) + resolved->offset);
    _mm_storeu_si128(dst, savedRecord);
    _mm_storeu_si128((__m128i*)((Struct_14055f9e0_buffer*)owner)->currentNodeRef, _mm_loadu_si128((__m128i*)&slot));
    return (void**)resolved;  // src: GUESS (low)
}

// sub_1408ceaa0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextSearch>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408ceaa0: scalar deleting destructor; runs base dtor, frees object (size 0x28) if flags&1, returns this.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextSearch(unsigned int flags) {
    SKD_FN(1408ceaa0);
    this->Destruct();
    if (flags & 1) operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d0130  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextSearch>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextSearch@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextSearch@@ +1 more)
// sub_1408d0130: fills an out-record via sub_14055f110, calls two helpers, swaps 16-byte block at +0x128 with a second record slot.
__int64 CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextSearch(void* buf /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408d0130);
    OutRec outRec;  // src: GUESS (medium)
    char slotBuf[24];  // src: GUESS (medium)
    unsigned offset;  // src: GUESS (medium)
    float* dataPtr;  // src: GUESS (medium)
    __m128 savedBlock;  // src: GUESS (medium)
    Opaque_1408d0130_dstBlock* dstBlock;  // src: GUESS (medium)
    Struct_14055f110* slot;  // src: GUESS (medium)

    ByteBuffer_ReserveAdvance((void**)buf, (void**)&outRec, 12);
    offset = outRec.idx;
    *(void**)(*(char**)buf + offset) = 0;
    *(unsigned*)(*(char**)buf + offset + 8) = 0;
    if (outRec.p)
        dataPtr = (float*)(*(char**)outRec.p + offset);
    else
        dataPtr = nullptr;
    AITimer_LoadGame(dataPtr, stream);
    stream->LoadDataEndian(((Struct_1408d0130_dataPtr*)dataPtr)->searchState, 4);
    // save the 16-byte block at +0x128 before the swap
    savedBlock = _mm_loadu_ps(&((Struct_1408d0130_buf*)buf)->currentNodeRef);
    slot = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)buf, (void**)slotBuf, 16);
    dstBlock = nullptr;
    if (slot->buffer)
        dstBlock = (Opaque_1408d0130_dstBlock*)(*(char**)(slot->buffer) + slot->offset);
    _mm_storeu_ps((float*)dstBlock, savedBlock);
    _mm_storeu_ps(&((Struct_1408d0130_buf*)buf)->currentNodeRef, _mm_loadu_ps((float*)&outRec));
    return (__int64)slot;
}

// sub_1408d0680  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextSearch>::SaveGame  // src: LE_MAP (?SaveGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextSearch@@@@UBEXPAVCombatBehaviorThread@@PAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x6 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextSearch@@ +1 more)
// Computes float* from a2 (ptr + u32 offset @0x120), calls sub_140736e90, then sub_140639f00(a3, v4+2, 4).
// body: MUDCRAB (unmapped/support/Obj8d0680.cpp)
void CombatBehaviorTreeCreateContextNodeBase::SaveGame(Struct_1408d0680* owner /* src: GUESS (low) */, BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408d0680);
    float* data = (float*)((char*)owner->unk00 + owner->unk120);  // src: GUESS (medium)
    AITimer_SaveGame(data, buf);
    BGSSaveGameBuffer_SaveDataEndian(buf, data + 2, 4);
}

// sub_1408d1d00  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextShout>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d1d00: deleting-dtor style wrapper; runs sub_140875320((CombatBehaviorTreeNode*)self), frees if flag bit0 set, returns self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextShout(unsigned int flag) {
    SKD_FN(1408d1d00);
    this->Destruct();
    if ((flag & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((void**)this, 0x28);
    return this;
}

// sub_1408d1f20  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextShout>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; 69 of 69 other functions with a known name in this slot have it; the LE vtable of the class too)
long long CombatBehaviorTreeCreateContextNodeBase::Exit(long long* thread /* src: GUESS (low) */) {
    SKD_FN(1408d1f20);
    // Pops a 0x28-byte record: the 16 bytes at the top are saved, the callee runs, then the record is written back at +0x128.
    unsigned int offset = ((Struct_1408d1f20_a2*)thread)->stackOffset - 0x10;  // src: GUESS (medium)
    char* buffer = (char*)thread[0];  // src: GUESS (medium)
    __m128 saved = _mm_loadu_ps((float*)(buffer + offset));  // src: GUESS (medium)
    ((Struct_1408d1f20_a2*)thread)->stackOffset = offset;
    // Callee is CombatBehaviorTreeCreateContextNodeBase::ReleaseReferences (sub_1408b4260).
    long long status = CombatBehaviorTreeCreateContextNodeBase_ReleaseReferences(buffer + (unsigned long long)(unsigned int)(offset - 0x28));  // src: GUESS (medium)
    ((Struct_1408d1f20_a2*)thread)->stackOffset -= 0x28;
    _mm_storeu_ps(&((Struct_1408d1f20_a2*)thread)->currentNodeRef, saved);
    return status;  // src: GUESS (low)
}

// sub_1408d2000  name: CombatBehaviorTreeCreateContextNode::GetType  // src: COMMONLIB (vtable slot 0x9 of vtbl_1419663a0: const BSFixedString& GetType() override, CombatBehaviorTreeNode)
// CombatBehaviorTreeCreateContextNode1<CombatBehaviorContextShout,...>: returns the function-local static BSFixedString "CombatBehaviorTreeCreateContextNode"
// (magic static: guard at DAT_1432557f8+8, epoch check, BSFixedString ctor, atexit dtor thunk sub_1417a2970).
// The guard has no initdata label of its own, so it is addressed as DAT_1432557f8+8 (retail 0x143255800).
void* CombatBehaviorTreeCreateContextNodeBase::GetType_1408d2000() {
    SKD_FN(1408d2000);
    int* guard = (int*)(g_CombatBehaviorTreeCreateContextNode_GetType_d2000_data + 8);  // src: GUESS (high) (static init guard word)
    if (*guard > _Init_thread_epoch) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90((char**)g_CombatBehaviorTreeCreateContextNode_GetType_d2000_data, "CombatBehaviorTreeCreateContextNode");
            crt_atexit(BSFixedString_Release_On_a2970);
            crt_Init_thread_footer(guard);
        }
    }
    return g_CombatBehaviorTreeCreateContextNode_GetType_d2000_data;
}

// sub_1408d2120  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextShout>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextShout@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextShout@@)
// sub_1408d2120: cloned from sub_1408d89f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Fills object slot via sub_14055f110 lookups, RTTI-casts TESForm->AlchemyItem, swaps 16-byte slot at +0x128.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextShout(char* node /* src: GUESS (medium) */, BGSLoadGameBuffer* text /* src: GUESS (medium) */) {
    SKD_FN(1408d2120);
    __m128i slot, saved;  // src: GUESS (low)
    unsigned char buf[16];  // src: GUESS (low)
    unsigned formKey;  // src: GUESS (low)
    Struct_1408d2120_target* target = 0;  // src: GUESS (medium)
    char* dst = 0;  // src: GUESS (medium)
    ByteBuffer_ReserveAdvance((void**)node, (void**)&slot, 0x28);
    unsigned off = *(unsigned*)((char*)&slot + 8);  // src: GUESS (medium)
    sub_1408b3f60(*(char**)node + off);
    Struct_14055f9e0_slotPtr* loSlot = (Struct_14055f9e0_slotPtr*)*(char**)&slot;  // src: GUESS (medium)
    if (loSlot)
        target = (Struct_1408d2120_target*)((char*)loSlot->taggedObj + off);
    else
        target = 0;
    CombatBehaviorContextMagic_LoadGame((Struct_1408b4fc0*)target, text);
    formKey = 0;
    text->ReadTag3((int*)&formKey);  // src: GUESS (low)
    TESForm* formObj = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium)
    // RTTI cast of the looked-up form to AlchemyItem
    target->shout = RTDynamicCast_a97da(formObj, 0, TESForm_TypeDescriptor, TESShout_TypeDescriptor, 0);
    saved = _mm_loadu_si128((__m128i*)(node + 0x128));
    Struct_14055f110* found = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)node, (void**)buf, 0x10);  // src: GUESS (medium)
    if (found->buffer)
        dst = *(char**)found->buffer + found->offset;
    // swap the 16-byte slot at +0x128 with the lookup result
    _mm_storeu_si128((__m128i*)dst, saved);
    _mm_storeu_si128((__m128i*)(node + 0x128), slot);
    return (void**)found;  // src: GUESS (low)
}

// sub_1408d2230  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextShout>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// sub_1408d2230: computes sub-object at a2+[a2]+[a2+0x120], calls sub_1408b4f40, then tail-calls sub_140639b00(a3, obj[4], 0).
void CombatBehaviorTreeCreateContextNodeBase::SaveGame(Struct_1408d2230* owner /* src: GUESS (medium) */, BGSSaveGameBuffer* target /* src: GUESS (medium) */) {
    SKD_FN(1408d2230);
    Struct_1408b4f40* subObj = (Struct_1408b4f40*)((char*)owner->unk00 + owner->unk120);  // src: GUESS (medium)
    CombatBehaviorContextMagic_SaveGame((char*)subObj, target);
    unsigned long long subObjField20 = subObj->unk20;  // src: GUESS (low)
    ((void (*)(char*, unsigned long long, unsigned long long))BGSSaveGameBuffer_SaveFormID_39b00)((char*)target, subObjField20, 0);
}

// sub_1408d67e0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCover>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d67e0: call sub_140875320((CombatBehaviorTreeNode*)self); if (flags & 1) sub_1415a743c(self, 0x28); return self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextCover(unsigned int flags) {
    SKD_FN(1408d67e0);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d6db0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCover>::Exit  // src: LE_MAP (?Exit@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCover@@@@UBEXPAVCombatBehaviorThread@@@Z, matched by vtable slot 0x3 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextCover@@ +1 more)
// Pops a 16-byte record from a2's buffer, optionally calls the TLS hook, releases a refcounted entry, and stores the record at a2+0x128.
long long CombatBehaviorTreeCreateContextNodeBase::Exit(Struct_1408d6db0* stack /* src: GUESS (medium) */) {
    SKD_FN(1408d6db0);
    (void)((char*)this);
    unsigned int size = stack->stackSize - 0x10;  // src: GUESS (medium)
    char* base = (char*)stack->unk00;  // src: GUESS (medium)
    Pair popped = *(Pair*)(base + size);  // src: GUESS (medium)
    stack->stackSize = size;
    Pair slot = *(Pair*)((Struct_14055f9e0_buffer*)stack)->currentNodeRef;  // src: GUESS (medium)
    long long* flagPtr;  // src: GUESS (low)
    if (slot.lo)
        flagPtr = (long long*)((unsigned long long)(unsigned int)slot.hi + *(unsigned long long*)slot.lo);
    else
        flagPtr = nullptr;
    if (*flagPtr) {
        CombatBehaviorThread_SetStatus(*(char**)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x6a0), nullptr);
        size = stack->stackSize;
        base = (char*)stack->unk00;
    }
    long long result = (unsigned int)(size - 8);  // src: GUESS (low)
    volatile long* refEntry = *(volatile long**)(base + (unsigned int)(size - 8));  // src: GUESS (medium)
    if (refEntry) {
        result = (unsigned int)_InterlockedExchangeAdd(refEntry + 2, -1);
        if ((int)result == 1)
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refEntry)->DeleteThis)(refEntry);
    }
    stack->stackSize -= 8;
    *(Pair*)((Struct_14055f9e0_buffer*)stack)->currentNodeRef = popped;
    return result;
}

// sub_1408d7610  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextCover>::LoadGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 64 of 64 other sourced functions in this slot have the name)
// Swaps a 16-byte slot at this+0x128 with a relocated ref-counted pointer; writes through a looked-up slot.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextCover(void** self, void* stream) {
    SKD_FN(1408d7610);
    OW_1408d7610 slot;  // src: GUESS (medium) (lookup result, written back at end)
    OW_1408d7610 saved;  // src: GUESS (medium) (16-byte copy of self+0x128)
    unsigned char buf[24];  // src: GUESS (medium) (scratch for sub_14055f110)
    ByteBuffer_ReserveAdvance(self, (void**)&slot, 8);
    void** dst = 0;  // src: GUESS (medium) (store target for saved bytes)
    unsigned off = slot.s.off;  // src: GUESS (medium) (offset into looked-up object)
    *(void**)((char*)*self + off) = 0;
    Struct_14055f9e0_slotPtr* lookupObj = slot.s.p;  // src: GUESS (medium) (object reached through the lookup slot)
    volatile long** field = lookupObj ? (volatile long**)((char*)lookupObj->taggedObj + off) : 0;  // src: GUESS (medium) (ref-counted pointer field)
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium) (object returned from stream)
    NiRefObject* oldObj = (NiRefObject*)*field;  // src: GUESS (medium) (previous ref-counted object)
    if ((volatile long*)oldObj != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        *field = (volatile long*)newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    saved.x = _mm_loadu_si128((__m128i*)((Struct_14055f9e0_buffer*)self)->currentNodeRef);
    Struct_14055f110* ret = (Struct_14055f110*)ByteBuffer_ReserveAdvance(self, (void**)buf, 0x10);  // src: GUESS (medium) (lookup result, returned)
    if (ret->buffer)
        dst = (void**)((char*)ret->buffer + ret->offset);
    _mm_storeu_si128((__m128i*)dst, saved.x);
    _mm_storeu_si128((__m128i*)((Struct_14055f9e0_buffer*)self)->currentNodeRef, slot.x);
    return (void**)ret;  // src: GUESS (low)
}

// sub_1408d8530  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 199 of 199 other sourced functions in this slot have the name)
// sub_1408d8530: deleting-dtor-style wrapper; runs sub_140875320((CombatBehaviorTreeNode*)self), frees via sub_1415a743c(self, 0x28) if flags&1, returns self.
CombatBehaviorTreeCreateContextNodeBase* CombatBehaviorTreeCreateContextNodeBase::DeletingDtor_CombatBehaviorContextUsePotion(unsigned int flags) {
    SKD_FN(1408d8530);
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_1408d8880  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::Exit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 74 of 74 other sourced functions in this slot have the name)
long long CombatBehaviorTreeCreateContextNodeBase::Exit(Struct_1408d8880* stackObj /* src: GUESS (medium) */) {
    SKD_FN(1408d8880);
    Struct_1408d8880_stackBytes* stackBytes = (Struct_1408d8880_stackBytes*)stackObj;  // src: GUESS (medium)
    unsigned long long bufferBase = stackBytes->bufferBase;  // src: GUESS (medium)
    unsigned topOffset = stackBytes->topOffset - 0x10;  // src: GUESS (medium)
    __m128i record = _mm_loadu_si128((__m128i*)(bufferBase + topOffset));  // src: GUESS (medium)
    stackBytes->topOffset = topOffset;
    long long releaseResult = ((long long (*)(unsigned long long))CombatBehaviorTreeCreateContextNodeBase_ReleaseReferences)(bufferBase + (unsigned)(topOffset - 0x28));  // src: GUESS (medium)
    stackBytes->topOffset -= 0x28;
    _mm_storeu_si128((__m128i*)&stackBytes->currentContext, record);
    return releaseResult;  // src: GUESS (low)
}

// sub_1408d89f0  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::LoadGame  // src: LE_MAP (?LoadGame@?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextUsePotion@@@@UBEXPAVCombatBehaviorThread@@PAVBGSLoadFormBuffer@@@Z, matched by vtable slot 0x7 of ?$CombatBehaviorTreeCreateContextNodeBase@VCombatBehaviorContextUsePotion@@)
// Fills object slot via sub_14055f110 lookups, RTTI-casts TESForm->AlchemyItem, swaps 16-byte slot at +0x128.
void** CombatBehaviorTreeCreateContextNodeBase::LoadGame_CombatBehaviorContextUsePotion(char* self /* src: GUESS (medium) */, BGSLoadGameBuffer* key /* src: GUESS (medium) */) {
    SKD_FN(1408d89f0);
    __m128i slotA;  // src: GUESS (medium)  first 16-byte slot pulled from table
    __m128i saved;  // src: GUESS (medium)  copy of the slot at +0x128
    unsigned char scratch[16];  // src: GUESS (low)  out-buffer for the second lookup
    unsigned formKey;  // src: GUESS (medium)  form id parsed from key string
    Struct_1408d2120_target* entry = 0;  // src: GUESS (medium)  element inside the looked-up array
    char* dst = 0;  // src: GUESS (medium)  write target for the swap
    ByteBuffer_ReserveAdvance((void**)self, (void**)&slotA, 0x28);
    unsigned slotOffset = *(unsigned*)((char*)&slotA + 8);  // src: GUESS (medium)
    sub_1408b3f60(*(char**)self + slotOffset);
    Struct_14055f9e0_slotPtr* base = (Struct_14055f9e0_slotPtr*)*(char**)&slotA;  // src: GUESS (medium)
    if (base)
        entry = (Struct_1408d2120_target*)((char*)base->taggedObj + slotOffset);
    else
        entry = 0;
    CombatBehaviorContextMagic_LoadGame((Struct_1408b4fc0*)entry, key);
    formKey = 0;
    key->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    // RTTI cast of the looked-up form, stored at entry+0x20
    entry->shout = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, AlchemyItem_TypeDescriptor, 0);  // src: GUESS (low)
    saved = _mm_loadu_si128((__m128i*)(self + 0x128));
    Struct_14055f110* slotRef = (Struct_14055f110*)ByteBuffer_ReserveAdvance((void**)self, (void**)scratch, 0x10);  // src: GUESS (medium)
    if (slotRef->buffer)
        dst = *(char**)slotRef->buffer + slotRef->offset;
    _mm_storeu_si128((__m128i*)dst, saved);
    _mm_storeu_si128((__m128i*)(self + 0x128), slotA);
    return (void**)slotRef;  // src: GUESS (low)
}

// sub_1408d8b00  name: CombatBehaviorTreeCreateContextNodeBase<CombatBehaviorContextUsePotion>::SaveGame  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of CombatBehaviorTreeNode; the LE vtable of the class has the same number of slots and this function there; 51 of 51 other sourced functions in this slot have the name)
// Computes a sub-object pointer from a2, calls sub_1408b4f40, then tail-calls sub_140639b00(a3, sub_obj->+0x20).
void CombatBehaviorTreeCreateContextNodeBase::SaveGame(Struct_1408d8b00* node /* src: GUESS (low) */, BGSSaveGameBuffer* target /* src: GUESS (medium) */) {
    SKD_FN(1408d8b00);
    Struct_1408b4f40* subObj = (Struct_1408b4f40*)((char*)node->unk00 + node->unk120);  // src: GUESS (medium)
    CombatBehaviorContextMagic_SaveGame((char*)subObj, target);  // SaveObjectState
    target->WriteTag3(subObj->unk20);  // BGSSaveGameBuffer::SaveFormID
}
