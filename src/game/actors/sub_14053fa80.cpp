// name: AnimationClipDataSingleton::GetClipInformation  // src: LE_MAP (?GetClipInformation@AnimationClipDataSingleton@@QAE_NABVBSFixedString@@0AAVAnimationClipData@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 5.5)
// sub_14053fa80 -- look up `key` in the keyed table owned by the refcounted index object found by sub_1405414f0(self+0x10, name): (src: GUESS (low))
// hash the 64-bit key, walk the bucket chain, and on a hit with a valid short slot index fill out = {entry, element array
// base + slot*0x28}. The temporary strong ref on the index object is dropped on exit (last ref tears it down).
#include "types/AnimationClipDataSingleton.h"
#include <intrin.h>
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_14053fa80_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14053fa80_entry {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
static_assert(sizeof(Struct_14053fa80_entry) == 0x6, "Struct_14053fa80_entry layout");
}

namespace {
// Struct_14053fa80_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053fa80_out {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_14053fa80_out) == 0x10, "Struct_14053fa80_out layout");
}

namespace {
// Struct_14053fa80_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053fa80_node {
    long long unk00;                    // 00
    Struct_14053fa80_entry* unk08;      // 08
    Struct_14053fa80_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14053fa80_node) == 0x18, "Struct_14053fa80_node layout");
}

namespace {
// Struct_14053fa80_indexObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14053fa80_indexObj {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
    unsigned char _pad_28[0x8];
    Struct_14053fa80_node* unk30;       // 30
    long long slotBase;                    // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_14053fa80_indexObj) == 0x50, "Struct_14053fa80_indexObj layout");
}
extern "C" bool BSTHashMapBase_GetAt(void*, void*, void*);  // 1405414f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void BSTArray_BSFixedString_dtor(void*);  // 1401c6510
extern "C" void BSTArray_dtor_40f60(void*);  // 140540f60
extern "C" void BSTArrayBase_Destroy_eb420(void*);  // 1403eb420
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct IdxRef {
    char* p;
    ~IdxRef() {
        if (p != 0) {
            if (_InterlockedExchangeAdd((long*)p, -1) == 1) {
                BSTArray_BSFixedString_dtor(p + 0x50);
                BSTArray_dtor_40f60(p + 0x38);
                BSTArrayBase_Destroy_eb420(p + 0x10);
                operator_delete_sized(p, 0x68);
            }
        }
    }
};
}
extern "C" unsigned long long sub_14053fa80(AnimationClipDataSingleton* self, void* name, long long* key, Struct_14053fa80_out* out) {
    u64 found = 0;  // src: GUESS (medium) return value: 1 on hit
    IdxRef indexRef;  // src: GUESS (medium) holds the temporary strong ref
    indexRef.p = 0;
    unsigned hash[2];  // src: GUESS (medium) 64-bit hash of key
    if (BSTHashMapBase_GetAt(&self->clipGeneratorData, name, &indexRef.p) != 0) {
        Struct_14053fa80_indexObj* indexObj = (Struct_14053fa80_indexObj*)indexRef.p;  // src: GUESS (medium) index object owning the table
        BSCRC32_CRC_8Bytes(hash, *key);
        if (indexObj->unk30 != nullptr) {
            Struct_14053fa80_node* node = &indexObj->unk30[(unsigned long long)(indexObj->unk14 - 1u & hash[0])];  // src: GUESS (medium) bucket chain node
            if (node->next != 0) {
                do {
                    if (node->unk00 == *key) {
                        Struct_14053fa80_entry* entry = node->unk08;  // src: GUESS (medium) stored entry pointer
                        short slot;  // src: GUESS (medium) slot index, must be non-negative and in range
                        if (entry != 0 && (slot = entry->unk04, -1 < slot) && (unsigned)(int)slot < indexObj->unk48) {
                            found = 1;
                            long long slotBase = indexObj->slotBase;  // src: GUESS (medium) element array base
                            out->unk00 = (long long)entry;
                            out->unk08 = slotBase + (unsigned long long)(unsigned)(int)slot * 0x28;
                        }
                        break;
                    }
                    node = node->next;
                } while ((long long*)node != (long long*)indexObj->unk20);
            }
        }
    }
    return found;  // src: GUESS (low)
}
