// name: GHeapGlobalPageTable::MarkRange  // src: GUESS (confidence: medium) (Scaleform GFx sparse page-table: marks the range [addr, addr+size) as used, allocating the 5-level directory lazily)
// Scaleform GFx sparse page-table: marks the range [addr, addr+size) as used, allocating the
// 5-level directory lazily (level sizes 0x10000/0x10000/0x1000/0x800 bytes of {ptr,count} pairs)
// and bumping per-entry use counts. On allocation failure it rolls back what was added so far.
#include <string.h>

namespace {
// Struct_141190540_s1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141190540_s1 {
    unsigned long long subTable;           // 00  src: GUESS (medium)
    unsigned long long refCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141190540_s1) == 0x10, "Struct_141190540_s1 layout");
}

namespace {
// Struct_141190540_s2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141190540_s2 {
    unsigned long long subTable;           // 00  src: GUESS (medium)
    unsigned long long refCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141190540_s2) == 0x10, "Struct_141190540_s2 layout");
}

namespace {
// Struct_141190540_s3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141190540_s3 {
    unsigned long long subTable;           // 00  src: GUESS (medium)
    unsigned long long refCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141190540_s3) == 0x10, "Struct_141190540_s3 layout");
}

namespace {
// Struct_141190540_s4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141190540_s4 {
    unsigned long long entries;           // 00  src: GUESS (low)
    unsigned long long refCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141190540_s4) == 0x10, "Struct_141190540_s4 layout");
}

extern "C" void* GHeapGranulator_Alloc_Thunk(long long allocator, unsigned size, unsigned align);  // 141190480
extern "C" void Scaleform_HeapPT_PageTable_UnmapRange(unsigned long long* tbl, unsigned long long addr, unsigned long long len);  // 141190ce0

extern "C" bool sub_141190540(unsigned long long* table /* src: GUESS (medium) */, unsigned long long address /* src: GUESS (medium) */, long long size /* src: GUESS (medium) */) {
    unsigned long long end = address + size - 1;
    unsigned long long first = address >> 0x34;
    unsigned long long last = end >> 0x34;
    if (first > last)
        return true;
    for (unsigned long long l1 = first; l1 <= last; ++l1) {
        Struct_141190540_s1* s1 = (Struct_141190540_s1*)&table[2 * l1 + 1];
        if (!s1->subTable) {
            void* p = GHeapGranulator_Alloc_Thunk(table[0], 0x10000, 0x8000);
            s1->subTable = (unsigned long long)p;
            if (!p) {
                Scaleform_HeapPT_PageTable_UnmapRange(table, address, (l1 - first) << 0x34);
                return false;
            }
            memset(p, 0, 0x10000u);
        }
        ++s1->refCount;
        unsigned long long lo2 = 0, hi2 = 0xFFF;
        if (l1 == first) lo2 = (address >> 0x28) & 0xFFF;
        if (l1 == last) hi2 = (end >> 0x28) & 0xFFF;
        for (unsigned long long l2 = lo2; l2 <= hi2; ++l2) {
            Struct_141190540_s2* s2 = (Struct_141190540_s2*)(s1->subTable + 0x10 * l2);
            if (!s2->subTable) {
                void* p = GHeapGranulator_Alloc_Thunk(table[0], 0x10000, 0x8000);
                s2->subTable = (unsigned long long)p;
                if (!p) {
                    Scaleform_HeapPT_PageTable_UnmapRange(table, address, (l2 + ((l1 - first) << 0xC) - lo2) << 0x28);
                    return false;
                }
                memset(p, 0, 0x10000u);
            }
            ++s2->refCount;
            unsigned long long lo3 = 0, hi3 = 0xFFF;
            if (l2 == lo2) lo3 = (address >> 0x1C) & 0xFFF;
            if (l2 == hi2) hi3 = (end >> 0x1C) & 0xFFF;
            for (unsigned long long l3 = lo3; l3 <= hi3; ++l3) {
                Struct_141190540_s3* s3 = (Struct_141190540_s3*)(s2->subTable + 0x10 * l3);
                if (!s3->subTable) {
                    void* p = GHeapGranulator_Alloc_Thunk(table[0], 0x1000, 0x800);
                    s3->subTable = (unsigned long long)p;
                    if (!p) {
                        Scaleform_HeapPT_PageTable_UnmapRange(table, address, (l3 + ((l2 + ((l1 - first) << 0xC) - lo2) << 0xC) - lo3) << 0x1C);
                        return false;
                    }
                    memset(p, 0, 0x1000u);
                }
                ++s3->refCount;
                unsigned long long lo4 = 0, hi4 = 0xFF;
                if (l3 == lo3) lo4 = (unsigned char)(address >> 0x14);
                if (l3 == hi3) hi4 = (unsigned char)(end >> 0x14);
                for (unsigned long long l4 = lo4; l4 <= hi4; ++l4) {
                    Struct_141190540_s4* s4 = (Struct_141190540_s4*)(s3->subTable + 0x10 * l4);
                    if (!s4->entries) {
                        void* p = GHeapGranulator_Alloc_Thunk(table[0], 0x800, 0x800);
                        s4->entries = (unsigned long long)p;
                        if (!p) {
                            Scaleform_HeapPT_PageTable_UnmapRange(table, address, (l4 + ((l3 + ((l2 + ((l1 - first) << 0xC) - lo2) << 0xC) - lo3) << 8) - lo4) << 0x14);
                            return false;
                        }
                        memset(p, 0, 0x800u);
                    }
                    ++s4->refCount;
                }
            }
        }
    }
    return true;
}
