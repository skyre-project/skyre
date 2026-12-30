// name: ComputeSweepBounds  // src: GUESS (confidence: low) (sorts refcounted entries at +0x90 table into pos/neg arrays by +0x2c, then computes min/max of pos±e)
// sub_1403e9120: iterates table at +0x90, binary-inserts negative/positive entries into two scrap arrays, and computes min/max bounds
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403e9120_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e9120_item {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x24];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float attackAngle;                        // 2C  src: GUESS (medium)
    float strikeAngle;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e9120_item) == 0x34, "Struct_1403e9120_item layout");
// Struct_1403e9120_entry: a record only this function uses (the 0x18-byte slots of the table at +0x38); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1403e9120_entry {
    unsigned char _pad_0[0x8];
    Struct_1403e9120_item* attack;       // 08  src: GUESS (low)
    void* next;                        // 10  (slot in use when set)  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e9120_entry) == 0x18, "Struct_1403e9120_entry layout");
}

namespace {
// Struct_1403e9120_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e9120_self {
    unsigned char _pad_0[0x90];
    void* attackMap;  // 90  src: GUESS (low)
    unsigned char _pad_98[0xBC];
    float unk154;  // 154
};
static_assert(sizeof(Struct_1403e9120_self) == 0x158, "Struct_1403e9120_self layout");
}

namespace {
// Struct_1403e9120_scrapTable: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e9120_scrapTable {
    unsigned char _pad_0[0x1C];
    unsigned int capacity;                 // 1C  src: GUESS (medium)
    unsigned int freeCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x14];
    void* entries;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e9120_scrapTable) == 0x40, "Struct_1403e9120_scrapTable layout");
}

namespace {
struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad14;
};
}  // namespace

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_1420a1858;

namespace {

struct Entry {
    float key;
    unsigned int pad;
    void* ptr;
};

struct ArrayBase {
    unsigned int count;
    unsigned int pad;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct ScrapAlloc : ScrapArray {
    __forceinline ScrapAlloc() {
        unk0 = 0;
        data = 0;
        cap = 0;
    }
};

struct ScrapArrayT : ScrapAlloc, ArrayBase {
    __forceinline ScrapArrayT() : ScrapAlloc(), ArrayBase() {}
    __forceinline ~ScrapArrayT() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            count = 0;
        }
    }
};

struct AllocFunctor {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        (*(void(__fastcall**)(void*))(*(uintptr_t*)p + 8))(p);
    }
};

}  // namespace

