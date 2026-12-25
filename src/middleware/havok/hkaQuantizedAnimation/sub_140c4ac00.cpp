// name: hkaInterleavedUncompressedAnimation::samplePartialWithDataChunks  // src: FO4_PDB (?samplePartialWithDataChunks@hkaInterleavedUncompressedAnimation@@SAXIMIPEAVhkQsTransformf@@IPEAMPEBUDataChunk@hkaAnimation@@H@Z; LE_MAP by its timer name "TtSampleInterleavedChunk")
// sub_140c4ac00: samples an uncompressed (interleaved) animation from its streamed data chunks, between the two frames
// the chunks hold: chunk 0 is the header with the track counts, then the transforms of both frames, then the floats of
// both frames (the transform chunk is left out when there are none). Translations and scales are blended linearly,
// rotations by the shorter way and normalised; float tracks linearly.
#include <xmmintrin.h>
#include "havok_simd.h"
#include "havok_timer.h"

namespace {
struct Struct_140c4ac00_header {  // the animation's header chunk
    unsigned char _pad_0[0x18];
    int numTransformTracks;             // 18
    int numFloatTracks;                 // 1C
};
static_assert(sizeof(Struct_140c4ac00_header) == 0x20, "Struct_140c4ac00_header layout");

struct Struct_140c4ac00_chunk {  // hkaAnimation::DataChunk  src: HAVOK_SDK (names only)
    const void* data;                   // 00
    unsigned int size;                  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c4ac00_chunk) == 0x10, "Struct_140c4ac00_chunk layout");

struct Struct_140c4ac00_qsTransform {  // hkQsTransformf  src: HAVOK_SDK (names only)
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
static_assert(sizeof(Struct_140c4ac00_qsTransform) == 0x30, "Struct_140c4ac00_qsTransform layout");

typedef Struct_140c4ac00_qsTransform QsTransform;

// the four-lane dot product as retail adds it: (x + z) + (y + w)
__forceinline __m128 Dot4(__m128 a, __m128 b) {
    const __m128 product = _mm_mul_ps(a, b);
    const __m128 halves = _mm_add_ps(_mm_shuffle_ps(product, product, 0x4E), product);
    return _mm_add_ps(_mm_shuffle_ps(halves, halves, 0xB1), halves);
}
}  // namespace

extern "C" void sub_140c4ac00(unsigned int frameIndex /* src: GUESS (low) (not read) */, float delta /* src: HAVOK_SDK */,
                              unsigned int maxTransformTracks /* src: HAVOK_SDK */, QsTransform* transformTracksOut /* src: HAVOK_SDK */,
                              unsigned int maxFloatTracks /* src: HAVOK_SDK */, float* floatTracksOut /* src: HAVOK_SDK */,
                              const Struct_140c4ac00_chunk* dataChunks /* src: HAVOK_SDK */, int numDataChunks /* src: HAVOK_SDK (not read) */) {
    havok::TimerScope timer("TtSampleInterleavedChunk");
    const __m128 t = _mm_set1_ps(delta);
    const __m128 one = _mm_set1_ps(1.0f);
    const Struct_140c4ac00_header* header = (const Struct_140c4ac00_header*)dataChunks[0].data;

    int floatChunk = 1;
    const int numTransforms = header->numTransformTracks;
    if (numTransforms > 0) {
        const QsTransform* frame0 = (const QsTransform*)dataChunks[1].data;
        const QsTransform* frame1 = frame0 + numTransforms;
        QsTransform* out = transformTracksOut;
        for (unsigned int i = 0; i < maxTransformTracks; ++i) {
            out->scale = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, t), frame0->scale), _mm_mul_ps(frame1->scale, t));
            out->translation = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, t), frame0->translation), _mm_mul_ps(t, frame1->translation));

            const __m128 rotation0 = frame0->rotation;
            const __m128 rotation1 = frame1->rotation;
            const __m128 weight0 = hksimd::Splat<0>(_mm_sub_ps(one, t));
            alignas(16) __m128 weight1;
            if (_mm_cvtss_f32(Dot4(rotation1, rotation0)) >= 0.0f)
                weight1 = t;
            else
                weight1 = hksimd::Splat<0>(_mm_sub_ps(_mm_setzero_ps(), t));  // the other way round
            ++frame0;
            ++frame1;
            const __m128 blended = _mm_add_ps(_mm_mul_ps(weight1, rotation1), _mm_mul_ps(weight0, rotation0));
            const float invLength = hksimd::FastReciprocalSqrt(_mm_cvtss_f32(Dot4(blended, blended)));
            out->rotation = _mm_mul_ps(_mm_set1_ps(invLength), blended);
            ++out;
        }
        floatChunk = 2;
    }

    const int numFloats = header->numFloatTracks;
    if (numFloats > 0) {
        const float* floats0 = (const float*)dataChunks[floatChunk].data;
        const float* floats1 = floats0 + numFloats;
        const float weight0 = 1.0f - delta;
        for (unsigned int i = 0; i < maxFloatTracks; ++i)
            floatTracksOut[i] = delta * floats1[i] + weight0 * floats0[i];
    }
}
