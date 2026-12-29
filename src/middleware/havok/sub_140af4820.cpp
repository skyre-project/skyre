// name: hkbStateMachine::swapStates  // src: GUESS (confidence: medium) (swaps two states in the array, by their ids, and puts the id map and the links right)
// Swaps two indexed slots (a2/a3) in the entry tables at a1+0x90/0x98/0xa0 and re-links the associated records.
#include "global_names.h"  // global names

namespace {
// Struct_140af4820_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af4820_base {
    unsigned char _pad_0[0x34];
    int unk34;  // 34
};
}

namespace {
// Struct_140af4820_q: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af4820_q {
    unsigned char _pad_0[0x34];
    int unk34;  // 34
};
}

namespace {
// Struct_140af4820_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af4820_unk50 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140af4820_unk50) == 0x18, "Struct_140af4820_unk50 layout");
}

namespace {
// Struct_140af4820_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4820_v24 {
    unsigned char _pad_0[0x68];
    int unk68;  // 68
};
static_assert(sizeof(Struct_140af4820_v24) == 0x6C, "Struct_140af4820_v24 layout");
}

namespace {
// Struct_140af4820_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4820_v6 {
    unsigned char _pad_0[0x68];
    int unk68;  // 68
};
static_assert(sizeof(Struct_140af4820_v6) == 0x6C, "Struct_140af4820_v6 layout");
}

namespace {
// Struct_140af4820_p50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4820_p50 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140af4820_p50) == 0x1C, "Struct_140af4820_p50 layout");
}

namespace {
// Struct_140af4820_r10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4820_r10 {
    unsigned char _pad_0[0x50];
    char* unk50;  // 50
};
static_assert(sizeof(Struct_140af4820_r10) == 0x58, "Struct_140af4820_r10 layout");
}

namespace {
// Struct_140af4820_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbStateMachine at the same offsets
struct Struct_140af4820_a1 {
    unsigned char _pad_0[0x90];
    void* states;                        // 90
    int unk98;                          // 98
    unsigned char _pad_9C[0x4];
    void* wildcardTransitions;                        // A0
    void* stateIdToIndexMap;                        // A8
};
static_assert(sizeof(Struct_140af4820_a1) == 0xB0, "Struct_140af4820_a1 layout");
}

namespace {
// Struct_140af4820_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af4820_v9 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140af4820_v9) == 0x20, "Struct_140af4820_v9 layout");
}
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, long long idx, long long key);  // 140aa6960
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(char* self);  // 140aa6bb0
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, long long key, long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

extern "C" void sub_140af4820(Struct_140af4820_a1* a1, int a2, int key /* src: GUESS (medium) */) {
    if (a2 == key) return;
    Struct_140af4820_v6* v6 = 0;
    int v7, v8;
    if (a2) {
        v7 = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(a1->stateIdToIndexMap, a2, -1LL);
        if (v7 == -1) return;
    } else {
        v7 = 0;
    }
    if (key)
        v8 = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(a1->stateIdToIndexMap, key, -1LL);
    else
        v8 = 0;
    if (a2)
        ((int (*)(char*, long long))hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey)((char*)a1->stateIdToIndexMap, a2);
    if (key)
        ((int (*)(char*, long long))hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey)((char*)a1->stateIdToIndexMap, key);

    Struct_140af4820_v9* v9 = (Struct_140af4820_v9*)a1->wildcardTransitions;
    if (v9) {
        long long n = v9->unk18;
        if (n > 0) {
            long long o = 0;
            do {
                char* base = (char*)v9->unk10;
                int v = ((Struct_140af4820_base*)((char*)base + o))->unk34;
                if (v == a2) {
                    ((Struct_140af4820_base*)((char*)base + o))->unk34 = key;
                } else if (v == key) {
                    ((Struct_140af4820_base*)((char*)base + o))->unk34 = a2;
                }
                o += 0x48;
                --n;
            } while (n);
        }
    }

    long long cnt = a1->unk98;
    for (long long i = 0; i < cnt; ++i) {
        Struct_140af4820_r10* r10 = (Struct_140af4820_r10*)((char**)a1->states)[i];
        Struct_140af4820_p50* p50 = (Struct_140af4820_p50*)r10->unk50;
        int c = p50 ? p50->unk18 : 0;
        long long m = c;
        if (c > 0) {
            long long o = 0;
            do {
                char* q = ((Struct_140af4820_unk50*)r10->unk50)->unk10;
                int v = ((Struct_140af4820_q*)((char*)q + o))->unk34;
                if (v == a2) {
                    ((Struct_140af4820_q*)((char*)q + o))->unk34 = key;
                } else if (v == key) {
                    ((Struct_140af4820_q*)((char*)q + o))->unk34 = a2;
                }
                o += 0x48;
                --m;
            } while (m);
        }
    }

    long long o23 = 8LL * v7;
    Struct_140af4820_v24* v24 = (Struct_140af4820_v24*)*(char**)(o23 + (char*)a1->states);
    v24->unk68 = key;
    if (v8 != -1) {
        v6 = (Struct_140af4820_v6*)((char**)a1->states)[v8];
        v6->unk68 = a2;
    }
    if ((!key || !a2) && v6) {
        ((char**)a1->states)[v8] = (char*)v24;
        *(char**)(o23 + (char*)a1->states) = (char*)v6;
        int t = v8;
        v8 = v7;
        v7 = t;
    }
    if (key)
        hkMapBase_insert_a6a60(a1->stateIdToIndexMap, hkContainerHeapAllocator_s_alloc, key, v7);
    if (a2) {
        if (v6)
            hkMapBase_insert_a6a60(a1->stateIdToIndexMap, hkContainerHeapAllocator_s_alloc, a2, v8);
    }
}
