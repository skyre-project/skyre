// name: FK09Entry::FK09Entry  // src: GUESS (confidence: low) (copy constructor of a struct with inline 16-byte-element array; the owning class name is unknown)
// sub_140e78930: copy constructor for struct with inline array of 16-byte elements
#include <stdint.h>
#include <intrin.h>

extern "C" void GArrayDataBase_GFxLineStyle_Reserve_7a7e0(void* self, void* pheapAddr, long long newCapacity);  // 140e7a7e0

namespace {
struct Elem16 {
    __m128i v;
};

struct Array16 {
    Elem16* data;
    uint64_t size;
    uint64_t capacity;

    __forceinline Array16() : data(nullptr), size(0), capacity(0) {}

    __forceinline void ResizeNoCopy(uint64_t newSize) {
        uint64_t oldSize = size;
        if (newSize > capacity) {
            GArrayDataBase_GFxLineStyle_Reserve_7a7e0(this, this, newSize + (newSize >> 2));
        }
        size = newSize;
    }

    __forceinline void Append(const Elem16* src, uint64_t count) {
        if (count) {
            uint64_t oldSize = size;
            ResizeNoCopy(oldSize + count);
            Elem16* dst = data + oldSize;
            for (uint64_t i = count; i != 0; --i) {
                *dst++ = *src++;
            }
        }
    }

    __forceinline Array16(const Array16& other) : data(nullptr), size(0), capacity(0) {
        Append(other.data, other.size);
    }
};

struct Obj {
    uint32_t f0;
    uint32_t f4;
    uint32_t f8;
    uint32_t fc;
    uint32_t f10;
    Array16 arr;
    uint8_t f30;
};
}  // namespace

extern "C" void sub_140e78930(Obj* self, const Obj* other) {
    self->f0 = other->f0;
    self->f4 = other->f4;
    self->f8 = other->f8;
    self->fc = other->fc;
    self->f10 = other->f10;
    self->arr.data = nullptr;
    self->arr.size = 0;
    self->arr.capacity = 0;
    self->arr.Append(other->arr.data, other->arr.size);
    self->f30 = other->f30;
}
