// name: hkbStateMachine::swapStates  // src: GUESS (confidence: medium) (swaps two states in the array, by their ids, and puts the id map and the links right)
// Swaps two indexed slots (a2/a3) in the entry tables at a1+0x90/0x98/0xa0 and re-links the associated records.
#include "global_names.h"  // global names

namespace {
// Struct_140af4820_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af4820_base {
    unsigned char _pad_0[0x34];
    int toStateId;  // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140af4820_q: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140af4820_q {
    unsigned char _pad_0[0x34];
    int toStateId;  // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140af4820_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af4820_unk50 {
    unsigned char _pad_0[0x10];
    char* transitions;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4820_unk50) == 0x18, "Struct_140af4820_unk50 layout");
}

namespace {
// Struct_140af4820_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4820_v24 {
    unsigned char _pad_0[0x68];
    int stateId;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4820_v24) == 0x6C, "Struct_140af4820_v24 layout");
}

namespace {
// Struct_140af4820_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4820_v6 {
    unsigned char _pad_0[0x68];
    int stateId;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4820_v6) == 0x6C, "Struct_140af4820_v6 layout");
}

namespace {
// Struct_140af4820_p50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4820_p50 {
    unsigned char _pad_0[0x18];
    int transitionCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4820_p50) == 0x1C, "Struct_140af4820_p50 layout");
}

namespace {
// Struct_140af4820_r10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af4820_r10 {
    unsigned char _pad_0[0x50];
    char* transList;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140af4820_r10) == 0x58, "Struct_140af4820_r10 layout");
}

namespace {
// Struct_140af4820_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbStateMachine at the same offsets
struct Struct_140af4820_a1 {
    unsigned char _pad_0[0x90];
    void* states;                        // 90
    int count;                          // 98  src: GUESS (low)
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
    void* transitions;                        // 10  src: GUESS (medium)
    int transitionCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140af4820_v9) == 0x20, "Struct_140af4820_v9 layout");
}
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, long long idx, long long key);  // 140aa6960
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(char* self);  // 140aa6bb0
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, long long key, long long val);  // 140aa6a60
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140af4820(Struct_140af4820_a1* self /* src: GUESS (medium) */, int oldId /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    if (oldId == key) return;
    Struct_140af4820_v6* partnerState = 0;
    int oldIdx, newIdx;
    if (oldId) {
        oldIdx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(self->stateIdToIndexMap, oldId, -1LL);
        if (oldIdx == -1) return;
    } else {
        oldIdx = 0;
    }
    if (key)
        newIdx = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(self->stateIdToIndexMap, key, -1LL);
    else
        newIdx = 0;
    if (oldId)
        ((int (*)(char*, long long))hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey)((char*)self->stateIdToIndexMap, oldId);
    if (key)
        ((int (*)(char*, long long))hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey)((char*)self->stateIdToIndexMap, key);

    Struct_140af4820_v9* wildcards = (Struct_140af4820_v9*)self->wildcardTransitions;
    if (wildcards) {
        long long n = wildcards->transitionCount;
        if (n > 0) {
            long long o = 0;
            do {
                char* base = (char*)wildcards->transitions;
                int v = ((Struct_140af4820_base*)((char*)base + o))->toStateId;
                if (v == oldId) {
                    ((Struct_140af4820_base*)((char*)base + o))->toStateId = key;
                } else if (v == key) {
                    ((Struct_140af4820_base*)((char*)base + o))->toStateId = oldId;
                }
                o += 0x48;
                --n;
            } while (n);
        }
    }

    long long cnt = self->count;
    for (long long i = 0; i < cnt; ++i) {
        Struct_140af4820_r10* r10 = (Struct_140af4820_r10*)((char**)self->states)[i];
        Struct_140af4820_p50* transList = (Struct_140af4820_p50*)r10->transList;
        int c = transList ? transList->transitionCount : 0;
        long long m = c;
        if (c > 0) {
            long long o = 0;
            do {
                char* q = ((Struct_140af4820_unk50*)r10->transList)->transitions;
                int v = ((Struct_140af4820_q*)((char*)q + o))->toStateId;
                if (v == oldId) {
                    ((Struct_140af4820_q*)((char*)q + o))->toStateId = key;
                } else if (v == key) {
                    ((Struct_140af4820_q*)((char*)q + o))->toStateId = oldId;
                }
                o += 0x48;
                --m;
            } while (m);
        }
    }

    long long o23 = 8LL * oldIdx;
    Struct_140af4820_v24* stateRec = (Struct_140af4820_v24*)*(char**)(o23 + (char*)self->states);
    stateRec->stateId = key;
    if (newIdx != -1) {
        partnerState = (Struct_140af4820_v6*)((char**)self->states)[newIdx];
        partnerState->stateId = oldId;
    }
    if ((!key || !oldId) && partnerState) {
        ((char**)self->states)[newIdx] = (char*)stateRec;
        *(char**)(o23 + (char*)self->states) = (char*)partnerState;
        int t = newIdx;
        newIdx = oldIdx;
        oldIdx = t;
    }
    if (key)
        hkMapBase_insert_a6a60(self->stateIdToIndexMap, hkContainerHeapAllocator_s_alloc, key, oldIdx);
    if (oldId) {
        if (partnerState)
            hkMapBase_insert_a6a60(self->stateIdToIndexMap, hkContainerHeapAllocator_s_alloc, oldId, newIdx);
    }
}