extern "C" void sub_1403e9120(Struct_1403e9120_self* self /* src: GUESS (high) */) {
    float maxVal = 0.0f;
    if (self->unk154 <= 0.0f)
        return;
    Struct_1403e9120_scrapTable* table = (Struct_1403e9120_scrapTable*)self->attackMap;
    if (!table)
        return;
    if (table->capacity == table->freeCount)
        return;

    ScrapArrayT negArr;
    ScrapArrayT posArr;

    Struct_1403e9120_scrapTable* scrapTable = (Struct_1403e9120_scrapTable*)self->attackMap;  // src: GUESS (medium)
    Struct_1403e9120_entry* cur = 0;
    Struct_1403e9120_entry* end = 0;
    Struct_1403e9120_entry* entries = (Struct_1403e9120_entry*)scrapTable->entries;
    if (entries) {
        end = entries + scrapTable->capacity;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    for (;;) {
        Struct_1403e9120_scrapTable* t = (Struct_1403e9120_scrapTable*)self->attackMap;
        Struct_1403e9120_entry* d = (Struct_1403e9120_entry*)t->entries;
        Struct_1403e9120_entry* curEnd = d ? (d + t->capacity) : 0;
        if (cur == curEnd)
            break;

        Struct_1403e9120_item* item = 0;
        RefGuard guard;
        guard.p = 0;
        if (cur) {
            Struct_1403e9120_item* p = cur->attack;
            if (p) {
                item = p;
                _InterlockedIncrement((volatile long*)p->refCount);
                guard.p = (char*)p;
            }
        }

        do {
            ++cur;
        } while (cur < end && !cur->next);

        float negVal = item->attackAngle;  // src: GUESS (medium)
        if (negVal <= 0.0f) {
            float key = fabsf(negVal);
            unsigned int idx = 0xFFFFFFFF;
            Entry* data = (Entry*)negArr.data;
            int hi = negArr.count;
            if (hi) {
                int lo = 0;
                hi -= 1;
                if (hi >= 0) {
                    while (idx == 0xFFFFFFFF) {
                        unsigned int mid = lo + ((hi - lo) >> 1);
                        float midVal = data[mid].key;
                        if (key > midVal) {
                            lo = (int)mid + 1;
                        } else if (midVal <= key) {
                            idx = mid;
                        } else {
                            hi = (int)mid - 1;
                        }
                        if (lo > hi) {
                            if (idx != 0xFFFFFFFF)
                                break;
                            idx = lo;
                            goto check_neg_idx;
                        }
                    }
                } else {
                    idx = lo;
                check_neg_idx:
                    if (idx == 0xFFFFFFFF)
                        goto after_neg;
                }
            } else {
                idx = 0;
            }

            {
                AllocFunctor fn(&negArr);
                bool ok = BSTArrayBase_InsertUninitialized(&negArr.count, &fn.vtbl, (char*)data, negArr.cap, idx, 0x10);
                fn.vtbl = vtbl_1417e1408;
                if (ok) {
                    Entry* slot = (Entry*)(negArr.data + 0x10ULL * idx);
                    slot->key = key;
                    slot->ptr = item;
                }
            }
        }
    after_neg:

        float posVal = item->attackAngle;  // src: GUESS (medium)
        if (posVal >= 0.0f) {
            unsigned int idx = 0xFFFFFFFF;
            Entry* data = (Entry*)posArr.data;
            int hi = posArr.count;
            if (hi) {
                int lo = 0;
                hi -= 1;
                if (hi >= 0) {
                    while (idx == 0xFFFFFFFF) {
                        unsigned int mid = lo + ((hi - lo) >> 1);
                        float midVal = data[mid].key;
                        if (posVal > midVal) {
                            lo = (int)mid + 1;
                        } else if (midVal <= posVal) {
                            idx = mid;
                        } else {
                            hi = (int)mid - 1;
                        }
                        if (lo > hi) {
                            if (idx != 0xFFFFFFFF)
                                break;
                            idx = lo;
                            goto check_pos_idx;
                        }
                    }
                } else {
                    idx = lo;
                check_pos_idx:
                    if (idx == 0xFFFFFFFF)
                        goto after_pos;
                }
            } else {
                idx = 0;
            }

            {
                AllocFunctor fn(&posArr);
                bool ok = BSTArrayBase_InsertUninitialized(&posArr.count, &fn.vtbl, (char*)data, posArr.cap, idx, 0x10);
                fn.vtbl = vtbl_1417e1408;
                if (ok) {
                    Entry* slot = (Entry*)(posArr.data + 0x10ULL * idx);
                    slot->key = posVal;
                    slot->ptr = item;
                }
            }
        }
    after_pos:

        if (_InterlockedExchangeAdd((volatile long*)&item->refCount, -1) != 1)
            continue;
    }

    float minVal = 0.0f;
    float scale = fCombatAttackStrikeAngleMult;
    unsigned int negCount = negArr.count;
    if (negCount) {
        Struct_1403e9120_item** pPtr = (Struct_1403e9120_item**)&((Entry*)negArr.data)->ptr;
        u64 rem = negCount;
        do {
            Struct_1403e9120_item* obj = *pPtr;
            float ext = obj->strikeAngle * scale;
            float pos = obj->attackAngle;
            if (pos + ext >= minVal) {
                float cand = pos - ext;
                minVal = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(cand), _mm_set_ss(minVal)));
            }
            pPtr += 2;
            --rem;
        } while (rem);
    }

    unsigned int posCount = posArr.count;
    if (posCount) {
        Struct_1403e9120_item** pPtr = (Struct_1403e9120_item**)&((Entry*)posArr.data)->ptr;
        u64 rem = posCount;
        do {
            Struct_1403e9120_item* obj = *pPtr;
            float ext = obj->strikeAngle * scale;
            float pos = obj->attackAngle;
            if (pos - ext <= maxVal) {
                float cand = pos + ext;
                maxVal = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(cand), _mm_set_ss(maxVal)));
            }
            pPtr += 2;
            --rem;
        } while (rem);
    }
}
