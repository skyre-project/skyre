// name: AnimationSetDataSingleton::AppendGraphAnimations  // src: GUESS (confidence: medium) (Finds the graph's project in the set table, matches a set and appends its 12-byte animation records)
// sub_140544ab0: keyed hash-map lookup, conditional scrap-array fill of 12-byte records, updates flag at +0x20, returns 1.
#include "types/Struct_140544ab0.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140544ab0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140544ab0_unk00_el {
    unsigned char unk00[0x88];  // 00
};
}

namespace {
// Struct_140544ab0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140544ab0_rec {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140544ab0_rec) == 0x38, "Struct_140544ab0_rec layout");
}

// Opaque_140544ab0_ownerData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140544ab0_ownerData;

// Opaque_140544ab0_refData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140544ab0_refData;

namespace {
// Struct_140544ab0_entryData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140544ab0_entryData {
    long long records;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int lookupFlag;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140544ab0_entryData) == 0x18, "Struct_140544ab0_entryData layout");
}

namespace {
// Struct_140544ab0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140544ab0_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* bucketArr;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140544ab0_table) == 0x30, "Struct_140544ab0_table layout");
}

namespace {
// Struct_140544ab0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140544ab0_node {
    long long key;                    // 00  src: GUESS (medium)
    long long entryData;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140544ab0_node) == 0x18, "Struct_140544ab0_node layout");
}

namespace {
// Struct_140544ab0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140544ab0_ctx {
    long long table;                    // 00  src: GUESS (low)
    long long tag;                    // 08  src: GUESS (low)
    long long results;                    // 10  src: GUESS (medium)
    long long refData;                    // 18  src: GUESS (low)
    char isSuccess;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140544ab0_ctx) == 0x28, "Struct_140544ab0_ctx layout");
}

struct IAllocatorFunctor;

extern "C" long long DAT_1432045e8;
extern "C" void* DAT_1432045d8;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned find_record_match(long long* records, long long* key, unsigned startIdx, long long* ctx);  // 140544050
extern "C" bool sub_140544ec0(char* table, char* scrap);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380

extern "C" long long sub_140544ab0(Struct_140544ab0_ctx* ctx /* src: GUESS (medium) */, void*** owner /* src: GUESS (medium) */) {
    bool found;  // src: GUESS (low)
    void* keyBase;  // src: GUESS (low)
    void* fixedKey;  // src: GUESS (medium)
    Opaque_140544ab0_ownerData* ownerData;  // src: GUESS (low)
    long long tag;  // src: GUESS (low)
    Struct_140544ab0_table* table;  // src: GUESS (medium)
    Opaque_140544ab0_refData* refData;  // src: GUESS (low)
    unsigned hashIdx;  // src: GUESS (medium)
    char* bucketArr;  // src: GUESS (medium)
    Struct_140544ab0_node* node;  // src: GUESS (medium)
    Struct_140544ab0_entryData* entryData;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (medium)
    Struct_140544ab0_rec* rec;  // src: GUESS (medium)
    int lookupFlag;  // src: GUESS (medium)
    void* argsA[2];  // src: GUESS (low)
    void* argsB[2];  // src: GUESS (low)
    Struct_140544ab0* target;  // src: GUESS (medium)
    unsigned count;  // src: GUESS (low)
    unsigned newCount;  // src: GUESS (low)
    unsigned cap;  // src: GUESS (low)
    unsigned char ok;  // src: GUESS (low)
    unsigned* src;  // src: GUESS (medium)
    unsigned* srcEnd;  // src: GUESS (medium)
    unsigned dstIdx;  // src: GUESS (low)
    unsigned* dstBase;  // src: GUESS (low) [retyped dstBase -> unsigned*: GUESS (confidence: low), read off the code]
    s64 offset;  // src: GUESS (low)
    bool newFlag;  // src: GUESS (low)

    found = 0;
    if (*owner)
        keyBase = (void**)*owner + 0x3E;
    else
        keyBase = InputEvent_QUserEvent_7eed0();
    BSFixedString_ctor_b1040(&fixedKey, (void* const*)keyBase);
    lookupFlag = 0;
    ownerData = (Opaque_140544ab0_ownerData*)*owner;
    tag = ctx->tag;
    table = (Struct_140544ab0_table*)ctx->table;
    refData = (Opaque_140544ab0_refData*)ctx->refData;
    BSCRC32_CRC_8Bytes(&hashIdx, (unsigned long long)fixedKey);
    bucketArr = (char*)table->bucketArr;
    if (bucketArr) {
        node = ARRAY_ELEMENT(Struct_140544ab0_node, bucketArr, (hashIdx & (unsigned)(table->capacity - 1)));
        if (node->next) {
            while (node->key != (long long)fixedKey) {
                node = (Struct_140544ab0_node*)node->next;
                if ((long long*)node == (long long*)table->sentinel)
                    goto LABEL_8;
            }
            entryData = (Struct_140544ab0_entryData*)node->entryData;
            if (entryData) {
                lookupFlag = entryData->lookupFlag;
                argsB[0] = ownerData;
                argsB[1] = (void*)tag;
                idx = find_record_match((long long*)entryData, (long long*)refData, 0, (long long*)argsB);
                if (idx != 0xFFFFFFFF) {
                    rec = (Struct_140544ab0_rec*)ARRAY_ELEMENT(Struct_140544ab0_unk00_el, entryData->records, idx);
                    if (rec) {
                        found = sub_140544ec0((char*)&rec->unk30, (char*)ctx->results);
                        goto LABEL_23;
                    }
                }
            }
        }
    }
LABEL_8:
    if ((unsigned)BSFixedString_length((char* const*)ctx->refData) && lookupFlag == 1) {
        target = (Struct_140544ab0*)ctx->results;
        count = g_ShutdownStaticData_BSTArrayBase_2;
        newCount = target->count + count;
        cap = target->capacity;
        if (cap < newCount) {
            argsA[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            argsA[1] = target;
            ok = BSTArrayBase_SetAllocSize(&target->count, (void***)argsA, cap, newCount, 0xC);
            argsA[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (!ok) {
                found = 0;
                goto LABEL_23;
            }
            count = g_ShutdownStaticData_BSTArrayBase_2;
        }
        found = 1;
        if (count) {
            src = (unsigned*)g_AnimationSetDataSingleton_ctor_BSTArrayHeapAllocator;
            srcEnd = src + 3 * count;
            if (src != srcEnd) {
                do {
                    argsB[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                    argsB[1] = target;
                    dstIdx = BSTArrayBase_AddUninitialized(&target->count, (IAllocatorFunctor*)argsB, target->capacity, 0xC);
                    argsB[0] = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (dstIdx != 0xFFFFFFFF) {
                        dstBase = (unsigned*)target->unk08;
                        offset = 3LL * dstIdx;
                        dstBase[offset] = src[0];
                        dstBase[offset + 1] = src[1];
                        dstBase[offset + 2] = src[2];
                    }
                    src += 3;
                } while (src != srcEnd);
            }
        }
    }
LABEL_23:
    newFlag = (ctx->isSuccess != 0) && found;
    ctx->isSuccess = newFlag;
    BSFixedString_Release(&fixedKey);  // retail 0x140544cc7: rcx = &temp (built at 0x140544af3)
    return 1;
}
