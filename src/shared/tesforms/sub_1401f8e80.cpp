// name: TESFormMap::FindOrInsertForwarding  // src: GUESS (confidence: low) (hash lookup by form id, inserts 0x38-byte node, forwards to sub_1401f8d60 or ORs flag bit)
// Hash-table find-or-insert keyed by 32-bit id (derived from a 64-bit key via sub_140ce2570), then optional forward/flag-or into node.
#include "types/MemoryManager.h"
#include "types/TESForm.h"

namespace {
// Struct_1401f8e80_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f8e80_table {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f8e80_table) == 0x10, "Struct_1401f8e80_table layout");
}

namespace {
// Struct_1401f8e80_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f8e80_form {
    unsigned char _pad_0[0x14];
    unsigned int formID;  // 14  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_18[0x28];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_1401f8e80_form) == 0x48, "Struct_1401f8e80_form layout");
}

namespace {
// Struct_1401f8e80_nodeRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f8e80_nodeRef {
    unsigned char _pad_0[0x14];
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned int flags;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401f8e80_nodeRef) == 0x38, "Struct_1401f8e80_nodeRef layout");
}

namespace {
// Struct_1401f8e80_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f8e80_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* storedValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f8e80_bucket) == 0x18, "Struct_1401f8e80_bucket layout");
}

namespace {
// Struct_1401f8e80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f8e80_node {
    unsigned char _pad_0[0xC];
    unsigned char capacityAndFree[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned int flags;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401f8e80_node) == 0x38, "Struct_1401f8e80_node layout");
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESForm;
struct TESObjectCELL;
extern "C" unsigned int TESObjectCELL_GetDataXandY(TESObjectCELL* a, void* b, void* c);  // 1402bc660
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char BSTScatterTable_Insert_fcf80(void* a, void* b, void* c, void* d);  // 1401fcf80
extern "C" long long BGSConstructFormsMap_AddForm(void* a, TESForm* b, int c, int d);  // 1401f8d60
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_142079200[];

extern "C" long long sub_1401f8e80(clib::BSTScatterTable* table /* src: GUESS (medium) */, Struct_1401f8e80_form* form /* src: GUESS (medium) */, TESForm* target /* src: GUESS (medium) */, unsigned forwardA /* src: GUESS (low) */, unsigned forwardB /* src: GUESS (low) */) {
    unsigned id;  // src: GUESS (medium)
    unsigned long long hashKey;  // src: GUESS (medium)
    unsigned idCopy;  // src: GUESS (medium)
    Struct_1401f8e80_nodeRef* nodeRef;  // src: GUESS (medium)
    Struct_1401f8e80_node* node;  // src: GUESS (medium)
    Struct_1401f8e80_bucket* bucket;  // src: GUESS (medium)
    if ((form->cellFlags & 1) != 0) {
        id = form->formID;
    } else {
        TESObjectCELL_GetDataXandY((TESObjectCELL*)form, &hashKey, &idCopy);
        id = ((unsigned)(int)(short)hashKey << 16) | (unsigned short)idCopy;
    }
    idCopy = id;
    BSCRC32_CRC_4Bytes(&hashKey, id);
    {
        // Probe the bucket chain for an existing node with this id.
        char* buckets = (char*)table->entries;  // src: GUESS (medium)
        bucket = 0;
        if (buckets) {
            unsigned long long bucketIdx = (unsigned)hashKey & (unsigned)(table->capacity - 1);  // src: GUESS (medium)
            bucket = (Struct_1401f8e80_bucket*)(buckets + 0x18ULL * bucketIdx);
            if (!bucket->next) goto LABEL_8;
        } else {
            goto LABEL_8;
        }
        while (bucket->key != id) {
            bucket = (Struct_1401f8e80_bucket*)bucket->next;
            if ((char*)bucket == (char*)table->sentinel) goto LABEL_8;
        }
        node = (Struct_1401f8e80_node*)bucket->storedValue;
        goto AFTER;
    }
LABEL_8:
    // Not found: allocate and initialise a new 0x38-byte node.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    hashKey = (unsigned long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, false);
    node = (Struct_1401f8e80_node*)hashKey;
    if (node) {
        (*(unsigned long long*)&node->capacityAndFree) = 0;
        node->lastFreeIndex = 0;
        node->sentinel = g_TESFormMap_FindOrInsertForwarding_data;
        node->entries = 0;
        node->flags = 0;
    } else {
        node = 0;
    }
    nodeRef = (Struct_1401f8e80_nodeRef*)node;
    BSTScatterTable_Insert_fcf80(((Struct_1401f8e80_table*)table)->tableBody, &idCopy, &nodeRef, &hashKey);
AFTER:
    if ((char*)form != (char*)target)
        return BGSConstructFormsMap_AddForm(node, target, forwardA, forwardB);
    {
        // Same form: set the flag bit on the node and return the flags.
        unsigned result = forwardB | 1u;
        node->flags |= result;
        return result;
    }
}
