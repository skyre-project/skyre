// name: Scaleform::HeapPT::PageTable::UnmapRange  // src: FO4_PDB (Scaleform::HeapPT::PageTable::UnmapRange, grow rv6 G1)
// sub_141190ce0: releases the page-table entries covering the address range [a2, a2+a3) in a 4-level sparse table
// (index fields: bits 52+, 40..51, 28..39, 20..27); each entry is {block ptr, use count}. An entry whose count drops to zero
// has its block returned through sub_141190490(ctx, ptr, size, align) and cleared. Leaf blocks are 0x800, then 0x1000, then 0x10000.
#include "types/Struct_1411a5db0.h"
extern "C" void GHeapGranulator_Free_Thunk(long long ctx, void* ptr, unsigned long long size, unsigned long long align);  // 141190490

namespace {
struct Ent {
    void* ptr;
    long long cnt;
};
}

extern "C" void sub_141190ce0(uint64_t* tbl /* src: GUESS (low) */, unsigned long long address /* src: GUESS (medium) */, Struct_1411a5db0* size /* src: GUESS (medium) */) {
    unsigned long long end = address + (unsigned long long)size;
    unsigned long long last = end - 1;
    unsigned long long i0 = address >> 0x34;
    unsigned long long i0e = last >> 0x34;
    if (i0 > i0e)
        return;
    Ent* e0 = (Ent*)((long long*)tbl + 1) + i0;
    unsigned long long i = i0;
    do {
        unsigned long long lo1 = 0, hi1 = 0xFFF;
        if (i == i0)
            lo1 = (address >> 0x28) & 0xFFF;
        if (i == i0e)
            hi1 = (last >> 0x28) & 0xFFF;
        unsigned long long j = lo1;
        if (j <= hi1) {
            do {
                Ent* t1 = (Ent*)e0->ptr + j;
                unsigned long long lo2 = 0, hi2 = 0xFFF;
                if (j == lo1)
                    lo2 = (address >> 0x1C) & 0xFFF;
                if (j == hi1)
                    hi2 = (last >> 0x1C) & 0xFFF;
                unsigned long long k = lo2;
                if (k <= hi2) {
                    do {
                        Ent* t2 = (Ent*)t1->ptr + k;
                        unsigned long long lo3 = 0, hi3 = 0xFF;
                        if (k == lo2)
                            lo3 = (unsigned char)(address >> 0x14);
                        if (k == hi2)
                            hi3 = (unsigned char)(last >> 0x14);
                        if (lo3 <= hi3) {
                            Ent* t3 = (Ent*)t2->ptr + lo3;
                            unsigned long long n = hi3 - lo3 + 1;
                            do {
                                if (--t3->cnt == 0) {
                                    GHeapGranulator_Free_Thunk(*tbl, t3->ptr, 0x800, 0x800);
                                    t3->ptr = 0;
                                }
                                ++t3;
                                --n;
                            } while (n);
                        }
                        if (--t2->cnt == 0) {
                            GHeapGranulator_Free_Thunk(*tbl, t2->ptr, 0x1000, 0x800);
                            t2->ptr = 0;
                        }
                        ++k;
                    } while (k <= hi2);
                }
                if (--t1->cnt == 0) {
                    GHeapGranulator_Free_Thunk(*tbl, t1->ptr, 0x10000, 0x8000);
                    t1->ptr = 0;
                }
                ++j;
            } while (j <= hi1);
        }
        if (--e0->cnt == 0) {
            GHeapGranulator_Free_Thunk(*tbl, e0->ptr, 0x10000, 0x8000);
            e0->ptr = 0;
        }
        ++i;
        ++e0;
    } while (i <= i0e);
}
