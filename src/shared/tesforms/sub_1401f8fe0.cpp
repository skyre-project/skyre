// name: TESForm::GetOrCreateEntry  // src: GUESS (confidence: low) (hash-bucket probe on a 32-bit key, allocates a 0x38-byte record on miss, then forwards to sub_1401f8)
// Lookup-or-create keyed entry (hash bucket probe on key (a3<<16)|a4); creates a 0x38-byte record on miss, then forwards to sub_1401f8d60.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include "types/TESForm.h"

namespace {
// Struct_1401f8fe0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f8fe0_self {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f8fe0_self) == 0x10, "Struct_1401f8fe0_self layout");
}

// Opaque_1401f8fe0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f8fe0_extra;

namespace {
// Struct_1401f8fe0_recordPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f8fe0_recordPtr {
    unsigned char _pad_0[0x14];
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401f8fe0_recordPtr) == 0x38, "Struct_1401f8fe0_recordPtr layout");
}

namespace {
// Struct_1401f8fe0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f8fe0_entry {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (medium)
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401f8fe0_entry) == 0x38, "Struct_1401f8fe0_entry layout");
}

namespace {
// Struct_1401f8fe0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f8fe0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* formsMap;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f8fe0_node) == 0x18, "Struct_1401f8fe0_node layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESForm;
extern "C" char DAT_142079200[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" char BSTScatterTable_Insert_fcf80(void* p, void* k, void* v, void* i);  // 1401fcf80
extern "C" long long BGSConstructFormsMap_AddForm(void* self, TESForm* form, int a6, int a7);  // 1401f8d60

extern "C" long long sub_1401f8fe0(clib::BSTScatterTable* self /* src: GUESS (medium) */, Opaque_1401f8fe0_extra* extra /* src: GUESS (low) */, short keyHi /* src: GUESS (medium) */, unsigned short keyLo /* src: GUESS (medium) */, TESForm* ctx /* src: GUESS (low) */, int flagA /* src: GUESS (low) */, int flagB /* src: GUESS (low) */) {
    clib::BSTScatterTableBody* mapCore = (clib::BSTScatterTableBody*)((Struct_1401f8fe0_self*)self)->tableBody;  // src: GUESS (low) [retyped mapCore -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    unsigned key = (unsigned)keyLo | ((unsigned)(int)keyHi << 16);  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    unsigned keyCopy;  // src: GUESS (medium)
    Struct_1401f8fe0_recordPtr* recordPtr;  // src: GUESS (medium)
    Struct_1401f8fe0_entry* entry;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    Struct_1401f8fe0_node* node;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);
    buckets = (char*)self->entries;
    if (buckets && (node = (Struct_1401f8fe0_node*)(buckets + 0x18ULL * ((unsigned long long)hash & (unsigned long long)(self->capacity - 1))), *(char**)&node->next)) {
        while (node->key != key) {
            node = (Struct_1401f8fe0_node*)node->next;
            if ((char*)node == (char*)self->sentinel)
                goto LABEL_5;
        }
        entry = (Struct_1401f8fe0_entry*)node->formsMap;
    } else {
    LABEL_5:
        // Miss: allocate a fresh 0x38-byte record and insert it.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        entry = (Struct_1401f8fe0_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);
        if (entry) {
            (*(unsigned long long*)&entry->capacity) = 0;
            entry->unk14 = 0;
            entry->sentinel = g_TESFormMap_FindOrInsertForwarding_data;
            entry->entries = 0;
            entry->unk30 = 0;
        } else {
            entry = 0;
        }
        recordPtr = (Struct_1401f8fe0_recordPtr*)entry;
        keyCopy = key;
        BSTScatterTable_Insert_fcf80(mapCore, &keyCopy, &recordPtr, &hash);
    }
    return BGSConstructFormsMap_AddForm(entry, ctx, flagA, flagB);
}
