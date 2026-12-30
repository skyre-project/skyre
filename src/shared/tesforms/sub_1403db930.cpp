// name: BSTArray<BGSBaseAlias *,BSTArrayHeapAllocator>::ForEach  // src: GUESS (confidence: medium) (walks quest aliases, resets text data of filled reference aliases; FO4 PDB has ForEach with TextDataClearFunc)
// Iterates a pointer array, filters entries via vtable check + flag/table lookup, performs locked map lookup and refcounted release; returns 1.
#include "types/BGSBaseAlias.h"
#include "types/NiRefObject.h"
#include "types/ExtraTextDisplayData.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_RefRel_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRel_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1403db930_refr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403db930_refr {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403db930_refr) == 0x78, "Struct_1403db930_refr layout");
}

namespace {
// Struct_1403db930_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403db930_unk00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403db930_unk00) == 0x20, "Struct_1403db930_unk00 layout");
}

namespace {
// Struct_1403db930_refHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403db930_refHandle {
    void* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403db930_refHandle) == 0x8, "Struct_1403db930_refHandle layout");
}

namespace {
// Struct_1403db930_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403db930_list {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403db930_list) == 0x18, "Struct_1403db930_list layout");
}

namespace {
// Struct_1403db930_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403db930_owner {
    unsigned char _pad_0[0x7C];
    unsigned int capacity;  // 7C  src: GUESS (medium)
    unsigned char _pad_80[0x8];
    void* sentinel;  // 88  src: GUESS (medium)
    unsigned char _pad_90[0x8];
    void* buckets;  // 98  src: GUESS (low)
    unsigned char _pad_A0[0x30];
    unsigned char lock[0x1];  // D0 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403db930_owner) == 0xD8, "Struct_1403db930_owner layout");
}

namespace {
// Struct_1403db930_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403db930_bucket {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int refHandle;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403db930_bucket) == 0x10, "Struct_1403db930_bucket layout");
}

namespace {
// Struct_1403db930_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403db930_node {
    void* key;                        // 00  src: GUESS (medium)
    void* mappedValue;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403db930_node) == 0x18, "Struct_1403db930_node layout");
}

namespace {
// Struct_1403db930_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403db930_entry {
    Struct_1403db930_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    Struct_1403db930_owner* owningQuest;      // 10  src: GUESS (low) (field of BGSBaseAlias)
    unsigned int formId;                 // 18  src: GUESS (low)
    unsigned int flags;                 // 1C  src: GUESS (low) (field of BGSBaseAlias)
};
static_assert(sizeof(Struct_1403db930_entry) == 0x20, "Struct_1403db930_entry layout");
}

extern "C" ExtraTextDisplayData* ExtraDataList_GetTextData(void* self);  // 140162e90
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" void sub_140189840(ExtraTextDisplayData* self);
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510

extern "C" void* DAT_1431e0290;
extern "C" char* DAT_14209a4c0;
extern "C" unsigned DAT_14209a4a4;
extern "C" char* DAT_14209a4b0;
extern "C" unsigned DAT_14219e55c;

namespace {
struct RefRel {
    char* p;
    __forceinline ~RefRel() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRel_p*)p)->unk28[0], -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_RefRel_p*)p)->unk20[0])->DeleteThis();
    }
};
}

namespace {
struct LockRel {
    char* p;
    __forceinline ~LockRel() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" long long sub_1403db930(Struct_1403db930_list* list /* src: GUESS (low) */) {
    unsigned count = list->count;  // src: GUESS (medium)
    if (count) {
        char** p = (char**)list->entries;
        char** last = p + count;  // src: GUESS (medium)
        if (p != last) {
            do {
                Struct_1403db930_entry* entry = (Struct_1403db930_entry*)*p;  // src: GUESS (medium)
                if (entry) {
                    Struct_1403db930_refHandle* refHandle = (Struct_1403db930_refHandle*)((BGSBaseAlias*)entry)->QType();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
                    if (refHandle->typeName == g_strRef) {
                        bool hasFlag = ((entry->flags >> 14) & 1) != 0;  // src: GUESS (low)
                        if (!hasFlag) {
                            unsigned hash;  // src: GUESS (low)
                            BSCRC32_CRC_8Bytes(&hash, (unsigned long long)entry);
                            char* table = g_BGSRefAlias_ptr_6;  // src: GUESS (low)
                            if (table) {
                                Struct_1403db930_node* node = ARRAY_ELEMENT(Struct_1403db930_node, table, (hash & (g_BGSRefAlias_int_6 - 1)));  // src: GUESS (low)
                                if (node->next) {
                                    char* sentinel = g_BGSRefAlias_ptr_5;  // src: GUESS (low)
                                    for (;;) {
                                        if (node->key == (void*)entry) {
                                            hasFlag = node->mappedValue != 0;
                                            break;
                                        }
                                        node = (Struct_1403db930_node*)node->next;
                                        if ((char*)node == sentinel) break;
                                    }
                                }
                            }
                        }
                        if (hasFlag) {
                            unsigned formId = entry->formId;  // src: GUESS (low)
                            Struct_1403db930_owner* owner = entry->owningQuest;  // src: GUESS (low)
                            char* lock = (char*)&owner->lock;  // src: GUESS (medium)
                            BSReadWriteLock_LockForRead((unsigned*)lock);
                            LockRel lg;
                            lg.p = lock;
                            unsigned handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
                            unsigned hashKey;  // src: GUESS (low)
                            BSCRC32_CRC_4Bytes(&hashKey, formId);
                            char* buckets = (char*)owner->buckets;  // src: GUESS (low)
                            if (buckets) {
                                Struct_1403db930_bucket* bucket = ARRAY_ELEMENT(Struct_1403db930_bucket, buckets, (hashKey & (owner->capacity - 1)));  // src: GUESS (low)
                                bool atEnd = bucket->next == 0;  // src: GUESS (low)
                                while (!atEnd) {
                                    if (bucket->key == formId) {
                                        handle = bucket->refHandle;
                                        break;
                                    }
                                    bucket = (Struct_1403db930_bucket*)bucket->next;
                                    atEnd = (char*)bucket == (char*)owner->sentinel;
                                }
                            }
                            lg.p = 0;
                            if (lock) BSReadWriteLock_UnlockForRead(lock);
                            RefRel g;
                            g.p = 0;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &g.p);
                            Struct_1403db930_refr* refr = (Struct_1403db930_refr*)g.p;  // src: GUESS (low)
                            if (refr) {
                                ExtraTextDisplayData* linked = ExtraDataList_GetTextData(&refr->extraList);  // src: GUESS (low)
                                if (linked)
                                    sub_140189840(linked);
                            }
                        }
                    }
                }
            } while (++p != last);
        }
    }
    return 1;
}
