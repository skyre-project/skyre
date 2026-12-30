// name: GetCachedFloatPairSlot  // src: GUESS (confidence: low) (TLS per-thread cache checked, then BSTHashMap lookup or insert keyed by a global, writes a float pai)
// sub_1408760c0: TLS-cached lookup/insert of a keyed float-pair slot (size 364, rva 0x8760c0)
#include "types/Struct_14055f110.h"
#include <windows.h>
#include <intrin.h>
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
// Struct_1408760c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408760c0_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int slotOffset;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408760c0_node) == 0x18, "Struct_1408760c0_node layout");
}

namespace {
// Struct_1408760c0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408760c0_table {
    unsigned char _pad_0[0x8];
    unsigned char offsetMap[0x4];           // 08  src: GUESS (medium)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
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
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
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
        unsigned int hash;  // src: GUESS (low) hash of the key
        unsigned int offsetBuf[4];  // sub_14055f110 writes {ptr; u32 offset @+8}; retail reads the offset at +8 (src: GUESS (low))
        unsigned int& offsetRef = offsetBuf[2];  // src: GUESS (low) offset returned by sub_14055f110
        unsigned int keyOffset;  // src: GUESS (low) offset stored for the new key
        void*** keyPtr;  // src: GUESS (low) key pointer used for insert
        unsigned int slotOffset;  // src: GUESS (medium) offset of the pair within the table storage
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)g_CombatBlackboardKey_AITimer);
        char* buckets = (char*)table->buckets;  // src: GUESS (low) bucket array
        Struct_1408760c0_node* node = 0;  // src: GUESS (low) matching node in the bucket chain
        // Walk the bucket chain for the key; insert a new entry if it is not found
        if (buckets && (node = (Struct_1408760c0_node*)(buckets + 0x18ULL * (hash & (unsigned int)(table->capacity - 1))),
                        *(char**)&node->next)) {
            while ((void***)node->key != (void***)g_CombatBlackboardKey_AITimer) {
                node = (Struct_1408760c0_node*)node->next;
                if ((char*)node == (char*)table->sentinel)
                    goto LABEL_9;
            }
            slotOffset = node->slotOffset;
        } else {
        LABEL_9:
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
