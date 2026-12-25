// name: hkpLinearParametricCurve::clone  // src: FO4_PDB (?clone@hkpLinearParametricCurve@@UEAAPEAVhkpParametricCurve@@XZ in matching code, ; vtable slot 13 of hkpLinearParametricCurve)
// sub_140b734b0: makes a copy of a linear parametric curve in a block from the thread's allocator. It constructs the copy,
// re-adds the points, copies the direction vector (w taken from a constant), then copies the int array, reallocating it when it is too small.
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {

// Struct_140b734b0_curve: hkpLinearParametricCurve as this function copies it; src: SHAPE (the fields it reads and writes, from the code)
struct alignas(16) Struct_140b734b0_curve {
    void* vtbl;                         // 00  // src: SHAPE (set by the constructor)
    unsigned short blockSize;           // 08  // src: GUESS (low) (0x50 is written here before the constructor runs)
    unsigned char _pad_0A[0x6];
    int unk10;                          // 10
    unsigned char unk14;                // 14
    unsigned char _pad_15[0xB];
    __m128 origin;                      // 20  // src: GUESS (low) (x, y, z of the direction; w comes from a constant)
    __m128* points;                     // 30  // src: GUESS (high) (point list; addPoint appends one entry per point)
    int pointCount;                     // 38  // src: GUESS (high) (number of points)
    unsigned char _pad_3C[0x4];
    int* intData;                       // 40  // src: GUESS (medium) (hkArray<int>: data)
    int intCount;                       // 48  // src: GUESS (medium) (hkArray<int>: count)
    int intCapacity;                    // 4C  // src: GUESS (medium) (hkArray<int>: capacity; top bit set = buffer not owned)
};
static_assert(sizeof(Struct_140b734b0_curve) == 0x50, "Struct_140b734b0_curve layout");

// Struct_140b734b0_threadContext: the per-thread context TlsGetValue returns; src: SHAPE (only the allocator field is used here)
struct Struct_140b734b0_threadContext {
    unsigned char _pad_0[0x58];
    void* allocator;  // 58  // src: GUESS (medium) (the thread's memory allocator; its vtable slot 1 allocates a block)
};
static_assert(sizeof(Struct_140b734b0_threadContext) == 0x60, "Struct_140b734b0_threadContext layout");

__forceinline void** VTable(void* object) {
    return *(void***)object;
}

}  // namespace

extern "C" void* hkpLinearParametricCurve_ctor(void* self);  // 140b727c0: hkpLinearParametricCurve::hkpLinearParametricCurve  // src: GUESS (confidence: medium) (sets the vtable, initializes the fields to defaults)
extern "C" void hkpLinearParametricCurve_addPoint(void* self, const __m128* point);  // 140b73210: hkpLinearParametricCurve::addPoint  // src: FO4_PDB (hkpLinearParametricCurve::addPoint)

extern "C" void* (*DAT_1417c8418)(unsigned int);  // src: GUESS (high) (import slot of TlsGetValue)
extern "C" unsigned int DAT_14325a844;  // src: GUESS (high) (TLS index of the memory context)
extern "C" void* DAT_1420bce08;  // src: GUESS (medium) (array allocator object; its first 8 bytes are its vtable)
extern "C" __m128 DAT_1419ba4b0;  // src: GUESS (medium) (constant whose first lane fills w)

extern "C" Struct_140b734b0_curve* sub_140b734b0(Struct_140b734b0_curve* source /* src: GUESS (high) */) {
    Struct_140b734b0_threadContext* context = (Struct_140b734b0_threadContext*)import_TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void* allocator = context->allocator;
    void* block = ((void* (*)(void*, unsigned int))VTable(allocator)[1])(allocator, 0x50);
    ((Struct_140b734b0_curve*)block)->blockSize = 0x50;
    Struct_140b734b0_curve* curve = (Struct_140b734b0_curve*)hkpLinearParametricCurve_ctor(block);

    const int pointCount = source->pointCount;
    for (int i = 0; i < pointCount; ++i)
        hkpLinearParametricCurve_addPoint(curve, source->points + i);

    curve->unk14 = source->unk14;

    const __m128 xy = _mm_shuffle_ps(_mm_shuffle_ps(source->origin, source->origin, 0x00),
                                     _mm_shuffle_ps(source->origin, source->origin, 0x55), 0x44);
    const __m128 zw = _mm_shuffle_ps(_mm_shuffle_ps(source->origin, source->origin, 0xAA),
                                     _mm_shuffle_ps(kVec4_Zero, kVec4_Zero, 0x00), 0x44);
    curve->origin = _mm_shuffle_ps(xy, zw, 0x88);

    const int oldCapacity = curve->intCapacity & 0x3FFFFFFF;
    if (oldCapacity < source->intCount) {
        void* arrayAllocator = &hkContainerHeapAllocator_s_alloc;
        if (curve->intCapacity >= 0)
            ((void (*)(void*, void*, unsigned int))VTable(arrayAllocator)[4])(arrayAllocator, curve->intData, 4u * (unsigned int)oldCapacity);
        int bytes = source->intCount * 4;
        curve->intData = (int*)((void* (*)(void*, int*))VTable(arrayAllocator)[3])(arrayAllocator, &bytes);
        curve->intCapacity = bytes / 4;
    }

    const long long count = source->intCount;
    curve->intCount = count;
    int* dst = curve->intData;
    const int* src = source->intData;
    for (long long i = 0; i < count; ++i)
        dst[i] = src[i];

    curve->unk10 = source->unk10;
    return curve;
}
