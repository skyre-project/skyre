// name: std::operator+  // src: GUESS (confidence: high) (Append C-string a2 to string a3 (grow or in-place insert), move result into a1, clear a3)
// locals: src: GUESS (confidence: medium) (named from their use)
// Append C-string a2 to string a3 (grow or in-place insert), move result into a1, clear a3.
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_140a78c20_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a78c20_a1_2 {
    unsigned char _pad_0[0x10];
    unsigned char length[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78c20_a1_2) == 0x18, "Struct_140a78c20_a1_2 layout");
}

namespace {
// Struct_140a78c20_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a78c20_v3 {
    char* heapBuffer;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char length[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char capacity[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78c20_v3) == 0x20, "Struct_140a78c20_v3 layout");
}

namespace {
// Struct_140a78c20_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a78c20_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a78c20_a1) == 0x20, "Struct_140a78c20_a1 layout");
}

extern "C" void* std_string_Reallocate_grow_by_insert_3ff80(void* self, size_t n, size_t r8, size_t r9, const char* p, size_t n2);  // 14013ff80
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140a78c20(Struct_140a78c20_a1* self /* src: GUESS (medium) */, const char* other /* src: GUESS (low) */, Struct_140a78c20_v3* object) {
    size_t Size = ~(size_t)0;
    do
        ++Size;
    while (other[Size]);
    size_t oldCapacity = *(size_t*)&object->capacity;
    size_t oldSize = *(size_t*)&object->length;
    if (Size > *(size_t*)&object->capacity - oldSize) {
        object = (Struct_140a78c20_v3*)std_string_Reallocate_grow_by_insert_3ff80(object, Size, 0, 0, other, Size);
    } else {
        *(size_t*)&object->length = oldSize + Size;
        char* unk00 = (char*)object;
        if (oldCapacity >= 0x10)
            unk00 = object->heapBuffer;
        size_t splitLen;
        if (other + Size <= unk00 || other > unk00 + oldSize) {
            splitLen = Size;
        } else if (unk00 > other) {
            splitLen = unk00 - other;
        } else {
            splitLen = 0;
        }
        crt_memmove(unk00 + Size, unk00, oldSize + 1);
        crt_memcpy(unk00, other, splitLen);
        crt_memcpy(unk00 + splitLen, other + splitLen + Size, Size - splitLen);
    }
    self->length = 0;
    self->capacity = 0;
    *(__m128i*)self = *(__m128i*)object;
    *(__m128i*)((Struct_140a78c20_a1_2*)self)->length = *(__m128i*)&object->length;
    *(size_t*)&object->length = 0;
    *(size_t*)&object->capacity = 0xF;
    *(char*)object = 0;
    return self;
}
