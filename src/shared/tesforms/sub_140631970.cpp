// name: BGSSaveLoadReferencesMap::AddReference  // src: FO4_PDB (?AddReference@BGSSaveLoadReferencesMap@@QEAAXIIAEBVNiPoint3@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 8.7)
// sub_140631970 -- two-level get-or-create map lookup: outer map (this+0x68) keyed by a2 -> node (0x30 bytes) whose
// inner map (+0x08) is keyed by sub_14030e860(a4) -> list node (0x18 bytes); append a3 to that list int array.
#include "types/MemoryManager.h"

namespace {
// Struct_140631970_OuterNode_raw: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140631970_OuterNode_raw {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    int unk14;                          // 14
    void* unk18;                        // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140631970_OuterNode_raw) == 0x30, "Struct_140631970_OuterNode_raw layout");
}

namespace {
// Struct_140631970_innerNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140631970_innerNode {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140631970_innerNode) == 0x18, "Struct_140631970_innerNode layout");
}

// Opaque_140631970_keyObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140631970_keyObj;

namespace {
// Struct_140631970_outerNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140631970_outerNode {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* innerBuckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140631970_outerNode) == 0x30, "Struct_140631970_outerNode layout");
}

namespace {
// Struct_140631970_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140631970_self {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x4];           // 68
    int unk6C;                          // 6C
    unsigned char _pad_70[0x8];
    void* unk78;  // 78
    unsigned char _pad_80[0x8];
    void* buckets;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140631970_self) == 0x90, "Struct_140631970_self layout");
}

namespace {
// Struct_140631970_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140631970_bucket {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140631970_bucket) == 0x18, "Struct_140631970_bucket layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned key);  // 140ce2570
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSTScatterTable_Insert_32300(void* map, unsigned* key, void* valPtr, unsigned* hash);  // 140632300
extern "C" void BSTScatterTable_unsigned_unsigned_long_long_Insert(void* map, void* key, void* valPtr, unsigned* hash);  // 140632170
extern "C" unsigned TESWorldSpace_GetKeyForWorldCoord(void* p);  // 14030e860
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned n, int elemSize);  // 140ce0a20
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern "C" char DAT_1420b55b0[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
__forceinline void* mmalloc(unsigned size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
}
struct OuterNode {
    char raw[0x30];
    static void* operator new(unsigned long long) { return mmalloc(0x30); }
    static void operator delete(void*) {}
    OuterNode() {
        *(long long*)&((Struct_140631970_OuterNode_raw*)raw)->unk0C[0] = 0;
        ((Struct_140631970_OuterNode_raw*)raw)->unk14 = 0;
        ((Struct_140631970_OuterNode_raw*)raw)->unk18 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_11;
        ((Struct_140631970_OuterNode_raw*)raw)->unk28 = 0;
    }
};
struct InnerNode {
    char raw[0x18];
    static void* operator new(unsigned long long) { return mmalloc(0x18); }
    static void operator delete(void*) {}
    InnerNode() {
        BSTArrayHeapAllocator_ctor(raw);
        BSTArrayBase_ctor((char*)&((Struct_140631970_OuterNode_raw*)raw)->unk0C[4]);
    }
};
}

extern "C" void sub_140631970(Struct_140631970_self* self /* src: GUESS (medium) */, unsigned key /* src: GUESS (medium) */,
                              int value /* src: GUESS (medium) */, Opaque_140631970_keyObj* keyObj /* src: GUESS (low) */) {
    unsigned keyCopy = key;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    long long nodeSlot;  // src: GUESS (medium)
    void* valPair[2];  // src: GUESS (medium)
    Struct_140631970_outerNode* outerNode;  // src: GUESS (high)
    Struct_140631970_innerNode* innerNode;  // src: GUESS (high)
    BSCRC32_CRC_4Bytes(&hash, key);  // CRC32Calculator::Hash32
    char* buckets = (char*)self->buckets;  // src: GUESS (medium)
    if (buckets) {
        Struct_140631970_bucket* bucket = &((Struct_140631970_bucket*)buckets)[(hash & (unsigned)(self->unk6C - 1))];  // src: GUESS (medium)
        for (bool done = bucket->next == nullptr; !done; done = (char*)bucket == (char*)self->unk78) {  // src: GUESS (low)
            if (bucket->unk00 == key) {
                outerNode = (Struct_140631970_outerNode*)bucket->unk08;
                goto LABEL_13;
            }
            bucket = (Struct_140631970_bucket*)bucket->next;
        }
    }
    outerNode = (Struct_140631970_outerNode*)new OuterNode();
    nodeSlot = (long long)outerNode;
    BSTScatterTable_Insert_32300(&self->unk68, &keyCopy, &nodeSlot, &hash);  // BSTScatterTable::Insert
LABEL_13:
    unsigned innerKey = TESWorldSpace_GetKeyForWorldCoord(keyObj);  // src: GUESS (medium)
    *(unsigned*)&nodeSlot = innerKey;
    BSCRC32_CRC_4Bytes(&hash, innerKey);  // CRC32Calculator::Hash32
    char* innerBuckets = (char*)outerNode->innerBuckets;  // src: GUESS (medium)
    if (innerBuckets) {
        Struct_140631970_bucket* innerBucket = &((Struct_140631970_bucket*)innerBuckets)[(hash & (unsigned)(outerNode->unk0C - 1))];  // src: GUESS (medium)
        for (bool innerDone = innerBucket->next == nullptr; !innerDone;
             innerDone = (char*)innerBucket == (char*)outerNode->unk18) {  // src: GUESS (low)
            if (innerBucket->unk00 == innerKey) {
                innerNode = (Struct_140631970_innerNode*)innerBucket->unk08;
                goto LABEL_25;
            }
            innerBucket = (Struct_140631970_bucket*)innerBucket->next;
        }
    }
    innerNode = (Struct_140631970_innerNode*)new InnerNode();
    valPair[0] = innerNode;
    BSTScatterTable_unsigned_unsigned_long_long_Insert(&outerNode->unk08, &nodeSlot, valPair, &hash);  // BSTScatterTable::Insert (overload)
LABEL_25:
    valPair[0] = vtbl_1417e16e8;
    valPair[1] = innerNode;
    unsigned idx = BSTArrayBase_AddUninitialized(&innerNode->unk10, valPair, innerNode->unk08, 4);  // src: GUESS (medium) (BSTArrayBase::ReserveSlot)
    if (idx != 0xFFFFFFFFu)
        ((int*)(*(char**)innerNode))[idx] = value;
}
