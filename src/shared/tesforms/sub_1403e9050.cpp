// name: TESObjectREFR::UnregisterHandlePair  // src: GUESS (confidence: low) (loops over two 64-bit keys at +0x248, looks each up in a hash table, refcounts the value, then calls)
// sub_1403e9050: scatter-table lookup and removal over two keys at a1 + 0x248
#include "types/AnimationClipDataSingleton.h"
#include "types/BSTScatterTableEntry_64_64.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "hash_map.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403e9050_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e9050_heldRef {
    unsigned char _pad_0[0x10];
    unsigned char clipData[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403e9050_heldRef) == 0x18, "Struct_1403e9050_heldRef layout");
}

namespace {
// Struct_1403e9050_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e9050_self {
    unsigned char _pad_0[0x248];
    unsigned long long projectNames;  // 248  src: GUESS (low)
};
static_assert(sizeof(Struct_1403e9050_self) == 0x250, "Struct_1403e9050_self layout");
}

extern "C" int sub_1403ea820(void*, void*);
extern "C" void ReleaseAnimationProjectData(void* self);  // 1403ec3b0

extern "C" void* DAT_1431e09f0;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() { ReleaseAnimationProjectData(p); }
};
}  // namespace

extern "C" void sub_1403e9050(Struct_1403e9050_self* self /* src: GUESS (high) (object whose +0x248 holds the key pair) */) throw(...) {
    unsigned long long* keys = &self->projectNames;
    s64 count = 2;
    do {
        AnimationClipDataSingleton* hashTable = (AnimationClipDataSingleton*)g_pAnimationClipDataSingleton;  // src: GUESS (medium) (global hash table, buckets at +0x38)
        Struct_1403e9050_heldRef* heldRef = nullptr;  // src: GUESS (medium) (refcounted value kept alive for this pass)
        RefGuard guard;  // releases heldRef when the pass ends
        char* entryValue;  // src: GUESS (low) (value stored in the matched slot)
        if (hash_map::TableOf<uint64_t, char*>(hashTable->clipGeneratorData).Find(*keys, entryValue)) {
            if (entryValue) {
                heldRef = (Struct_1403e9050_heldRef*)entryValue;
                _InterlockedIncrement((volatile long*)entryValue);  // take a reference before releasing the table
                guard.p = entryValue;
                ReleaseAnimationProjectData(nullptr);
            }
            char dummy;
            sub_1403ea820(&heldRef->clipData, &dummy);
        }
        guard.p = (char*)heldRef;
        ++keys;
        --count;
    } while (count);
}
