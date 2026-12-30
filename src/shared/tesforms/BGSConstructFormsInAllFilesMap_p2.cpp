// BGSConstructFormsInAllFilesMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructFormsInAllFilesMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSConstructFormsInAllFilesMap.cpp.
#include "types/BGSConstructFormsInAllFilesMap.h"
#include "types/TESFaction.h"
#include "types/MemoryManager.h"
#include "types/Struct_1401fb790.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/TESFile.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_1401fb790_val: a record only this function uses, as far as it is known; src: SHAPE (used as BGSConstructFormsInFileMap by the code it comes from or goes to, field names from there)
struct Struct_1401fb790_val {
    unsigned char _pad_0[0x14];
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* formTypeMapSentinel;                        // 18
    unsigned char _pad_20[0x8];
    unsigned long long formTypeMapEntries;           // 28
    unsigned long long cellBlocksMap;           // 30  src: GUESS (low)
    unsigned long long worldSpacesMap;           // 38  src: GUESS (medium)
    unsigned int count;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401fb790_val) == 0x48, "Struct_1401fb790_val layout");
}
namespace {
// Struct_1401fb790_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fb790_node {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned long long cellBlocksMap;           // 30  src: GUESS (low)
    unsigned long long worldSpacesMap;           // 38  src: GUESS (medium)
    unsigned int formCount;                 // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1401fb790_node) == 0x48, "Struct_1401fb790_node layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420791fc[];
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);
extern "C" void BGSConstructFormsInFileMap_AddForm(void* bucket, TESForm* form, int a3);
struct MemoryManager;
struct TESForm;
extern "C" bool BSScatterTable_InsertOrAssign(void* map, const void* key, const void* val, void* a4);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
// 140ce25f0
namespace {
struct Bucket {
    unsigned long long key;
    char* val;
    Bucket* next;
};
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() { *slot = old; }
};
}

// sub_1401fb790  name: BGSConstructFormsInAllFilesMap::AddForm  // src: FO4_PDB (?AddForm@BGSConstructFormsInAllFilesMap@@QEAAXPEAVTESForm@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1401fb790: per-file form bucket: find (scatter table at +8, key = the form's file, sub_1401e5ae0(form, -1)) or
// allocate (0x48 bytes, alloc tag 0x59) the bucket of the form's file, add the form to it (sub_1401fa0b0) and count
// it (+0x78).
void BGSConstructFormsInAllFilesMap::AddForm(TESFaction* form /* src: GUESS (high) (form passed to key lookup and bucket add) */, int flags /* src: GUESS (low) (forwarded to sub_1401fa0b0) */) {
    SKD_FN(1401fb790);
    if (!form) return;
    unsigned long long formKey = (unsigned long long)TESForm_GetFile(form, -1);  // src: GUESS (medium)
    if (!formKey) return;
    union {
        unsigned hash;
        unsigned long long node;
    } u;  // src: GUESS (high) (hash out, then the new node; retail: one slot rsp+0x78, passed as the 4th argument)
    BSCRC32_CRC_8Bytes(&u.hash, formKey);
    Struct_1401fb790_node* node;  // src: GUESS (medium) (bucket found or allocated for this file)
    Bucket* buckets = (Bucket*)((Struct_1401fb790*)this)->fileTableEntries;  // src: GUESS (medium)
    if (buckets) {
        Bucket* cur = &buckets[(unsigned long long)(((Struct_1401fb790*)this)->fileTableCapacity - 1) & u.hash];  // src: GUESS (medium)
        if (cur->next) {
            do {
                if (cur->key == formKey) {
                    node = (Struct_1401fb790_node*)cur->val;
                    goto found;
                }
                cur = cur->next;
            } while (cur != (Bucket*)((Struct_1401fb790*)this)->fileTableChainEnd);
        }
    }
    {
        TagScope scope(0x59);  // src: GUESS (medium) (RAII alloc tag 0x59 for the bucket allocation)
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        node = (Struct_1401fb790_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);
        u.node = (unsigned long long)node;
        if (node) {
            (*(unsigned long long*)&node->capacity) = 0;
            node->lastFreeIndex = 0;
            node->sentinel = g_BGSConstructFormsInAllFilesMap_data;
            node->entries = 0;
            node->cellBlocksMap = 0;
            node->worldSpacesMap = 0;
            node->formCount = 0;
        } else {
            node = nullptr;
        }
        Struct_1401fb790_val* val = (Struct_1401fb790_val*)node;  // src: GUESS (medium)
        BSScatterTable_InsertOrAssign(&((Struct_1401fb790*)this)->fileTable[0], &formKey, &val, &u);
    }
found:
    BGSConstructFormsInFileMap_AddForm(node, form, flags);
    ++((Struct_1401fb790*)this)->addedFormCount;
}
