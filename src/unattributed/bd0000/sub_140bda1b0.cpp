// name: BSTSmallArray::Insert  // src: GUESS (confidence: medium) (inserts a 24-byte element at an index, growing via a helper; capacity high bit selects inline vs hea)
// sub_140bda1b0: insert 24-byte element at index a2 into BSTSmallArray<T, 24> at a1
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140bda1b0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda1b0_dst {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    float vector;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140bda1b0_dst) == 0xC, "Struct_140bda1b0_dst layout");
}

namespace {
// Struct_140bda1b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bda1b0_self {
    int capacity;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x18];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bda1b0_self) == 0x24, "Struct_140bda1b0_self layout");
}

extern "C" void* vtbl_1418de258;
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct SmallAllocFunctor {
    void* vtbl;
    void* arr;
    __forceinline SmallAllocFunctor(void* a) : vtbl(&vtbl_1418de258), arr(a) {}
    __forceinline ~SmallAllocFunctor() {}
};
}  // namespace

extern "C" bool sub_140bda1b0(Struct_140bda1b0_self* self /* src: GUESS (high) */, unsigned index /* src: GUESS (high) */, const char* elem /* src: GUESS (medium) */) {
    SmallAllocFunctor allocator(((char*)self));  // src: GUESS (medium)
    int rawCap = self->capacity;  // src: GUESS (medium)
    unsigned cap = (unsigned)rawCap & 0x7FFFFFFFu;  // src: GUESS (medium)
    char* dataSlot = (char*)&self->entries;  // src: GUESS (medium)
    char* dataPtr = (rawCap < 0) ? dataSlot : *(char**)dataSlot;  // src: GUESS (medium)
    bool ok = BSTArrayBase_InsertUninitialized(&self->count, &allocator, dataPtr, cap, index, 0x18);  // src: GUESS (medium)
    if (ok) {
        // Re-read the data pointer: the call above may have reallocated the storage.
        char* dstBase = (self->capacity < 0) ? dataSlot : *(char**)dataSlot;  // src: GUESS (medium)
        Struct_140bda1b0_dst* dst = (Struct_140bda1b0_dst*)(dstBase + (uint64_t)index * 0x18);  // src: GUESS (medium)
        dst->unk00 = *(const int*)elem;
        _mm_storeu_ps(&dst->vector, _mm_loadu_ps((const float*)(elem + 0x8)));
    }
    return ok;
}
