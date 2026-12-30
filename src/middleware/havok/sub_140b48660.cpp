// name: hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape_140b48660  // src: EXE (constructor, RTTI: sets the vtable of hkpCompressedSampledHeightFieldShape)
// locals: src: GUESS (confidence: medium) (named from their use)
// Init hkpCompressedSampledHeightFieldShape-like object: grow/copy u16 array from input, store two floats.
#include "types/hkpCompressedSampledHeightFieldShape.h"
#include <stddef.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419eabc0[];
extern "C" void hkpSampledHeightFieldShape_ctor(void*, void*, int);  // 140b46cd0

namespace {
struct HfIn {
    unsigned short* data;
    int count;
};
}

struct Opaque_140b48660_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b48660(hkpCompressedSampledHeightFieldShape* heightFieldShape, Opaque_140b48660_a2* info, HfIn* in, float quantizationOffset, float quantizationScale) {
    hkpCompressedSampledHeightFieldShape* self = heightFieldShape;
    hkpSampledHeightFieldShape_ctor(heightFieldShape, info, 1);
    *(void**)self = hkpCompressedSampledHeightFieldShape_vftable;
    self->storage.data = 0;
    self->storage.size = 0;
    self->storage.capacityAndFlags = 0x80000000u;
    self->triangleFlip = 0;
    int capacity = self->storage.capacityAndFlags & 0x3FFFFFFF;
    if (capacity < in->count) {
        if (self->storage.capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->storage.data, (unsigned)(2 * capacity));
        }
        int byteCount = 2 * in->count;
        self->storage.data = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteCount);
        self->storage.capacityAndFlags = byteCount / 2;
    }
    unsigned short* data = (unsigned short*)self->storage.data;
    long long count = in->count;
    self->storage.size = count;
    if ((int)count > 0) {
        long long sourceOffset = (char*)in->data - (char*)data;
        do {
            *data = *(unsigned short*)((char*)data + sourceOffset);
            ++data;
            --count;
        } while (count);
    }
    self->offset = quantizationOffset;
    self->scale = quantizationScale;
    return heightFieldShape;
}
