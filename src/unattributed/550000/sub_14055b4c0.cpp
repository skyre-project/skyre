// name: SortAndGatherRowsByIndex  // src: GUESS (confidence: low) (sorts an index array at +0x48, gathers 16-byte rows from +0x30 by index, then swaps the buffer back )
// sub_14055b4c0: copy 3-float key, sort/reserve helpers, gather 16-byte rows into a buffer, release it.
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_14055b4c0_unk48_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055b4c0_unk48_el {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_14055b4c0_unk48_el) == 0x8, "Struct_14055b4c0_unk48_el layout");
}

namespace {
// Struct_14055b4c0_unk30_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055b4c0_unk30_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14055b4c0_unk30_el) == 0x10, "Struct_14055b4c0_unk30_el layout");
}

namespace {
// Struct_14055b4c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055b4c0_self {
    unsigned char _pad_0[0x30];
    Struct_14055b4c0_unk30_el* entries;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int size;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    Struct_14055b4c0_unk48_el* sortRecords;  // 48  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    unsigned int count;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14055b4c0_self) == 0x60, "Struct_14055b4c0_self layout");
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned int want, int elemSize);  // 140ce0cd0
extern "C" bool sub_140ce0d50(void* arr, unsigned int want, unsigned int front, unsigned int gap, unsigned int tail, unsigned int elemSz);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void QuickSortByLeadingFloatDesc(char* a, void* b, unsigned c, unsigned d);  // 14055bca0
extern "C" void BSTArray_CopyAssign_5bd90(void* a, char* b);  // 14055bd90

extern "C" void sub_14055b4c0(Struct_14055b4c0_self* self /* src: GUESS (medium) */, const float* key /* src: GUESS (medium) */) {
    // one BSTArray (retail rsp+0x38): {data, cap} (seeded from the 12-byte key) with the size at +0x10
    struct alignas(8) ArrObj {
        float k[3];
        unsigned pad;
        unsigned n[4];
    } arrObj;  // src: GUESS (low) (local array object layout, shape only)
    float(&k)[3] = arrObj.k;
    unsigned(&auxN)[4] = arrObj.n;  // src: GUESS (low) (second array view, n[0] used as reserved count)
    k[0] = key[0];
    k[1] = key[1];
    k[2] = key[2];
    unsigned count = self->count;  // src: GUESS (medium) (count at +0x58, gates the sort)
    if (count > 1)
        QuickSortByLeadingFloatDesc((char*)&self->sortRecords, k, 0, count - 1);
    BSTArrayHeapAllocator_ctor(k);
    BSTArrayBase_ctor(auxN);
    unsigned size = self->size;  // src: GUESS (medium) (element count at +0x40)
    unsigned cap = *(unsigned*)&k[2];  // src: GUESS (medium) (capacity seeded from key[2])
    if (!size || size == auxN[0] || size <= cap ||
        (cap ? sub_140ce0d50(k, size, auxN[0], 0, 0, 0x10)
             : BSTArrayHeapAllocator_Allocate(k, size, cap + 0x10))) {
        auxN[0] = size;
    }
    for (unsigned i = 0; i < self->size; ++i) {  // src: GUESS (high) (loop index over element count)
        unsigned idx = self->sortRecords[(size_t)i].unk04;  // src: GUESS (medium) (row index read from the index array)
        __m128 row = _mm_loadu_ps((const float*)(self->entries)[(size_t)idx].unk00);  // src: GUESS (low) (16-byte row copy)
        _mm_storeu_ps((float*)(*(char**)k + 16 * (size_t)i), row);
    }
    BSTArray_CopyAssign_5bd90(k, (char*)&self->entries);
    if (*(char**)k) {
        BSTArrayHeapAllocator_Deallocate(k);
        auxN[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(auxN);
    BSTArrayHeapAllocator_dtor(k);
}
