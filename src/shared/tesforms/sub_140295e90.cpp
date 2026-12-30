// name: LoadedReferenceMap::RemoveReference  // src: LE_MAP (matched by reading the code, confidence: high: locks, removes the reference's form ID, lowers count; LE map and FO4 PDB name)
// sub_140295e90 -- under a spin lock (+0x30), remove obj's key (+0x14) from the hash table at +8 (chain-unlinking), bump counters.
#include "types/Struct_140295d80.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140295e90_bucketNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 8 accesses, class not known)
struct Struct_140295e90_bucketNode {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140295e90_nextNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140295e90_nextNode {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140295e90_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140295e90_unk28_el {
    unsigned char head[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140295e90_unk28_el) == 0x10, "Struct_140295e90_unk28_el layout");
}

namespace {
// Struct_140295e90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140295e90_self {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
    unsigned char _pad_30[0x4];
    int unk34;                          // 34
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140295e90_self) == 0x40, "Struct_140295e90_self layout");
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" unsigned DAT_143275610;
namespace {
struct Lock {
    volatile long* p;
    __forceinline Lock(volatile long* q) : p(q) {
        while (_InterlockedCompareExchange(p, 1, 0) != 0) Sleep(0);
        _mm_mfence();
    }
    __forceinline ~Lock() {
        if (p) {
            *p = 0;
            _mm_mfence();
        }
    }
};
}
extern "C" bool sub_140295e90(Struct_140295d80* self, TESObjectREFR* obj) {
    Lock lk((volatile long*)&self->unk30);  // src: GUESS (medium) spin lock guard
    int key = obj->formID;  // src: GUESS (medium) hash key of the reference
    unsigned hash[2];  // src: GUESS (medium) hash output pair
    BSCRC32_CRC_4Bytes(hash, key);
    bool found = false;  // src: GUESS (medium) set when the key is removed
    if (self->buckets != nullptr) {
        long long* bucketNode = (long long*)((Struct_140295e90_unk28_el*)self->buckets)[(unsigned long long)((self->unk0C - 1u) & hash[0])].head;  // src: GUESS (medium) current bucket node
        if (((Struct_140295e90_bucketNode*)bucketNode)->next != 0) {
            long long* prevNode = 0;  // src: GUESS (medium) previous node in chain
            for (;;) {
                if (*(int*)bucketNode == key) {
                    found = true;
                    long long* nextNode = (long long*)((Struct_140295e90_bucketNode*)bucketNode)->next;  // src: GUESS (medium) successor node
                    long long* sentinel = (long long*)self->endMarker;  // src: GUESS (medium) chain sentinel
                    if (nextNode == sentinel) {
                        if (prevNode) ((Struct_140295e90_bucketNode*)prevNode)->next = (long long)sentinel;
                        ((Struct_140295e90_bucketNode*)bucketNode)->next = 0;
                    } else {
                        ((Struct_140295e90_bucketNode*)bucketNode)->next = 0;
                        if (nextNode != 0) {
                            bucketNode[0] = nextNode[0];
                            ((Struct_140295e90_bucketNode*)bucketNode)->next = ((Struct_140295e90_nextNode*)nextNode)->next;
                        } else {
                            bucketNode[0] = 0;
                            ((Struct_140295e90_bucketNode*)bucketNode)->next = 0;
                            *_errno() = 0x16;
                            _invalid_parameter_noinfo();
                        }
                        ((Struct_140295e90_nextNode*)nextNode)->next = 0;
                    }
                    self->unk10 = self->unk10 + 1;
                    self->entryCount = self->entryCount - 1;
                    self->unk38 = appTimer;
                    break;
                }
                prevNode = bucketNode;
                bucketNode = (long long*)((Struct_140295e90_bucketNode*)bucketNode)->next;
                if (bucketNode == (long long*)self->endMarker) break;
            }
        }
    }
    return found;
}
