// name: find_record_match  // src: GUESS (confidence: medium) (scans stride-0x88 records from start index for key under ctx)
// sub_140544050 -- find first record (stride 0x88) at/after `start` that matches key under ctx; returns index or -1
// (transcribed from decompilation; flattened search loops kept as goto form)
#include "types/_nested.h"
#include "gh.h"

namespace {
// Struct_140544050_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140544050_unk08_el {
    long long name;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}
struct BShkbAnimationGraph;

namespace {
// Struct_140544050_recordPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140544050_recordPtr {
    unsigned char _pad_0[0x8];
    void* keyArr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char conditions[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140544050_recordPtr) == 0x20, "Struct_140544050_recordPtr layout");
}

namespace {
// Struct_140544050_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140544050_ctx {
    unsigned long long graph;           // 00  src: GUESS (medium)
    unsigned long long overrides;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140544050_ctx) == 0x10, "Struct_140544050_ctx layout");
}

namespace {
// Struct_140544050_ctxInfo: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140544050_ctxInfo {
    unsigned char _pad_0[0x8];
    unsigned long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140544050_ctxInfo) == 0x20, "Struct_140544050_ctxInfo layout");
}

namespace {
// Struct_140544050_records: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140544050_records {
    unsigned long long records;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int recordCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140544050_records) == 0x18, "Struct_140544050_records layout");
}
extern "C" long long BSFixedString_length(void*);  // 140eb1380
extern "C" bool BShkbAnimationGraph_GetGraphVariableInt_d34e0(BShkbAnimationGraph*, void*, void*);  // 140bd34e0
extern "C" uint sub_140544050(Struct_140544050_records* records /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, uint startIdx /* src: GUESS (medium) */, Struct_140544050_ctx* ctx /* src: GUESS (medium) */) {
    uint recordCount;  // src: GUESS (high)
    Struct_140544050_ctxInfo* ctxInfo;  // src: GUESS (medium)
    bool matchFound;  // src: GUESS (medium)
    char ok;  // src: GUESS (medium)
    int lookupStatus;  // src: GUESS (medium)
    int matchIdx;  // src: GUESS (medium)
    Struct_140544050_ctx* entryPtr;  // src: GUESS (medium)
    bool fallbackOk;  // src: GUESS (medium)
    uint foundIdx;  // src: GUESS (medium)
    ulonglong entryIdx;  // src: GUESS (medium)
    Struct_140544050_recordPtr* recordPtr;  // src: GUESS (medium)
    uint nextCount;  // src: GUESS (medium)
    ulonglong k;  // src: GUESS (medium)
    int* keyArr;  // src: GUESS (medium)
    int outVal;  // src: GUESS (medium)
    recordCount = records->recordCount;
    foundIdx = 0xffffffff;
    do {
        if (recordCount <= startIdx) return foundIdx;
        matchIdx = -1;
        if (foundIdx != 0xffffffff) return foundIdx;
        matchFound = false;
        recordPtr = (Struct_140544050_recordPtr*)((ulonglong)startIdx * 0x88 + (longlong)records->records);
        lookupStatus = BSFixedString_length(key);
        if ((lookupStatus == 0) && (*(int*)((longlong)ctx->overrides + 0x18) != 0)) {
            matchIdx = ((int*)recordPtr)[10];
            fallbackOk = true;
            if (matchIdx != 0) {
            LAB_140544129:
                matchFound = true;
            }
            lookupStatus = 0;
            entryIdx = 0;
            outVal = 0;
            if (matchIdx != 0) {
                do {
                    if (!matchFound) break;
                    ctxInfo = (Struct_140544050_ctxInfo*)ctx->overrides;
                    foundIdx = 0xffffffff;
                    entryPtr = (Struct_140544050_ctx*)(entryIdx * 0x10 + *(longlong*)recordPtr->conditions);
                    k = 0;
                    if ((uint)ctxInfo->count != 0) {
                        do {
                            matchFound = foundIdx == 0xffffffff;
                            if (!matchFound) goto LAB_140544196;
                            nextCount = (uint)k + 1;
                            foundIdx = k;
                            if ((longlong)entryPtr->graph != ((Struct_140544050_unk08_el*)((longlong)ctxInfo->entries))[k].name) foundIdx = 0xffffffff;
                            k = nextCount;
                        } while (nextCount < (uint)ctxInfo->count);
                    }
                    matchFound = foundIdx == 0xffffffff;
                LAB_140544196:
                    ok = !matchFound;
                    if (matchFound) {
                        if ((longlong)ctx->graph != 0) {
                            ok = BShkbAnimationGraph_GetGraphVariableInt_d34e0((BShkbAnimationGraph*)ctx->graph, entryPtr, &outVal);
                            lookupStatus = outVal;
                            goto LAB_1405441b1;
                        }
                        if ((!fallbackOk) || (((int*)recordPtr)[0x20] == 0)) goto LAB_1405441b1;
                        outVal = (int)(longlong)entryPtr->overrides;
                        lookupStatus = outVal;
                    LAB_1405441b5:
                        if ((lookupStatus < (int)(longlong)entryPtr->overrides) || (*(int*)((longlong)entryPtr + 0xc) < lookupStatus)) goto LAB_140544206;
                        matchFound = true;
                    } else {
                        outVal = *(int*)((longlong)ctxInfo->entries + 8 + (ulonglong)foundIdx * 0x10);
                        lookupStatus = outVal;
                    LAB_1405441b1:
                        if (ok != '\0') goto LAB_1405441b5;
                    LAB_140544206:
                        matchFound = false;
                    }
                    foundIdx = (int)entryIdx + 1;
                    entryIdx = foundIdx;
                } while (foundIdx < (uint)((int*)recordPtr)[10]);
            }
        } else {
            fallbackOk = false;
            entryIdx = 0;
            if (((int*)recordPtr)[4] != 0) {
                do {
                    if (matchIdx != -1) goto LAB_140544126;
                    keyArr = (int*)&recordPtr->keyArr;
                    if (-1 < *(int*)recordPtr) keyArr = (int*)recordPtr->keyArr;
                    foundIdx = (int)entryIdx + 1;
                    matchIdx = entryIdx;
                    if (((longlong*)keyArr)[entryIdx] != (longlong)key->data) matchIdx = -1;
                    entryIdx = foundIdx;
                } while (foundIdx < (uint)((int*)recordPtr)[4]);
                if (matchIdx != -1) {
                LAB_140544126:
                    matchIdx = ((int*)recordPtr)[10];
                    goto LAB_140544129;
                }
            }
        }
        nextCount = startIdx + 1;
        foundIdx = startIdx;
        startIdx = nextCount;
        if (!matchFound) foundIdx = 0xffffffff;
    } while (true);
}
