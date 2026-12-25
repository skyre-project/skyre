// name: bnet::FixedVector::resize  // src: EXE ("FixedVector Warning: ...")
// Gives a vector that keeps up to four numbers inside itself a new size; new places get the value.
#include "bnet_vector.h"

using Numbers = bnet::SmallVector<int, 4>;

// What std::vector::resize(size, value) passes on to the function that fills the new places.
struct Fill {
    bnet::Vector<int>* vector;          // 00
    const int* value;                   // 08
};

extern "C" void std_vector_Xlen_48e80(void* self);  // 141348e80: throws std::length_error
extern "C" void std_vector_Reallocate_48cb0(bnet::Vector<int>* self, size_t capacity);  // 141348cb0: _Reallocate
extern "C" int* bnet_Vector4_EmplaceReallocateValue(bnet::Vector<int>* self, int* place, const int* item);  // 141344c50: _Emplace_reallocate
extern "C" void bnet_Vector4_ResizeFill(bnet::Vector<int>* self, size_t size, const Fill* fill);  // 1413450a0: _Resize

static __forceinline void ResizeOnHeap(Numbers* self, size_t size, const int* value) {
    Fill fill = {self, value};
    bnet_Vector4_ResizeFill(self, size, &fill);
    self->size = self->last - self->first;
}

extern "C" void sub_141349490(Numbers* self, size_t size, const int* value) {
    if (!self->IsInline()) {
        ResizeOnHeap(self, size, value);
        return;
    }
    if (size > self->size) {
        if (size > sizeof(self->inlineItems) / sizeof(self->inlineItems[0])) {
            bnet::WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
            bnet::MoveToHeap(self, size, std_vector_Xlen_48e80, std_vector_Reallocate_48cb0, bnet_Vector4_EmplaceReallocateValue);
            ResizeOnHeap(self, size, value);
            return;
        }
        for (size_t i = self->size; i < size; ++i)
            self->inlineItems[i] = *value;
    }
    self->size = size;
}
