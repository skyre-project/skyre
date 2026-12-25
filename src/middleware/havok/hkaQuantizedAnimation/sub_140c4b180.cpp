// name: hkaQuantizedAnimation::sampleTracks  // src: FO4_PDB (?sampleTracks@hkaQuantizedAnimation@@UEBAXMPEAVhkQsTransformf@@PEAM@Z; LE match by vtable slot 3 of hkaQuantizedAnimation)
// sub_140c4b180: samples the full pose at the given time into temporary buffers, then copies out only the transform tracks
// and float tracks whose weight is above zero, and frees the temporary buffers again.
#include "types/hkaQuantizedAnimation.h"
#include <cstdint>
#include <xmmintrin.h>
#include "global_names.h"  // global names

// Struct_140c4b180_allocator: the global Havok heap allocator object (only its vtable is used); src: SHAPE (class not known)
struct Struct_140c4b180_allocator {
    void** vtbl;  // 00
};

namespace {
// Struct_140c4b180_header: the quantized data header the animation points to; src: SHAPE (unk<offset>)
struct Struct_140c4b180_header {
    unsigned char _pad_0[0x2];
    unsigned short numTransformTracks;  // 02  // src: GUESS (confidence: high) (count of 0x30-byte transforms copied out)
    unsigned short numFloatTracks;      // 04  // src: GUESS (confidence: high) (count of floats copied out)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140c4b180_header) == 0x8, "Struct_140c4b180_header layout");

// hkQsTransformf: translation, rotation, scale; src: SHAPE (three 16-byte vectors copied with movaps)
struct Struct_140c4b180_transform {
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
static_assert(sizeof(Struct_140c4b180_transform) == 0x30, "Struct_140c4b180_transform layout");
}

extern "C" Struct_140c4b180_allocator DAT_1420bce00;
extern "C" float DAT_141b5bdc4;  // sampling tolerance (0.001)

extern "C" void hkaQuantizedAnimation_sampleFullPose_4b070(hkaQuantizedAnimation* self, Struct_140c4b180_transform* bonesOut, float* floatsOut,
                                                           float* boneWeightsOut, float* floatWeightsOut, float time, bool flag, float tolerance);

namespace {

static __forceinline void* BufAlloc(int* size) {
    typedef void* (*AllocFn)(Struct_140c4b180_allocator*, int*);
    return ((AllocFn)hkContainerTempAllocator_s_alloc.vtbl[3])(&hkContainerTempAllocator_s_alloc, size);
}

static __forceinline void BufFree(void* data, int size) {
    typedef void (*FreeFn)(Struct_140c4b180_allocator*, void*, int);
    ((FreeFn)hkContainerTempAllocator_s_alloc.vtbl[4])(&hkContainerTempAllocator_s_alloc, data, size);
}

// a temporary hkArray-like buffer; capacityAndFlags 0x80000000 = nothing to free; src: SHAPE
struct TempBuffer {
    void* data;
    int capacityAndFlags;
};

template <int ElemSize>
static __forceinline TempBuffer AllocTemp(unsigned count) {
    TempBuffer buf;
    int capacity = (int)count;
    if (count) {
        int bytes = (int)count * ElemSize;
        buf.data = BufAlloc(&bytes);
        capacity = bytes / ElemSize;
    } else {
        buf.data = nullptr;
    }
    buf.capacityAndFlags = capacity ? capacity : (int)0x80000000;
    return buf;
}

template <int ElemSize>
static __forceinline void FreeTemp(const TempBuffer& buf) {
    if (buf.capacityAndFlags >= 0)
        BufFree(buf.data, (int)((buf.capacityAndFlags & 0x3FFFFFFF) * ElemSize));
}

}  // namespace

extern "C" void sub_140c4b180(hkaQuantizedAnimation* self /* src: GUESS (high) */, float time /* src: GUESS (high) */,
                              Struct_140c4b180_transform* transformsOut /* src: GUESS (high) */,
                              float* floatsOut /* src: GUESS (high) */) {
    const unsigned numTransforms = ((Struct_140c4b180_header*)self->data.data)->numTransformTracks;
    const unsigned numFloats = ((Struct_140c4b180_header*)self->data.data)->numFloatTracks;
    const unsigned paddedTransforms = (numTransforms + 3) & ~3u;
    const unsigned paddedFloats = (numFloats + 3) & ~3u;

    TempBuffer transformBuf = AllocTemp<0x30>(paddedTransforms);
    TempBuffer boneWeightBuf = AllocTemp<4>(paddedTransforms);
    TempBuffer floatBuf = AllocTemp<4>(paddedFloats);
    TempBuffer floatWeightBuf = AllocTemp<4>(paddedFloats);

    Struct_140c4b180_transform* transforms = (Struct_140c4b180_transform*)transformBuf.data;
    float* boneWeights = (float*)boneWeightBuf.data;
    float* floats = (float*)floatBuf.data;
    float* floatWeights = (float*)floatWeightBuf.data;

    hkaQuantizedAnimation_sampleFullPose_4b070(self, transforms, floats, boneWeights, floatWeights, time, false, kFloat_0p001);

    for (unsigned i = 0; i < numTransforms; ++i) {
        if (!(0.0f >= boneWeights[i])) {  // retail: comiss 0, w / jae skip -> a NaN weight is copied
            transformsOut->translation = transforms[i].translation;
            transformsOut->rotation = transforms[i].rotation;
            transformsOut->scale = transforms[i].scale;
            ++transformsOut;
        }
    }

    for (unsigned i = 0; i < numFloats; ++i) {
        if (!(0.0f >= floatWeights[i]))  // as above: NaN counts as above zero
            *floatsOut++ = floats[i];
    }

    FreeTemp<4>(floatWeightBuf);
    FreeTemp<4>(floatBuf);
    FreeTemp<4>(boneWeightBuf);
    FreeTemp<0x30>(transformBuf);
}
