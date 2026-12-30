// name: BSTScatterTableBase<unsigned int,BGSConstructCellSubBlocksMap *>::ClearEachImpl  // src: GUESS (confidence: medium) (deletes values holding a map of cell maps; nesting fits the construct-forms classes in LE map)
// Walks the nested entry tables at a1+0x20, frees 0x30-byte records and resets counts; a3 clears the outer table.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401fc700_innerTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fc700_innerTable {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc700_innerTable) == 0x18, "Struct_1401fc700_innerTable layout");
}

namespace {
// Struct_1401fc700_outerTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fc700_outerTable {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc700_outerTable) == 0x18, "Struct_1401fc700_outerTable layout");
}

namespace {
// Struct_1401fc700_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401fc700_record {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401fc700_record) == 0x10, "Struct_1401fc700_record layout");
}

// Opaque_1401fc700_outerTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fc700_outerTable;

// Opaque_1401fc700_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401fc700_unused;

namespace {
// Struct_1401fc700_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fc700_container {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int lastFreeIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* outerTable;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1401fc700_container) == 0x28, "Struct_1401fc700_container layout");
}

namespace {
// Struct_1401fc700_innerNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fc700_innerNode {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x4];           // 08  src: GUESS (medium)
    int innerCount;                          // 0C  src: GUESS (low)
    void* freeCount;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* innerTable;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1401fc700_innerNode) == 0x30, "Struct_1401fc700_innerNode layout");
}

extern "C" void BSContainer_ClearHashMap(char* p, bool b);  // 1401fc460
extern "C" void BSTScatterTableBase_unsigned_int_BGSConstructFormsMap_dtor(char* p);  // 1401fd730
extern "C" void sub_1401fd670(char* p);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
__forceinline void FreeRec(char* p) {
    operator_delete_sized(p, 0x30);
}
}

// container: owner whose +0x20 holds the outer table; +4 is its entry count.
extern "C" __int64 sub_1401fc700(Struct_1401fc700_container* container /* src: GUESS (medium) */,
                                 Opaque_1401fc700_unused* unused /* src: GUESS (low) */,
                                 bool clearOuter /* src: GUESS (medium) */) {
    s64 returnValue = clearOuter;  // src: GUESS (medium)
    Struct_1401fc700_outerTable* outerTable = (Struct_1401fc700_outerTable*)container->outerTable;  // src: GUESS (medium)
    if (outerTable) {
        int outerCount = container->capacity;  // src: GUESS (medium)
        if (outerCount) {
            char* outerEntry = (char*)&outerTable->next;  // src: GUESS (medium)
            do {
                --outerCount;
                if (*(void**)outerEntry) {
                    Struct_1401fc700_innerNode* innerNode = (Struct_1401fc700_innerNode*)*(char**)(outerEntry - 8);  // src: GUESS (medium)
                    if (innerNode) {
                        char* innerHeader = (char*)&innerNode->tableBody;  // src: GUESS (medium)
                        Struct_1401fc700_innerTable* innerTable = (Struct_1401fc700_innerTable*)innerNode->innerTable;  // src: GUESS (medium)
                        if (innerTable) {
                            int innerCount = innerNode->innerCount;  // src: GUESS (medium)
                            if (innerCount) {
                                char* innerEntry = (char*)&innerTable->next;  // src: GUESS (medium)
                                do {
                                    --innerCount;
                                    if (*(void**)innerEntry) {
                                        Struct_1401fc700_record* record = (Struct_1401fc700_record*)*(char**)(innerEntry - 8);  // src: GUESS (medium)
                                        if (record) {
                                            BSContainer_ClearHashMap((char*)record, true);
                                            BSTScatterTableBase_unsigned_int_BGSConstructFormsMap_dtor((char*)&record->tableBody);
                                            FreeRec((char*)record);
                                        }
                                        *(void**)innerEntry = 0;
                                    }
                                    innerEntry += 0x18;
                                } while (innerCount);
                                innerTable = (Struct_1401fc700_innerTable*)innerNode->innerTable;
                                innerHeader = (char*)&innerNode->tableBody;
                            }
                            // Release the inner table through the allocator.
                            if (MemoryManager_Instance_uiinitFence != 2)
                                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            MemoryManager_Instance_cbuffer.Deallocate(innerTable, false);
                            innerNode->innerTable = 0;
                        }
                        innerNode->innerCount = 0;
                        innerNode->freeCount = 0;
                        sub_1401fd670(innerHeader);
                        FreeRec((char*)innerNode);
                    }
                    *(void**)outerEntry = 0;
                }
                outerEntry += 0x18;
            } while (outerCount);
            outerCount = container->capacity;
            returnValue = clearOuter;
        }
        if (clearOuter) {
            Opaque_1401fc700_outerTable* outerTableCopy = (Opaque_1401fc700_outerTable*)container->outerTable;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(outerTableCopy, false);
            container->capacity = 0;
            container->outerTable = 0;
            outerCount = 0;
        }
        container->freeCount = outerCount;
        container->lastFreeIndex = outerCount;
    } else {
        *(uint64_t*)&container->capacity = 0;
        container->lastFreeIndex = 0;
    }
    return returnValue;  // src: GUESS (low)
}
