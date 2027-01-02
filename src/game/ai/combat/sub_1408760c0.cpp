// name: GetCachedFloatPairSlot  // src: GUESS (confidence: low) (TLS per-thread cache checked, then BSTHashMap lookup or insert keyed by a global, writes a float pai)
// sub_1408760c0: TLS-cached lookup/insert of a keyed float-pair slot (size 364, rva 0x8760c0)
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "hash_map.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408760c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408760c0_unk20 {
    unsigned char _pad_0[0x18];
    char* blackboard;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408760c0_unk20) == 0x20, "Struct_1408760c0_unk20 layout");
}

namespace {
// Struct_1408760c0_unk158: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408760c0_unk158 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_1408760c0_unk158) == 0x28, "Struct_1408760c0_unk158 layout");
}


namespace {
// Struct_1408760c0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408760c0_table {
    unsigned char _pad_0[0x8];
    clib::BSTScatterTableBody offsetMap;// 08  src: GUESS (medium)
    void* ref;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1408760c0_table) == 0x38, "Struct_1408760c0_table layout");
}

namespace {
// Struct_1408760c0_threadCtx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408760c0_threadCtx {
    unsigned char _pad_0[0x138];
    long long ref;                   // 138  src: GUESS (low)
    long long cachedBuffer;                   // 140  src: GUESS (low)
    int searchState;                         // 148  src: GUESS (low)
    unsigned char _pad_14C[0xC];
    Struct_1408760c0_unk158* behaviorController;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_1408760c0_threadCtx) == 0x160, "Struct_1408760c0_threadCtx layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b9e80[];
extern "C" float DAT_1420a40f0;
extern "C" float DAT_1420a4108;
extern "C" float DAT_14324430c;

extern "C" void* ByteBuffer_ReserveAdvance(void* self, void* out, unsigned int n);
extern "C" char BSTHashMap_Insert_644c0(void* self, void* key, void* val);  // 1405644c0

extern "C" long long sub_1408760c0() {
    // TLS index comes from a global; the per-thread context is looked up through the TEB
    volatile unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index read from global
    Struct_1408760c0_threadCtx* threadCtx = (Struct_1408760c0_threadCtx*)*(char**)(((char**)__readgsqword(0x58))[tlsSlot] + 0x6a0);  // src: GUESS (medium) per-thread state at +0x6a0
    long long cachedRef = threadCtx->ref;  // src: GUESS (low) cached value, also the return value
    // Fast path: cached pair is still valid when the two stored values match
    if (threadCtx->cachedBuffer != cachedRef) {
        float scaleA = (threadCtx->searchState == 1) ? fCombatAcquireWeaponSearchFailedDelay : fCombatAcquireWeaponSearchSuccessDelay;  // src: GUESS (low) first float of the pair
        float scaleB = AITimer_fTimer;  // src: GUESS (low) second float of the pair
        Struct_1408760c0_table* table = (Struct_1408760c0_table*)((Struct_1408760c0_unk20*)threadCtx->behaviorController->unk20)->blackboard;  // src: GUESS (low) keyed table
        unsigned int offsetBuf[4];  // sub_14055f110 writes {ptr; u32 offset @+8}; retail reads the offset at +8 (src: GUESS (low))
        unsigned int& offsetRef = offsetBuf[2];  // src: GUESS (low) offset returned by sub_14055f110
        unsigned int keyOffset;  // src: GUESS (low) offset stored for the new key
        void*** keyPtr;  // src: GUESS (low) key pointer used for insert
        unsigned int slotOffset;  // src: GUESS (medium) offset of the pair within the table storage
        // Walk the bucket chain for the key; insert a new entry if it is not found
        if (!hash_map::TableOf<uint64_t, uint32_t>(table->offsetMap).Find((unsigned long long)g_CombatBlackboardKey_AITimer, slotOffset)) {
            ByteBuffer_ReserveAdvance(&table->ref, offsetBuf, 8);  // src: GUESS (low)
            slotOffset = offsetRef;
            keyOffset = offsetRef;
            keyPtr = (void***)g_CombatBlackboardKey_AITimer;
            *(long long*)((char*)table->ref + offsetRef) = 0;
            BSTHashMap_Insert_644c0(&table->offsetMap, &keyPtr, &keyOffset);
        }
        cachedRef = (long long)table->ref;
        *(float*)((char*)cachedRef + slotOffset) = scaleB;
        *(float*)((char*)cachedRef + slotOffset + 4) = scaleA;
    }
    return cachedRef;  // src: GUESS (low)
}
