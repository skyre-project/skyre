// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity, zeroes buckets, rehashes entries with free-list chaining, typical scatter-table re)
// Hash table grow/rehash: doubles capacity, zeroes buckets, reinserts old entries.
#include <windows.h>

namespace {
// Struct_14032cac0_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14032cac0_buckets_el {
    unsigned char keyValue[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_14032cac0_buckets_el) == 0x18, "Struct_14032cac0_buckets_el layout");
}

// Opaque_14032cac0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032cac0_self;

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

namespace {
struct Pair16 {
    unsigned long long a, b;
};
struct Ent {
    Pair16 kv;
    Ent* next;
};
struct Tab {
    char pad0[4];
    unsigned cap;
    unsigned count;
    unsigned freeIdx;
    Ent* freeList;
    char inl[0xC0];
    Ent* buckets;
};
}

extern "C" long long sub_14032cac0(Tab* tab /* src: GUESS (medium) */) {
    unsigned oldCap = tab->cap;  // src: GUESS (medium)
    Ent* oldBucket = tab->buckets;  // src: GUESS (medium)
    long long ret = (unsigned)(2 * oldCap);  // src: GUESS (medium)
    if (!oldCap)
        ret = 8;  // minimum capacity
    tab->cap = ret;
    tab->buckets = (Ent*)tab->inl;
    tab->count = ret;
    tab->freeIdx = ret;
    if ((unsigned)ret) {
        char* cursor = tab->inl + 0x10;  // src: GUESS (low)
        // zero the 'next' link of every new bucket
        for (unsigned remaining = ret; remaining; --remaining) {  // src: GUESS (low)
            *(unsigned long long*)cursor = 0;
            cursor += 0x18;
        }
    }
    if (oldBucket && oldCap) {
        do {
            --oldCap;
            if (oldBucket->next) {
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&hash, *(unsigned*)oldBucket);
                Ent* buckets = tab->buckets;  // src: GUESS (medium)
                if (buckets) {
                    unsigned mask = tab->cap - 1;  // src: GUESS (medium)
                    Ent* slot = (Ent*)((Struct_14032cac0_buckets_el*)buckets)[hash & mask].keyValue;  // src: GUESS (medium)
                    if (slot->next) {
                        unsigned oldCount = tab->count;  // src: GUESS (medium)
                        Ent* freeEnt = 0;  // src: GUESS (medium)
                        if (oldCount) {
                            unsigned idx = tab->freeIdx;  // src: GUESS (low)
                            Ent* cand;  // src: GUESS (low)
                            do {
                                idx = mask & (idx - 1);
                                tab->freeIdx = idx;
                                cand = (Ent*)((Struct_14032cac0_buckets_el*)buckets)[idx].keyValue;
                                if (cand->next)
                                    cand = freeEnt;
                                freeEnt = cand;
                            } while (!cand);
                            tab->count = oldCount - 1;
                        }
                        unsigned hash2;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&hash2, *(unsigned*)slot);
                        Ent* homeSlot = (Ent*)((Struct_14032cac0_buckets_el*)buckets)[(hash2 & (tab->cap - 1))].keyValue;  // src: GUESS (medium)
                        if (slot == homeSlot) {
                            if (freeEnt) {
                                freeEnt->kv = oldBucket->kv;
                                ret = (long long)slot->next;
                                freeEnt->next = (Ent*)ret;
                                slot->next = freeEnt;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                ret = (long long)slot->next;
                                slot->next = 0;
                            }
                        } else {
                            Ent* walk = homeSlot->next;  // src: GUESS (low)
                            while (walk != slot) {
                                homeSlot = walk;
                                walk = walk->next;
                            }
                            if (freeEnt) {
                                freeEnt->kv = slot->kv;
                                freeEnt->next = slot->next;
                            } else {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            homeSlot->next = freeEnt;
                            slot->kv = oldBucket->kv;
                            ret = (long long)tab->freeList;
                            slot->next = (Ent*)ret;
                        }
                    } else {
                        slot->kv = oldBucket->kv;
                        slot->next = tab->freeList;
                        --tab->count;
                    }
                }
            }
            oldBucket += 1;
        } while (oldCap);
    }
    return ret;  // src: GUESS (low)
}
