// name: HashSetBase::Resize  // src: GUESS (confidence: medium) (power-of-two capacity from min_count, rehashes 0x20-byte entries into a new table, frees old table; )
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_AllocFn_a0.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_ReleaseValue_ReleaseValue: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseValue_ReleaseValue {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d83840_entries: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d83840_entries {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    long long exportName;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140d83840_table_ref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d83840_table_ref {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d83840_old_table: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140d83840_old_table {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int resourceId;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    long long exportName;  // 28  src: GUESS (low)
};
}

namespace {
// Struct_140d83840_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d83840_table {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d83840_table) == 0x10, "Struct_140d83840_table layout");
}
// sub_140d83840: resize/clear a hash table whose 0x20-byte entries are {+0x10 link, +0x18 chain head, +0x20 u32 key,
// +0x28 tagged ref pointer}. With a3 == 0 it releases every entry's reference and frees the table; otherwise it
// allocates a table of the next power of two >= a3 (min 8) and re-inserts every entry (key hash = polynomial of
// the key bytes), releasing the old table.
extern "C" float crt_logf(float x);  // 1415a993c: logf
extern "C" long long GHashSetBase_CheckExpand_7e930(void* table, long long heapHint);  // 140d7e930
extern "C" long long GHashSetBase_dtor_7bcc0(void* holder);  // 140d7bcc0
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* dst, void* src);  // 140cfe4b0
extern "C" void GString_assign_fd1f0(void* dst, void* src);  // 140cfd1f0

extern "C" void* DAT_143275ae0;

typedef long long*(__fastcall* AllocFn)(void* self, long long a2, long long size, int* flags);
typedef void(__fastcall* FreeFn)(void* self, void* p);

namespace {
__forceinline FreeFn FreeOf() {
    return *(FreeFn*)&((Struct_AllocFn_a0*)(*(char**)GMemory_pGlobalHeap))->unk60;
}
// drop one reference on the tagged pointer stored at an entry's value slot, freeing it at zero
__forceinline void ReleaseValue(long long tagged) {
    char* p = (char*)(tagged & ~3ll);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseValue_ReleaseValue*)p)->unk08[0], -1) == 1)
        FreeOf()(GMemory_pGlobalHeap, p);
}
}  // namespace

