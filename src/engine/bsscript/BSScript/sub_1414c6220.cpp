// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key into scatter buckets, replaces existing value and returns the previous one via out-param)
// sub_1414c6220: BSTScatterTable insert-or-replace returning previous value in *a4
#include "types/BSScript__Object.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Object;

namespace {
struct Rec;
}

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" int* BSTSmallSharedArray_assign(void* dst, void* src);  // 1414c7d60
extern "C" long long BSScript_Variable_CopyFrom(void* dst, void* a2, void* srcValue, void* srcTag);  // 1414c9a20
extern "C" void BSTScatterTable_Resize_cc250(void* self);  // 1414cc250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Rec {
    ~Rec() noexcept {
        BSScript_Object_Dtor(this);
    }
    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct Val {
    int type;
    int pad;
    uint64_t ptr;
};

struct Entry {
    uint64_t key;
    Val val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" char sub_1414c6220(Table* table /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, int* value /* src: GUESS (low) */, Val* prevVal /* src: GUESS (medium) */) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned h = hash;

    for (;;) {
        Entry* entries = table->entries;
        if (entries) {
            uint32_t mask = table->capacity - 1;
            Entry* bucket = &entries[h & mask];
            if (!bucket->next) {
                BSScript_Variable_CopyFrom(bucket, table->sentinel, key, value);
                --table->freeCount;
                return 1;
            }

            Entry* cur = bucket;
            do {
                if (cur->key == *key) {
                    Val* v = &cur->val;
                    if (v->type == 1) {
                        if (prevVal->type == 1) {
                            uint64_t raw = v->ptr;
                            prevVal->ptr &= ~1ULL;
                            char* oldPtr = (char*)prevVal->ptr;
                            BSScript__Object* newPtr = (BSScript__Object*)(raw & ~1ULL);  // src: GUESS (confidence: medium) (read off the code: newPtr -> BSScript__Object)
                            if ((char*)newPtr != oldPtr) {
                                if (newPtr)
                                    newPtr->IncRef();
                                prevVal->ptr = (uint64_t)newPtr;
                                if (oldPtr && !BSScript_Object_DecRef((BSScript__Object*)oldPtr)) {
                                    delete (Rec*)oldPtr;
                                }
                            }
                            prevVal->ptr = raw;
                        } else {
                            uint64_t newPtr = v->ptr & ~1ULL;
                            prevVal->ptr = newPtr;
                            if (newPtr)
                                ((BSScript__Object*)newPtr)->IncRef();
                        }
                    } else {
                        if (prevVal->type == 1) {
                            prevVal->ptr &= ~1ULL;
                            BSScript_Object_ReleaseHeld(&prevVal->ptr);
                        }
                        prevVal->ptr = v->ptr;
                    }
                    prevVal->type = v->type;
                    BSTSmallSharedArray_assign(v, value);
                    return 1;
                }
                cur = cur->next;
            } while (cur != table->sentinel);

            Entry* freeEntry = nullptr;
            uint32_t fc = table->freeCount;
            if (fc) {
                uint32_t fo = table->freeOffset;
                do {
                    fo = (fo - 1) & mask;
                    table->freeOffset = fo;
                    Entry* cand = &entries[fo];
                    if (cand->next != nullptr)
                        cand = freeEntry;
                    freeEntry = cand;
                } while (!freeEntry);
                table->freeCount = fc - 1;
                if (freeEntry) {
                    unsigned otherHash;
                    BSCRC32_CRC_8Bytes(&otherHash, bucket->key);
                    Entry* otherBucket = &entries[otherHash & (table->capacity - 1)];
                    if (bucket == otherBucket) {
                        BSScript_Variable_CopyFrom(freeEntry, bucket->next, key, value);
                        bucket->next = freeEntry;
                    } else {
                        Entry* prev = otherBucket;
                        for (Entry* i = otherBucket->next; i != bucket; i = i->next)
                            prev = i;
                        *freeEntry = *bucket;
                        prev->next = freeEntry;
                        BSScript_Variable_CopyFrom(bucket, table->sentinel, key, value);
                    }
                    return 1;
                }
            }
        }
        BSTScatterTable_Resize_cc250(table);
    }
}
