// name: hkbExpressionDataArray::hkbExpressionDataArray  // src: FO4_PDB (hkbExpressionDataArray::hkbExpressionDataArray, vtref sim 0.60)
#include "types/hkbExpressionDataArray.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b07d60_tail_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b07d60_tail_el {
    unsigned char expression[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_hkbExpressionDataArray_expressionsData_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbExpressionDataArray_expressionsData_data_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140b07d60_d_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140b07d60_d_b {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    signed char unk08;                  // 08
    signed char unk09;                  // 09
    signed char unk0A;                  // 0A
};
}

namespace {
// Struct_140b07d60_d0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b07d60_d0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b07d60_d0) == 0x10, "Struct_140b07d60_d0 layout");
}

namespace {
// Struct_140b07d60_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b07d60_dst {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b07d60_dst) == 0x10, "Struct_140b07d60_dst layout");
}

namespace {
// Struct_140b07d60_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b07d60_data_el {
    unsigned char expression[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140b07d60_data_el) == 0x18, "Struct_140b07d60_data_el layout");
}

namespace {
// Struct_140b07d60_d: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140b07d60_d {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    char unk08;                         // 08
    char unk09;                         // 09
    char unk0A;                         // 0A
    unsigned char _pad_B[0xD];
};
static_assert(sizeof(Struct_140b07d60_d) == 0x18, "Struct_140b07d60_d layout");
}
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkStringPtr_dtor(void* self);  // 140aa77d0
extern "C" void* hkStringPtr_assign_a7820(void* self, void* src);  // 140aa7820
extern "C" void* hkStringPtr_ctor_a7740(void* out, void* src);  // 140aa7740
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419dfc58[];

// hkbExpressionDataArray copy constructor: array of 0x18-byte elements at +0x10, size +0x18, cap/flags +0x1c
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkbExpressionDataArray* sub_140b07d60(hkbExpressionDataArray* self /* src: GUESS (high) */, hkbExpressionDataArray* that /* name src: FO4_PDB */) {
    *(int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkbExpressionDataArray_vftable;
    self->expressionsData.capacityAndFlags = 0x80000000;
    self->expressionsData.data = 0;
    self->expressionsData.size = 0;
    long long n = that->expressionsData.size;
    int copyStart = n;
    if ((int)n > 0)
        copyStart = 0;
    int cap = self->expressionsData.capacityAndFlags & 0x3fffffff;
    if (cap < (int)n) {
        int c2 = cap + cap;
        int want = n;
        if ((int)n < c2)
            want = c2;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->expressionsData, want, 0x18);
    }
    int k = -(int)n - 1;
    char* tail = (char*)((Struct_140b07d60_data_el*)self->expressionsData.data)[n].expression;
    if (k >= 0) {
        char* p = (char*)&((Struct_140b07d60_tail_el*)tail)[k];
        do {
            hkStringPtr_dtor(p);
            p -= 0x18;
            --k;
        } while (k >= 0);
    }
    Struct_140b07d60_dst* dst = (Struct_140b07d60_dst*)self->expressionsData.data;
    if (copyStart > 0) {
        Struct_140b07d60_d* d = (Struct_140b07d60_d*)&dst->unk08;
        long long diff = (long long)that->expressionsData.data - (long long)dst;
        long long cnt = copyStart;
        do {
            hkStringPtr_assign_a7820((char*)d - 8, (char*)d + diff - 8);
            *(int*)d = *(int*)(diff + (char*)d);
            d->unk04 = *(int*)(diff + (char*)&d->unk04);
            d->unk08 = *(char*)(diff + (char*)&d->unk08);
            d->unk09 = *(char*)(diff + (char*)&d->unk09);
            d->unk0A = *(char*)(diff + (char*)&d->unk0A);
            ++d;
        } while (--cnt);
    }
    Struct_140b07d60_d0* d0 = (Struct_140b07d60_d0*)&((Struct_hkbExpressionDataArray_expressionsData_data_el*)self->expressionsData.data)[copyStart];
    long long rem = (int)n - copyStart;
    if ((int)n - copyStart > 0) {
        Struct_140b07d60_d* d = (Struct_140b07d60_d*)&d0->unk08;
        long long diff = 0x18LL * copyStart + *(long long*)((char*)that + offsetof(hkbExpressionDataArray, expressionsData.data)) - (long long)d0;
        do {
            if ((char*)d - 8 != 0) {
                hkStringPtr_ctor_a7740((char*)d - 8, (char*)d + diff - 8);
                *(int*)d = *(int*)((char*)d + diff);
                d->unk04 = ((Struct_140b07d60_d_b*)((char*)d + diff))->unk04;
                d->unk08 = *(char*)&((Struct_140b07d60_d_b*)((char*)d + diff))->unk08;
                d->unk09 = *(char*)&((Struct_140b07d60_d_b*)((char*)d + diff))->unk09;
                d->unk0A = *(char*)&((Struct_140b07d60_d_b*)((char*)d + diff))->unk0A;
            }
            ++d;
        } while (--rem);
    }
    self->expressionsData.size = n;
    return self;
}
