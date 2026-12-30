// name: StringHash::Rehash  // src: GUESS (confidence: medium) (power-of-two capacity resize, re-inserts entries via djb2 hash 0x1505, refcounted string nodes, free)
// sub_140decb10: rehashes/resizes a Scaleform string-keyed hash table to a power-of-two capacity.
#include "types/Struct_140decb10.h"
#include "types/Struct_140de83d0.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140decb10_srcEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140decb10_srcEntry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedValue;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140decb10_srcEntry) == 0x10, "Struct_140decb10_srcEntry layout");
}

extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GString_BernsteinHashFunctionCIS(const void* str, unsigned long long len, unsigned long long hash);  // 140cfe240
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0
extern "C" long long GHashSetBase_dtor_e74f0(void* tableRef);  // 140de74f0
extern "C" void GHashSetBase_CheckExpand_e8320(void* self, void* heap);  // 140de8320
extern "C" long long GHashSetBase_Clear_e83d0(void* slots);  // 140de83d0
extern "C" float crt_logf(float value);  // 1415a993c

extern "C" void* DAT_143275ae0;

extern "C" __int64 sub_140decb10(Struct_140de83d0* hashSet /* src: GUESS (low) */, __int64 memoryHeap /* src: GUESS (low) */, unsigned __int64 requestedCount /* src: GUESS (low) */) {
    __int64 heap = memoryHeap;
    Struct_140de83d0* self = hashSet;
    if (!requestedCount)
        return GHashSetBase_Clear_e83d0(hashSet);

    unsigned __int64 cap;
    if (requestedCount >= 8) {
        float f = (float)(__int64)(requestedCount - 1);
        int shift = (crt_logf(f) / 0.69314718f) + 1.0f;
        cap = 1ULL << shift;
    } else {
        cap = 8;
    }

    int allocFlags = 2;
    void* alloc = GMemory_pGlobalHeap;
    Struct_140decb10* newTable = (Struct_140decb10*)(*(unsigned __int64*(__fastcall**)(void*, __int64, unsigned __int64, int*))(*(char**)alloc + 0x70))(
        alloc,
        heap,
        (cap << 5) + 0x10,
        &allocFlags);

    newTable->unk00 = 0;
    newTable->unk08 = cap - 1;
    if (cap) {
        u64 off = 0;
        do {
            unsigned __int64* tbl = (unsigned __int64*)newTable;
            off += 4;
            tbl[off - 2] = 0xFFFFFFFFFFFFFFFEULL;
            --cap;
        } while (cap);
    }

    if (self->table) {
        unsigned __int64 byteOff = 0;
        unsigned __int64 count = *(unsigned __int64*)((long long)self->table + 8) + 1;
        do {
            __int64 oldTable = self->table;
            if (*(unsigned __int64*)(oldTable + byteOff + 0x10) != 0xFFFFFFFFFFFFFFFEULL) {
                Struct_140decb10_srcEntry* srcEntry = (Struct_140decb10_srcEntry*)(oldTable + byteOff + 0x20);
                unsigned __int64 strNode = srcEntry->key & ~3ULL;
                uint64_t h = GString_BernsteinHashFunctionCIS(
                    (const uint8_t*)(strNode + 0xC),
                    *(size_t*)strNode & 0x7FFFFFFFFFFFFFFFULL,
                    0x1505);

                GHashSetBase_CheckExpand_e8320(&newTable, (void*)heap);
                unsigned __int64 idx = h & newTable->unk08;
                ++newTable->unk00;
                unsigned __int64* tbl = (unsigned __int64*)newTable;
                u64 slotOff = idx * 4;
                unsigned __int64 curNext = tbl[slotOff + 2];
                if (curNext == 0xFFFFFFFFFFFFFFFEULL) {
                    unsigned __int64* dst = &tbl[slotOff];
                    tbl[slotOff + 2] = 0xFFFFFFFFFFFFFFFFULL;
                    GStringLH_CopyConstructHelper(dst + 4, srcEntry);
                    *((unsigned int*)dst + 10) = srcEntry->mappedValue;
                } else {
                    unsigned __int64 freeIdx = idx;
                    unsigned __int64 mask = tbl[1];
                    do {
                        freeIdx = (freeIdx + 1) & mask;
                    } while (tbl[freeIdx * 4 + 2] != 0xFFFFFFFFFFFFFFFEULL);

                    unsigned __int64 natHash = tbl[slotOff + 3];
                    u64 freeOff = freeIdx * 4;
                    if (natHash == idx) {
                        tbl[freeOff + 2] = curNext;
                        unsigned __int64* freeSlot = &tbl[freeOff];
                        unsigned __int64* curSlot = &tbl[slotOff];
                        tbl[freeOff + 3] = tbl[slotOff + 3];
                        GStringLH_CopyConstructHelper(freeSlot + 4, curSlot + 4);
                        *((unsigned int*)freeSlot + 10) = *((unsigned int*)curSlot + 10);
                        GString_assign_fd1f0(curSlot + 4, srcEntry);
                        *((unsigned int*)curSlot + 10) = srcEntry->mappedValue;
                        tbl[slotOff + 2] = freeIdx;
                    } else {
                        Struct_140de83d0* prevLink = (Struct_140de83d0*)&tbl[natHash * 4 + 2];
                        for (unsigned __int64 next = prevLink->table; next != idx; next = prevLink->table)
                            prevLink = (Struct_140de83d0*)&tbl[next * 4 + 2];

                        tbl[freeOff + 2] = curNext;
                        unsigned __int64* freeSlot = &tbl[freeOff];
                        unsigned __int64* curSlot = &tbl[slotOff];
                        tbl[freeOff + 3] = tbl[slotOff + 3];
                        GStringLH_CopyConstructHelper(freeSlot + 4, curSlot + 4);
                        *((unsigned int*)freeSlot + 10) = *((unsigned int*)curSlot + 10);
                        prevLink->table = freeIdx;
                        srcEntry = (Struct_140decb10_srcEntry*)(oldTable + byteOff + 0x20);
                        GString_assign_fd1f0(curSlot + 4, srcEntry);
                        *((unsigned int*)curSlot + 10) = srcEntry->mappedValue;
                        tbl[slotOff + 2] = 0xFFFFFFFFFFFFFFFFULL;
                    }
                }
                tbl[slotOff + 3] = idx;

                unsigned __int64 node = srcEntry->key & ~3ULL;
                if (_InterlockedExchangeAdd((volatile long*)(node + 8), -1) == 1) {
                    void* a = GMemory_pGlobalHeap;
                    (*(void(__fastcall**)(void*, unsigned __int64))(*(char**)a + 0x60))(a, node);
                }
                self = hashSet;
                heap = memoryHeap;
                *(unsigned __int64*)(oldTable + byteOff + 0x10) = 0xFFFFFFFFFFFFFFFEULL;
            }
            byteOff += 0x20;
            --count;
        } while (count);

        void* a = GMemory_pGlobalHeap;
        (*(void(__fastcall**)(void*, __int64))(*(char**)a + 0x60))(a, self->table);
    }

    self->table = (__int64)newTable;
    newTable = nullptr;
    return GHashSetBase_dtor_e74f0(&newTable);
}
