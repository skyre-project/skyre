// gfx_image_scale.h -- the parts that the image resizers sub_140e0f2e0 (nearest) and sub_140e0f5d0 (bilinear) share: places in the
// source image in 1/256 pixels, stepped evenly without rounding drift.
// src: GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include <stdint.h>

namespace gfx_scale {

struct Stat {
    int id;
};
struct MemoryHeap {  // GMemoryHeap  src: SHAPE (two of its virtual functions)
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* Alloc(size_t size, const Stat* stat);  // 50
    virtual void vf11();
    virtual void Free(void* memory);                     // 60
};

}  // namespace gfx_scale

extern "C" gfx_scale::MemoryHeap* DAT_143275ae0;  // GMemory's global heap

namespace gfx_scale {

struct IntBuffer {
    int* values;

    __forceinline explicit IntBuffer(int count) : values(nullptr) {
        if (count) {
            DAT_143275ae0->Free(nullptr);  // gives back the buffer it had
            const Stat stat = { 2 };
            values = (int*)DAT_143275ae0->Alloc(count * (size_t)4, &stat);
        }
    }
    __forceinline ~IntBuffer() { DAT_143275ae0->Free(values); }
};

// Steps through the source pixels: `position` is the middle of the next target pixel.
struct Steps {
    int position;
    int step;
    int remainder;
    int error;
    int targetSize;

    __forceinline Steps(int sourceSize, int targetSize_) : targetSize(targetSize_) {
        step = (sourceSize << 8) / targetSize;
        remainder = (sourceSize << 8) % targetSize;
        position = (sourceSize << 7) / targetSize;
        if (remainder <= 0) {
            remainder += targetSize;
            --step;
        }
        error = remainder - targetSize;
    }
    __forceinline void Next() {
        error += remainder;
        position += step;
        if (error > 0) {
            error -= targetSize;
            ++position;
        }
    }
};

}  // namespace gfx_scale