extern "C" long long sub_140d83840(long long* table_ref /* src: GUESS (medium) */,
                                   long long alloc_ctx /* src: GUESS (low) */,
                                   unsigned long long min_count /* src: GUESS (medium) */) {
    if (!min_count) {
        Struct_140d83840_table* table = (Struct_140d83840_table*)*table_ref;  // src: GUESS (high)
        if (table) {
            long long remaining = table->sizeMask + 1;  // src: GUESS (medium)
            long long byte_off = 0;  // src: GUESS (high)
            do {
                char* entries = (char*)*table_ref;  // src: GUESS (medium)
                if (((Struct_140d83840_entries*)((char*)entries + byte_off))->nextInChain != -2) {
                    ReleaseValue(((Struct_140d83840_entries*)((char*)entries + byte_off))->exportName);
                    ((Struct_140d83840_entries*)((char*)entries + byte_off))->nextInChain = -2;
                }
                byte_off += 0x20;
                --remaining;
            } while (remaining);
            FreeOf()(GMemory_pGlobalHeap, (void*)*table_ref);
            *table_ref = 0;
            return 0;
        }
        return (long long)table;
    }

    long long capacity;  // src: GUESS (medium)
    if (min_count >= 8) {
        float log_input = (float)(long long)(min_count - 1);  // src: GUESS (low)
        if ((long long)(min_count - 1) < 0)
            log_input = log_input + 1.8446744e19f;
        capacity = 1LL << (int)((crt_logf(log_input) / 0.69314718f) + 1.0f);
    } else {
        capacity = 8;
    }
    int flags = 2;
    long long* new_table = ((long long* (*)(void*, long long, long long, int*))(*(const GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, alloc_ctx, 0x20 * capacity + 0x10, &flags);  // src: GUESS (medium)
    new_table[0] = 0;
    new_table[1] = capacity - 1;
    for (s64 left = capacity, k_scaled = 0; left; --left) {  // src: GUESS (low)
        k_scaled += 4;
        new_table[k_scaled - 2] = -2;
    }
    if (*table_ref) {
        long long byte_off = 0;
        long long remaining = ((Struct_140d83840_table_ref*)(*table_ref))->sizeMask + 1;  // src: GUESS (medium)
        do {
            char* old_table = (char*)*table_ref;  // src: GUESS (medium)
            if (((Struct_140d83840_old_table*)((char*)old_table + byte_off))->nextInChain != -2) {
                unsigned long long hash = (unsigned long long)old_table[byte_off + 0x23] & 0xFF;  // src: GUESS (medium)
                hash = hash * 0x1003F + (unsigned char)old_table[byte_off + 0x22];
                hash = hash * 0x1003F + (unsigned char)old_table[byte_off + 0x21];
                hash = hash * 0x1003F + 0xB8908FFCB768F005ull + (unsigned char)old_table[byte_off + 0x20];
                GHashSetBase_CheckExpand_7e930(&new_table, alloc_ctx);
                s64 mask = new_table[1];  // src: GUESS (high)
                ++new_table[0];
                unsigned long long slot = (unsigned long long)mask & hash;  // src: GUESS (medium)
                long long* base = new_table;
                s64 dslot = base[4 * slot + 2];  // src: GUESS (medium)
                if (dslot == -2) {
                    base[4 * slot + 2] = -1;
                    *(unsigned*)&base[4 * slot + 4] = ((Struct_140d83840_old_table*)((char*)old_table + byte_off))->resourceId;
                    GStringLH_CopyConstructHelper((char*)&base[4 * slot] + 0x28, old_table + byte_off + 0x28);
                } else {
                    unsigned long long free_slot = slot;  // src: GUESS (medium)
                    do
                        free_slot = (unsigned long long)new_table[1] & (free_slot + 1);
                    while (new_table[4 * free_slot + 2] != -2);
                    long long chain = new_table[4 * slot + 3];  // src: GUESS (medium)
                    if ((unsigned long long)chain == slot) {
                        new_table[4 * free_slot + 2] = dslot;
                        base[4 * free_slot + 3] = base[4 * slot + 3];
                        *(unsigned*)&base[4 * free_slot + 4] = base[4 * slot + 4];
                        GStringLH_CopyConstructHelper((char*)&base[4 * free_slot] + 0x28, (char*)&base[4 * slot] + 0x28);
                        *(unsigned*)&base[4 * slot + 4] = ((Struct_140d83840_old_table*)((char*)old_table + byte_off))->resourceId;
                        GString_assign_fd1f0((char*)&base[4 * slot] + 0x28, old_table + byte_off + 0x28);
                        base[4 * slot + 2] = free_slot;
                    } else {
                        long long* prev_link = &new_table[4 * chain + 2];  // src: GUESS (medium)
                        for (long long next = *prev_link; *prev_link != (long long)slot; next = *prev_link)
                            prev_link = &new_table[4 * next + 2];
                        new_table[4 * free_slot + 2] = dslot;
                        base[4 * free_slot + 3] = base[4 * slot + 3];
                        *(unsigned*)&base[4 * free_slot + 4] = base[4 * slot + 4];
                        GStringLH_CopyConstructHelper((char*)&base[4 * free_slot] + 0x28, (char*)&base[4 * slot] + 0x28);
                        *prev_link = free_slot;
                        *(unsigned*)&base[4 * slot + 4] = ((Struct_140d83840_old_table*)((char*)old_table + byte_off))->resourceId;
                        GString_assign_fd1f0((char*)&base[4 * slot] + 0x28, old_table + byte_off + 0x28);
                        base[4 * slot + 2] = -1;
                    }
                }
                base[4 * slot + 3] = slot;
                ReleaseValue(((Struct_140d83840_old_table*)((char*)old_table + byte_off))->exportName);
                ((Struct_140d83840_old_table*)((char*)old_table + byte_off))->nextInChain = -2;
            }
            byte_off += 0x20;
            --remaining;
        } while (remaining);
        FreeOf()(GMemory_pGlobalHeap, (void*)*table_ref);
    }
    *table_ref = (long long)new_table;
    new_table = 0;
    GHashSetBase_dtor_7bcc0(&new_table);
    return 0;
}
