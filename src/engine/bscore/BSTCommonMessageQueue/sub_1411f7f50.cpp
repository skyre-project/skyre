// name: BSTHashMap::Resize  // src: GUESS (confidence: medium) (doubles bucket table min 8, rehashes live entries into new buckets, frees old table)
// sub_1411f7f50 -- BSTHashMap::grow(): double (or start at 8) the bucket table (24-byte entries {key,value,next},
// pool allocator), then re-insert every live old entry: into its home bucket if free, otherwise via a free slot
// found by scanning backwards (+0xc cursor), relocating a squatter that doesn't belong to the home bucket.
// Free the old table afterwards.
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1411f7f50_old: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411f7f50_old {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_1411f7f50_tmp: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411f7f50_tmp {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1411f7f50_home: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1411f7f50_home {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1411f7f50_1411f7f50: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411f7f50_1411f7f50 {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1411f7f50_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f7f50_b {
    long long key;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f7f50_b) == 0x18, "Struct_1411f7f50_b layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct E24 {
    long long a, b, c;
};
}
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_1411f7f50(clib::BSTScatterTableBody* hashMap /* src: GUESS (medium) */) {
    int oldN = hashMap->capacity;  // src: GUESS (medium)
    long long* old = (long long*)hashMap->entries;  // src: GUESS (medium)
    unsigned cnt = oldN * 2;  // src: GUESS (medium)
    if (oldN == 0) {
        _ReadWriteBarrier();
        cnt = 8;
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    int newCapacity = cnt;  // src: GUESS (low)
    long long tbl = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, (unsigned long long)cnt * 0x18, 0, 0);  // src: GUESS (medium)
    *(long long*)&hashMap->entries = tbl;
    hashMap->capacity = newCapacity;
    hashMap->free = newCapacity;
    hashMap->good = newCapacity;
    if (tbl != 0 && newCapacity != 0) {
        // clear the key of every new bucket (empty marker)
        long long* p = (long long*)(tbl + 0x10);  // src: GUESS (low)
        do {
            *p = 0;
            p = p + 3;
            cnt = cnt - 1;
        } while (cnt != 0);
    }
    long long* cur = old;  // src: GUESS (medium)
    if (old != 0) {
        while (oldN != 0) {
            oldN = oldN + -1;
            if (((Struct_1411f7f50_old*)cur)->next != 0) {
                unsigned hashOld[2];  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(hashOld, *cur);
                long long base = (long long)hashMap->entries;  // src: GUESS (medium)
                if (base != 0) {
                    unsigned mask = hashMap->capacity - 1;  // src: GUESS (medium)
                    unsigned long long idx = mask & hashOld[0];  // src: GUESS (medium)
                    Struct_1411f7f50_b* b = (Struct_1411f7f50_b*)&((Struct_Holder_cap_el*)base)[idx];  // src: GUESS (medium)
                    if (((Struct_Holder_cap_el*)base)[idx].unk10 == 0) {
                        *(E24*)b = *(E24*)cur;
                        b->next = (long long)hashMap->sentinel;
                        *(int*)&hashMap->free = hashMap->free + -1;
                    } else {
                        // home bucket is taken: find a free slot scanning backwards
                        long long* freeSlot = 0;  // src: GUESS (medium)
                        if (hashMap->free != 0) {
                            unsigned k = hashMap->good;  // src: GUESS (medium)
                            long long* tmp = 0;  // src: GUESS (low)
                            do {
                                k = k - 1 & mask;
                                hashMap->good = k;
                                freeSlot = (long long*)&((Struct_Holder_cap_el*)base)[(unsigned long long)k];
                                if (((Struct_Holder_cap_el*)base)[(unsigned long long)k].unk10 != 0) freeSlot = tmp;
                                tmp = freeSlot;
                            } while (freeSlot == 0);
                            hashMap->free = hashMap->free + -1;
                        }
                        unsigned hashNew[2];  // src: GUESS (medium)
                        BSCRC32_CRC_8Bytes(hashNew, b->key);
                        long long* home = (long long*)(base + (unsigned long long)(hashMap->capacity - 1U & hashNew[0]) * 0x18);  // src: GUESS (medium)
                        if ((long long*)b == home) {
                            // occupant belongs here: the new entry goes to the free slot, chained behind b
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *(E24*)freeSlot = *(E24*)cur;
                            }
                            ((Struct_1411f7f50_tmp*)freeSlot)->next = b->next;
                            b->next = (long long)freeSlot;
                        } else {
                            // occupant is a squatter: move it to the free slot and take the bucket
                            long long* prev = home;  // src: GUESS (medium)
                            for (long long* q = (long long*)((Struct_1411f7f50_home*)prev)->next; q != (long long*)b; q = (long long*)((Struct_1411f7f50_1411f7f50*)q)->next) prev = q;  // src: GUESS (medium)
                            if (freeSlot == 0) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *(E24*)freeSlot = *(E24*)b;
                            }
                            ((Struct_1411f7f50_home*)prev)->next = (long long)freeSlot;
                            *(E24*)b = *(E24*)cur;
                            b->next = (long long)hashMap->sentinel;
                        }
                    }
                }
            }
            cur = cur + 3;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(old, 0);
    }
}
