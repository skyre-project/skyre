// name: TESObjectREFR::UnregisterHandlePair  // src: GUESS (confidence: low) (loops over two 64-bit keys at +0x248, looks each up in a hash table, refcounts the value, then calls)
// sub_1403e9050: scatter-table lookup and removal over two keys at a1 + 0x248
#include "types/AnimationClipDataSingleton.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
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

namespace {
// Struct_1403e9050_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403e9050_slot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long entryValue;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e9050_slot) == 0x18, "Struct_1403e9050_slot layout");
}

extern "C" int sub_1403ea820(void*, void*);
extern "C" void ReleaseAnimationProjectData(void* self);  // 1403ec3b0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" void* DAT_1431e09f0;

namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() { ReleaseAnimationProjectData(p); }
};
}  // namespace

extern "C" void sub_1403e9050(Struct_1403e9050_self* self /* src: GUESS (high) (object whose +0x248 holds the key pair) */) {
    unsigned long long* keys = &self->projectNames;
    s64 count = 2;
    do {
        AnimationClipDataSingleton* hashTable = (AnimationClipDataSingleton*)g_pAnimationClipDataSingleton;  // src: GUESS (medium) (global hash table, buckets at +0x38)
        Struct_1403e9050_heldRef* heldRef = nullptr;  // src: GUESS (medium) (refcounted value kept alive for this pass)
        RefGuard guard;  // releases heldRef when the pass ends
        unsigned hash = 0;
        BSCRC32_CRC_8Bytes(&hash, *keys);
        char* entries = (char*)hashTable->clipGeneratorData.entries;
        if (entries) {
            unsigned mask = hashTable->clipGeneratorData.capacity - 1;
            Struct_1403e9050_slot* slot = (Struct_1403e9050_slot*)(entries + 0x18ULL * (hash & mask));
            if (slot->next) {
                while (slot->key != *keys) {
                    slot = (Struct_1403e9050_slot*)slot->next;
                    if ((unsigned long long*)slot == (unsigned long long*)hashTable->clipGeneratorData.sentinel)
                        goto next_iter;
                }
                char* entryValue = (char*)slot->entryValue;  // src: GUESS (low) (value stored in the matched slot)
                if (entryValue) {
                    heldRef = (Struct_1403e9050_heldRef*)entryValue;
                    _InterlockedIncrement((volatile long*)entryValue);  // take a reference before releasing the table
                    guard.p = entryValue;
                    ReleaseAnimationProjectData(nullptr);
                }
                char dummy;
                sub_1403ea820(&heldRef->clipData, &dummy);
            }
        }
    next_iter:
        guard.p = (char*)heldRef;
        ++keys;
        --count;
    } while (count);
}
