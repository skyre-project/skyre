// shape_mesh.h -- what the classes that build simple meshes (BSShapeConstructor: circle, ring, cylinder, ...) have in
// common: lists of corners and corner numbers on the scrap heap, and points on a circle.
#pragma once
#include <intrin.h>
#include "bst_array_push.h"

extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050: sine in element 0, cosine in element 1
extern "C" bool BSTArrayBase_SetAllocSize(void* base, void* functor, unsigned int capacity, unsigned int newCapacity, unsigned int elementSize);  // 140ce0c10: BSTArrayBase::SetAllocSize

namespace shape {

constexpr float kFullTurn = 6.2831855f;

using Corners = clib::BSScrapArray<clib::NiPoint3>;
using Indices = clib::BSScrapArray<unsigned short>;  // three for each triangle
using EdgeFlags = clib::BSScrapArray<bool>;          // whether a line goes from this corner to the next one

template <class T> __forceinline void SetCapacity(clib::BSScrapArray<T>* array, unsigned int capacity) {
    bstarray::AllocatorFunctor functor(vtbl_1417efb40, array);
    BSTArrayBase_SetAllocSize(&array->size, &functor, array->capacity, capacity, sizeof(T));
}

template <class T> __forceinline unsigned int AddPlace(clib::BSScrapArray<T>* array) {
    bstarray::AllocatorFunctor functor(vtbl_1417efb40, array);
    return BSTArrayBase_AddUninitialized(&array->size, &functor, array->capacity, sizeof(T));
}

// Returns the number of the new item, or bstarray::kNoMemory.
template <class T> __forceinline unsigned int Add(clib::BSScrapArray<T>* array, const T& item) {
    const unsigned int index = AddPlace(array);
    if (index != bstarray::kNoMemory)
        array->items[index] = item;
    return index;
}

// The same without a look at whether there was memory.
template <class T> __forceinline void AddUnchecked(clib::BSScrapArray<T>* array, const T& item) {
    const unsigned int index = AddPlace(array);
    array->items[index] = item;
}

__forceinline void AddTriangle(Indices* indices, unsigned int a, unsigned int b, unsigned int c) {
    AddUnchecked(indices, (unsigned short)a);
    AddUnchecked(indices, (unsigned short)b);
    AddUnchecked(indices, (unsigned short)c);
}

struct SineCosine {
    float sine;
    float cosine;
    __forceinline explicit SineCosine(float angle) {
        const __m128 both = sincosf_a8050(angle);
        sine = _mm_cvtss_f32(both);
        cosine = _mm_cvtss_f32(_mm_shuffle_ps(both, both, 1));
    }
    // The point in this direction on a circle around the Z axis; the circle starts on the Y axis.
    __forceinline clib::NiPoint3 OnCircle(float radius, float z) const { return { radius * sine, radius * cosine, z }; }
};

}  // namespace shape
