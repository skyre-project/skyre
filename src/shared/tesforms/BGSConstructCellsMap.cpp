// BGSConstructCellsMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSConstructCellsMap.h
#include "types/BGSConstructCellsMap.h"
#include "types/Struct_1401f8d60.h"
#include "types/MemoryManager.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESWorldSpace.h"
#include "types/_nested.h"
#include "hash_map.h"
#include "global_names.h"  // global names
namespace {
// Struct_1401f9210_node1Copy: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f9210_node1Copy {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f9210_node1Copy) == 0x10, "Struct_1401f9210_node1Copy layout");
}
namespace {
// Struct_1401f9210_pairMap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f9210_pairMap {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f9210_pairMap) == 0x10, "Struct_1401f9210_pairMap layout");
}
namespace {
// Struct_1401f9210_node1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9210_node1 {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9210_node1) == 0x30, "Struct_1401f9210_node1 layout");
}
namespace {
// Struct_1401f9210_newNode1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9210_newNode1 {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f9210_newNode1) == 0x30, "Struct_1401f9210_newNode1 layout");
}
namespace {
// Struct_1401f9210_newNode2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9210_newNode2 {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned int flags;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401f9210_newNode2) == 0x38, "Struct_1401f9210_newNode2 layout");
}
extern "C" unsigned TESObjectCELL_GetGroupSubBlockKey(char* cell);
extern "C" unsigned int TESObjectCELL_GetDataXandY(char* a, char* b, char* c);
extern "C" void BSScatterTable_Insert_fcdf0(char* a, unsigned* b, char** c, unsigned long long* d);
extern "C" void BSTScatterTable_Insert_fcf80(char* a, unsigned* b, char** c, unsigned long long* d);
extern "C" long long BGSConstructFormsMap_AddForm(char* self, TESForm* form, int a3, int a4);
extern "C" char DAT_1420791fc[];
extern "C" char DAT_142079200[];
namespace {
// Struct_1401f9440_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f9440_self {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1401f9440_self) == 0x10, "Struct_1401f9440_self layout");
}
namespace {
// Struct_1401f9440_nodeA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9440_nodeA {
    unsigned char _pad_0[0x8];
    clib::BSTScatterTableBody tableBody;// 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f9440_nodeA) == 0x30, "Struct_1401f9440_nodeA layout");
}
namespace {
// Struct_1401f9440_newNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f9440_newNode {
    unsigned char _pad_0[0xC];
    unsigned char capacity[0x8];           // 0C  src: GUESS (low)
    unsigned int lastFreeIndex;                 // 14  src: GUESS (medium)
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned int flags;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1401f9440_newNode) == 0x38, "Struct_1401f9440_newNode layout");
}
extern "C" unsigned int sub_1402b9730(char* a, char* b);

// sub_1401f9210  name: BGSConstructCellsMap::AddCellForm  // src: FO4_PDB (?AddCellForm@BGSConstructCellsMap@@QEAAXPEAVTESObjectCELL@@PEAVTESForm@@II@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 3.3)
// Hash-table lookup/insert keyed by u32 pair; inserts 0x30/0x38-byte nodes and dispatches to sub_1401f8d60.
unsigned BGSConstructCellsMap::AddCellForm(TESForm* form /* src: GUESS (medium) */, Actor* otherForm /* src: GUESS (low) */, unsigned variantIndex /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1401f9210);
    clib::BSTScatterTable* pairMap /* src: GUESS (low) */ = (clib::BSTScatterTable*)this;
    unsigned hashKey;  // src: GUESS (low)
    unsigned long long hashWide;  // src: GUESS (low)
    char* newNodeSlot;  // src: GUESS (low)
    Struct_1401f9210_node1* node1;  // src: GUESS (low)
    Struct_1401f8d60* node2;  // src: GUESS (low) [retyped node2 -> Struct_1401f8d60: GUESS (confidence: low), read off the code]
    unsigned formKey;  // src: GUESS (low)
    unsigned formHash;  // src: GUESS (low)

    hashKey = TESObjectCELL_GetGroupSubBlockKey((char*)form);
    formHash = hashKey;
    if (!hash_map::TableOf<uint32_t, Struct_1401f9210_node1*>(*pairMap).Find(hashKey, node1)) {
        Struct_1401f9210_newNode1* newNode1 = (Struct_1401f9210_newNode1*)MemoryManager::Instance().Allocate(0x30, 0, 0);  // src: GUESS (low)
        hashWide = (unsigned long long)newNode1;
        node1 = (Struct_1401f9210_node1*)newNode1;
        if (newNode1) {
            (*(unsigned long long*)&newNode1->capacity) = 0;
            newNode1->lastFreeIndex = 0;
            newNode1->sentinel = g_BGSConstructFormsInAllFilesMap_data;
            newNode1->entries = 0;
        } else {
            node1 = 0;
        }
        newNodeSlot = (char*)node1;
        BSScatterTable_Insert_fcdf0((char*)((Struct_1401f9210_pairMap*)pairMap)->tableBody, &hashKey, &newNodeSlot, &hashWide);
    }

    Struct_1401f9210_node1Copy* node1Copy = (Struct_1401f9210_node1Copy*)node1;  // src: GUESS (low)
    if (((char*)form)[0x40] & 1) {
        formKey = form->formID;
    } else {
        TESObjectCELL_GetDataXandY((char*)form, (char*)&hashWide, (char*)&hashKey);
        formKey = (unsigned)(unsigned short)*(unsigned short*)&hashKey |
                  ((unsigned)(int)*(short*)&hashWide << 16);
    }
    hashKey = formKey;
    if (!hash_map::TableOf<uint32_t, Struct_1401f8d60*>(*node1).Find(formKey, node2)) {
        Struct_1401f9210_newNode2* newNode2 = (Struct_1401f9210_newNode2*)MemoryManager::Instance().Allocate(0x38, 0, 0);  // src: GUESS (low)
        hashWide = (unsigned long long)newNode2;
        node2 = (Struct_1401f8d60*)newNode2;
        if (newNode2) {
            (*(unsigned long long*)&newNode2->capacity) = 0;
            newNode2->lastFreeIndex = 0;
            newNode2->sentinel = g_TESFormMap_FindOrInsertForwarding_data;
            newNode2->entries = 0;
            newNode2->flags = 0;
        } else {
            node2 = 0;
        }
        newNodeSlot = (char*)node2;
        BSTScatterTable_Insert_fcf80((char*)&node1Copy->tableBody, &hashKey, &newNodeSlot, &hashWide);
    }

    if (((char*)form) != (char*)otherForm)
        return BGSConstructFormsMap_AddForm((char*)node2, otherForm, variantIndex, flags);
    unsigned result = flags | 1u;
    *(unsigned*)&node2->constructFlags |= result;
    return result;
}

