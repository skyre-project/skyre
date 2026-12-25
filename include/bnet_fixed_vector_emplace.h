// bnet_fixed_vector_emplace.h -- FixedVector::emplace_back() (bnet::SmallVector in bnet_support.h, the warnings in bnet_vector.h)
// for items with a constructor of their own: a new value-initialized item (zeros, then the constructor) in the buffer while it
// has room; when the buffer is full, all items move to the heap (copy constructor), the ones in the buffer are destroyed and the
// heap vector's emplace_back() makes the new one. Returns the new item. Retail: sub_141405470 (4 items in the buffer) and
// sub_1414056e0 (12), for the same 0x5A8-byte item. src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bnet_vector.h"

extern "C" __declspec(noreturn) void std_vector_Xlen_74280();  // throws "vector too long"

namespace bnet {

template <class T> struct EmplaceFunctions {
    void* (*memset)(void* to, int value, size_t size);
    T* (*construct)(T* self);                                    // the default constructor
    T* (*emplaceReallocate)(Vector<T>* self, T* place);          // emplace_back() into a full vector
    void (*reallocate)(Vector<T>* self, size_t capacity);
    T* (*copy)(T* self, const T* other);                         // the copy constructor
    T* (*copyReallocate)(Vector<T>* self, T* place, const T* item);  // push_back(item) into a full vector
    void (*destroy)(T* self);
    void (*emplaceBack)(Vector<T>* self);                        // vector::emplace_back(), the copy retail did not inline
};

// value-initialization: zeros first, then the constructor
template <class T> __forceinline T* ConstructValue(T* item, const EmplaceFunctions<T>& functions) {
    functions.memset(item, 0, sizeof(T));
    return functions.construct(item);
}

template <class T, size_t kInline> __forceinline T* EmplaceBack(SmallVector<T, kInline>* self, const EmplaceFunctions<T>& functions) {
    if (self->IsInline()) {
        size_t newSize = self->size + 1;
        if (newSize <= kInline) {
            T* item = ConstructValue(&self->inlineItems[newSize - 1], functions);
            ++self->size;
            return item;
        }
        WarnFixedVector("FixedVector size exceeded original capacity, memory will be allocated");
        if (newSize > (size_t)(self->endOfBlock - self->first)) {
            if (newSize > kMaxSize<T>)
                std_vector_Xlen_74280();
            functions.reallocate(self, newSize);
        }
        for (size_t i = 0; i < self->size; ++i) {
            if (self->endOfBlock == self->last) {
                functions.copyReallocate(self, self->last, &self->inlineItems[i]);
            } else {
                functions.copy(self->last, &self->inlineItems[i]);
                ++self->last;
            }
        }
        for (size_t i = 0; i < self->size; ++i)
            functions.destroy(&self->inlineItems[i]);
        functions.emplaceBack(self);
    } else if (self->endOfBlock == self->last) {
        functions.emplaceReallocate(self, self->last);
    } else {
        ConstructValue(self->last, functions);
        ++self->last;
    }
    self->size = self->last - self->first;
    return self->last - 1;
}

}  // namespace bnet
