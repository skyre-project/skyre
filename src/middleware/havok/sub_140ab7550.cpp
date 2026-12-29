// name: hkClassEnum::decomposeFlags  // src: FO4_PDB (hkClassEnum::decomposeFlags, obj order: same position between paired neighbours, sim 0.88)
// Scans 16-byte mask/value entries backwards, appends values whose mask bits are covered by a2, writes remaining mask to *a4, returns remaining!=0.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ab7550_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ab7550_base {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_140ab7550_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkClassEnum at the same offsets
struct Struct_140ab7550_a1 {
    unsigned char _pad_0[0x8];
    void* items;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ab7550_a1) == 0x18, "Struct_140ab7550_a1 layout");
}

namespace {
struct ArrData {
    void** data;
    int size;
    unsigned cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

}  // namespace
extern "C" unsigned int sub_140ab7550(Struct_140ab7550_a1* type /* src: GUESS (low) */, int a2, ArrData* bits /* src: GUESS (low) */, int* bitsOver /* src: GUESS (low) */) {
    unsigned int v4 = 0;
    bits->size = 0;
    int i = type->unk10 - 1;
    long long idx = i;
    if (i >= 0) {
        long long off = idx << 4;
        do {
            if (!a2)
                break;
            char* base = (char*)type->items;
            int m = *(int*)(base + off);
            if ((a2 & m) == m) {
                void* v = ((Struct_140ab7550_base*)((char*)base + off))->unk08;
                if (bits->size == (int)(bits->cap & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, bits, 8);
                bits->data[bits->size++] = v;
                a2 &= ~m;
            }
            off -= 16;
            --idx;
        } while (idx >= 0);
    }
    *bitsOver = a2;
    v4 = (a2 != 0);
    return v4;
}