// sub_1401f9440  name: BGSConstructCellsMap::AddCellForm  // src: FO4_PDB (?AddCellForm@BGSConstructCellsMap@@QEAAXPEAVTESWorldSpace@@HHPEAVTESForm@@II@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 3.6)
// Lookup-or-create node pair keyed by two 16-bit ids, then tail-dispatch to sub_1401f8d60.
long long BGSConstructCellsMap::AddCellForm_1401f9440(TESWorldSpace* unused2 /* src: GUESS (low) */, unsigned keyA /* src: GUESS (medium) */, unsigned keyB /* src: GUESS (medium) */, TESForm* cellForm /* src: GUESS (low) */, int cellFlags /* src: GUESS (low) */, int cellExtraFlags /* src: GUESS (low) */) {
    SKD_FN(1401f9440);
    clib::BSTScatterTable* self /* src: GUESS (medium) */ = (clib::BSTScatterTable*)this;
    unsigned short keyBLo = keyB;  // src: GUESS (medium)
    short keyAHi = keyA;  // src: GUESS (medium)
    unsigned hashA;  // src: GUESS (low)
    unsigned bucketIdx;  // src: GUESS (low)
    Struct_1401f9440_newNode* newNode;  // src: GUESS (medium)
    clib::BSTScatterTableBody* table;  // src: GUESS (medium) [retyped table -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    Struct_1401f9440_nodeA* nodeA;  // src: GUESS (medium)
    clib::BSTScatterTableBody* nodeATable;  // src: GUESS (medium) [retyped nodeATable -> clib::BSTScatterTableBody: GUESS (confidence: medium), read off the code]
    Struct_1401f8d60* nodeB;  // src: GUESS (medium)
    unsigned idA;  // src: GUESS (medium)
    unsigned key;  // src: GUESS (medium)

    hashA = sub_1402b9730((char*)(size_t)keyA, (char*)(size_t)keyB);
    idA = hashA;
    table = (clib::BSTScatterTableBody*)((Struct_1401f9440_self*)self)->tableBody;
    if (!hash_map::TableOf<uint32_t, Struct_1401f9440_nodeA*>(*self).Find(idA, nodeA)) {
        // one-time init guard for the allocator
        newNode = (Struct_1401f9440_newNode*)MemoryManager::Instance().Allocate(0x30, 0, 0);
        nodeA = (Struct_1401f9440_nodeA*)newNode;
        if (newNode) {
            (*(unsigned long long*)&newNode->capacity) = 0;
            newNode->lastFreeIndex = 0;
            newNode->sentinel = g_BGSConstructFormsInAllFilesMap_data;
            newNode->entries = 0;
        } else {
            nodeA = 0;
        }
        newNode = (Struct_1401f9440_newNode*)nodeA;
        // BSScatterTable::Insert (sub_1401fcdf0)
        ((void (*)(clib::BSTScatterTableBody* self, unsigned* key, void** val, unsigned* out))BSScatterTable_Insert_fcdf0)(table, &hashA, (void**)&newNode, &bucketIdx);
    }
    nodeATable = (clib::BSTScatterTableBody*)&nodeA->tableBody;
    key = (unsigned)keyBLo | ((unsigned)(int)keyAHi << 16);
    if (!hash_map::TableOf<uint32_t, Struct_1401f8d60*>(nodeA->tableBody).Find(key, nodeB)) {
        // one-time init guard for the allocator
        newNode = (Struct_1401f9440_newNode*)MemoryManager::Instance().Allocate(0x38, 0, 0);
        nodeB = (Struct_1401f8d60*)newNode;
        if (newNode) {
            (*(unsigned long long*)&newNode->capacity) = 0;
            newNode->lastFreeIndex = 0;
            newNode->sentinel = g_TESFormMap_FindOrInsertForwarding_data;
            newNode->entries = 0;
            newNode->flags = 0;
        } else {
            nodeB = 0;
        }
        newNode = (Struct_1401f9440_newNode*)nodeB;
        hashA = key;
        // BSTScatterTable::Insert (sub_1401fcf80)
        ((void (*)(char* self, unsigned* key, void** val, unsigned* out))BSTScatterTable_Insert_fcf80)((char*)nodeATable, &hashA, (void**)&newNode, &bucketIdx);
    }
    // tail-dispatch to ResolveFormReferenceStatus (sub_1401f8d60)
    return ((long long (*)(void* obj, TESForm* a5, int a6, int a7))BGSConstructFormsMap_AddForm)(nodeB, cellForm, cellFlags, cellExtraFlags);
}
