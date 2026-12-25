// name: hkaQuantizedAnimation::samplePartialTracks  // src: FO4_PDB (?samplePartialTracks@hkaQuantizedAnimation@@UEBAXMIPEAVhkQsTransformf@@IPEAM@Z; LE matcher: vtable slot 4 of hkaQuantizedAnimation)
// sub_140c4b5f0: samples the whole pose into temporary arrays, then copies out only the transform and float tracks
// whose weight is above zero, up to the given maximum counts, and frees the temporary arrays.
#include "types/hkaQuantizedAnimation.h"
#include <cstdint>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// hkQsTransformf: translation, rotation, scale; src: SHAPE (0x30 bytes, copied as three 16-byte vectors)
struct Struct_140c4b5f0_qsTransform {
    __m128 translation;                 // 00  // src: GUESS (confidence: high) (Havok hkQsTransform layout)
    __m128 rotation;                    // 10  // src: GUESS (confidence: high)
    __m128 scale;                       // 20  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140c4b5f0_qsTransform) == 0x30, "Struct_140c4b5f0_qsTransform layout");

// the quantized data header the animation points at; src: SHAPE (unk<offset>)
struct Struct_140c4b5f0_header {
    uint16_t unk0;                      // 00
    uint16_t numTransformTracks;        // 02  // src: GUESS (confidence: high) (count of 0x30-byte tracks copied out)
    uint16_t numFloatTracks;            // 04  // src: GUESS (confidence: high) (count of float tracks copied out)
};
static_assert(sizeof(Struct_140c4b5f0_header) == 0x6, "Struct_140c4b5f0_header layout");

// the part of hkaQuantizedAnimation this function uses; src: SHAPE (unk<offset>)
struct Struct_140c4b5f0_animation {
    unsigned char _pad_0[0x38];
    Struct_140c4b5f0_header* data;  // 38  // src: GUESS (confidence: medium) (quantized data block)
};
static_assert(sizeof(Struct_140c4b5f0_animation) == 0x40, "Struct_140c4b5f0_animation layout");
}

extern "C" void hkaQuantizedAnimation_sampleFullPose_4b070(const hkaQuantizedAnimation* self, Struct_140c4b5f0_qsTransform* bonesOut, float* floatsOut,
                                                           float* boneWeightsOut, float* floatWeightsOut, float time, bool flag, float tolerance);  // hkaQuantizedAnimation::sampleFullPose

extern "C" void* DAT_1420bce00;  // hkContainerTempAllocator allocator object (first qword is its vtable)
extern "C" float DAT_141b5bdc4;  // 0.001f

namespace {

typedef void* (*BufAllocFn)(void* allocator, int* numBytesInOut);
typedef void (*BufFreeFn)(void* allocator, void* p, int numBytes);

// A temporary hkArray buffer: data plus capacity-and-flags; src: GUESS (confidence: high) (hkArray reserveExactly with the temp allocator)
struct TempBuffer {
    void* data;
    int capacityAndFlags;
};

static __forceinline TempBuffer TempAlloc(unsigned count, int elemSize) {
    TempBuffer buffer;
    int capacity = 0;
    buffer.data = nullptr;
    if (count) {
        int numBytes = (int)count * elemSize;
        void* allocator = &hkContainerTempAllocator_s_alloc;
        buffer.data = ((BufAllocFn)(*(void***)allocator)[3])(allocator, &numBytes);
        capacity = numBytes / elemSize;
    }
    buffer.capacityAndFlags = capacity ? capacity : (int)0x80000000;
    return buffer;
}

static __forceinline void TempFree(const TempBuffer& buffer, int elemSize) {
    if (buffer.capacityAndFlags >= 0) {
        void* allocator = &hkContainerTempAllocator_s_alloc;
        ((BufFreeFn)(*(void***)allocator)[4])(allocator, buffer.data, (buffer.capacityAndFlags & 0x3FFFFFFF) * elemSize);
    }
}

static __forceinline bool HasWeight(float weight) {
    return !(weight <= 0.0f);
}

}  // namespace

extern "C" void sub_140c4b5f0(const hkaQuantizedAnimation* self /* src: FO4_PDB */, float time /* src: FO4_PDB */,
                              unsigned maxNumTransformTracks /* src: GUESS (high) */,
                              Struct_140c4b5f0_qsTransform* transformTracksOut /* src: GUESS (high) */,
                              unsigned maxNumFloatTracks /* src: GUESS (high) */, float* floatTracksOut /* src: GUESS (high) */) {
    const unsigned numTransforms = ((Struct_140c4b5f0_header*)self->data.data)->numTransformTracks;
    const unsigned numFloats = ((Struct_140c4b5f0_header*)self->data.data)->numFloatTracks;
    const unsigned paddedTransforms = (numTransforms + 3) & ~3u;
    const unsigned paddedFloats = (numFloats + 3) & ~3u;

    TempBuffer transforms = TempAlloc(paddedTransforms, sizeof(Struct_140c4b5f0_qsTransform));
    TempBuffer transformWeights = TempAlloc(paddedTransforms, sizeof(float));
    TempBuffer floats = TempAlloc(paddedFloats, sizeof(float));
    TempBuffer floatWeights = TempAlloc(paddedFloats, sizeof(float));

    Struct_140c4b5f0_qsTransform* pose = (Struct_140c4b5f0_qsTransform*)transforms.data;
    float* poseWeights = (float*)transformWeights.data;
    float* floatValues = (float*)floats.data;
    float* floatValueWeights = (float*)floatWeights.data;

    hkaQuantizedAnimation_sampleFullPose_4b070(self, pose, floatValues, poseWeights, floatValueWeights, time, false, kFloat_0p001);

    unsigned copied = 0;
    for (int i = 0; (unsigned)i < numTransforms; ++i) {
        if (copied >= maxNumTransformTracks)
            break;
        if (HasWeight(poseWeights[i])) {
            *transformTracksOut++ = pose[i];
            ++copied;
        }
    }

    unsigned copiedFloats = 0;
    for (int i = 0; (unsigned)i < numFloats; ++i) {
        if (HasWeight(floatValueWeights[i]) && copiedFloats < maxNumFloatTracks) {
            *floatTracksOut++ = floatValues[i];
            ++copiedFloats;
        }
    }

    TempFree(floatWeights, sizeof(float));
    TempFree(floats, sizeof(float));
    TempFree(transformWeights, sizeof(float));
    TempFree(transforms, sizeof(Struct_140c4b5f0_qsTransform));
}
