// name: TESForm::LookupOrCreateEntry  // src: GUESS (confidence: low) (keyed hash lookup at self+0x28 buckets, allocates and inserts 0x40-byte node on miss, then tail-call)
// Hash-map lookup keyed by dword at a1+0x28 buckets; allocates and inserts a 0x40-byte node on miss, then tail-calls sub_1401f96b0.
#include "types/TESWorldSpace.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include "types/TESObjectCELL.h"

namespace {
// Struct_1401f9cb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f9cb0_self {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9cb0_self) == 0x10, "Struct_1401f9cb0_self layout");
}

namespace {
// Struct_1401f9cb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9cb0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* cellMap;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9cb0_node) == 0x18, "Struct_1401f9cb0_node layout");
}

namespace {
// Struct_1401f9cb0_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9cb0_newNode {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (medium)
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned long long unk30;           // 30
    unsigned char unk38;                // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_1401f9cb0_newNode) == 0x40, "Struct_1401f9cb0_newNode layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct MemoryManager;
struct TESObjectCELL;
extern "C" char DAT_1420791f4[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char BSTHashMap_InsertOrUpdate_fcad0(void* self, void* key, void* pv17, void* pv18);  // 1401fcad0
extern "C" long long BGSConstructCellBlocksMap_AddCellForm(void* a, TESObjectCELL* b, Actor* c, int d, int e);  // 1401f96b0

extern "C" long long sub_1401f9cb0(clib::BSTScatterTable* self /* src: GUESS (medium) */, TESObjectCELL* src /* src: GUESS (low) */, Actor* ctx /* src: GUESS (low) */, int depthHint /* src: GUESS (low) */, int flagHint /* src: GUESS (low) */) {
    TESWorldSpace* keySource = 0;  // src: GUESS (low) (object at src+0x128 when src+0x40 flag clear)
    unsigned long long hashOut;  // src: GUESS (low) (hash result, later reused for node pointer)
    unsigned long long nodeRef;  // src: GUESS (low) (out-param for sub_1401fcad0)
    unsigned keyDword;  // src: GUESS (medium) (dword key read from keySource+0x14)
    unsigned keyCopy;  // src: GUESS (medium) (copy of keyDword)
    clib::BSTScatterTableBody* mapBase;  // src: GUESS (medium) (self+8 table header) [retyped mapBase -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    unsigned long long buckets;  // src: GUESS (medium) (self+0x28 bucket array)
    Struct_1401f9cb0_node* node;  // src: GUESS (medium) (bucket chain node)
    Struct_1401f9cb0_newNode* newNode;  // src: GUESS (medium) (freshly allocated 0x40 node)
    char* result;  // src: GUESS (medium) (value stored in node+8 or new node)
    if ((((char*)src)[0x40] & 1) == 0)
        keySource = src->worldSpace;
    mapBase = (clib::BSTScatterTableBody*)((Struct_1401f9cb0_self*)self)->tableBody;
    keyDword = keySource->formID;
    keyCopy = keyDword;
    BSCRC32_CRC_4Bytes(&hashOut, keyDword);
    buckets = (unsigned long long)self->entries;
    if (buckets && (node = (Struct_1401f9cb0_node*)(buckets + 0x18ULL * (unsigned)((unsigned)hashOut & (self->capacity - 1))),
                    *(unsigned long long*)&node->next)) {
        while (node->key != keyCopy) {
            node = (Struct_1401f9cb0_node*)node->next;
            if ((char*)node == (char*)self->sentinel)
                goto LABEL_7;
        }
        result = (char*)node->cellMap;
    } else {
    LABEL_7:
        // Lazily initialise the allocator on first use
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newNode = (Struct_1401f9cb0_newNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, 0);
        hashOut = (unsigned long long)newNode;
        result = (char*)newNode;
        if (newNode) {
            (*(unsigned long long*)&newNode->capacity) = 0;
            newNode->unk14 = 0;
            newNode->sentinel = g_BGSConstructFormsInFileMap_AddCellForm_data_2;
            newNode->entries = 0;
            newNode->unk30 = 0;
            newNode->unk38 = 1;
        } else {
            result = 0;
        }
        nodeRef = (unsigned long long)result;
        BSTHashMap_InsertOrUpdate_fcad0(mapBase, &keyDword, &nodeRef, &hashOut);
    }
    return BGSConstructCellBlocksMap_AddCellForm(result, src, ctx, depthHint, flagHint);
}
