// name: hkbGeneratorOutputUtils::blendSparseTrack  // src: GUESS (confidence: low) (callers: blendInTracks 140aeba90 and overlaySparseTrack 140aec290, FO4_PDB names; it adds one sparse track, weighted, into another)
// sub_140aee3b0: adds a sparse track (elements plus a signed byte index per element) into the output track with a weight.
// An empty output takes the input scaled by the weight (a copy for weight 1), its indices, and the weight for every
// element. Otherwise the two are merged by index, through copies on the thread's stack of the output's elements, indices
// and weights: an input element with a lower index goes in as it is, a higher one keeps the output's, the same index
// blends (transforms with the rotation turned to the same hemisphere). With `overwrite`, a matched element starts from
// zero, and weight 1 replaces it. Retail's quirks are kept: the merge reads the indices at twice the position, its element
// stride is four times the element size, it leaves the output's count at 0 and stops as soon as the input runs out.
#include "havok_stack_memory.h"
#include <intrin.h>

namespace {
struct Struct_140aee3b0_header {  // hkbGeneratorOutput::TrackHeader  src: HAVOK_SDK (names only)
    short capacity;                     // 00
    short numData;                      // 02
    short dataOffset;                   // 04
    short elementSizeBytes;             // 06
    float onFraction;                   // 08
    signed char flags;                  // 0C
    signed char type;                   // 0D 1: transforms (translation, rotation, scale)
    unsigned char _pad_0e[2];
};
static_assert(sizeof(Struct_140aee3b0_header) == 0x10, "Struct_140aee3b0_header layout");

struct Struct_140aee3b0_track {  // hkbGeneratorOutput::Track  src: HAVOK_SDK (names only)
    Struct_140aee3b0_header* header;    // 00
    float* data;                        // 08 elements, then the indices
};
static_assert(sizeof(Struct_140aee3b0_track) == 0x10, "Struct_140aee3b0_track layout");

struct Struct_140aee3b0_transform {  // hkQsTransform  src: HAVOK_SDK (name only)
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
static_assert(sizeof(Struct_140aee3b0_transform) == 0x30, "Struct_140aee3b0_transform layout");

typedef Struct_140aee3b0_header Header;
typedef Struct_140aee3b0_track Track;
typedef Struct_140aee3b0_transform Transform;

constexpr signed char kTransformTrack = 1;

// the indices follow the elements, 16-byte aligned
inline signed char* Indices(const Track* track) {
    const Header* header = track->header;
    long long offset = (long long)(header->capacity * header->elementSizeBytes + 15) & ~15LL;
    return (signed char*)track->data + offset;
}

// retail compares with ucomiss and no parity check: a NaN counts as equal
inline bool FastEquals(float a, float b) { return !(a < b || a > b); }

// the sum of the four lanes, as (x+z, y+w, ...) then pairs
inline float Dot4Sum(__m128 product) {
    __m128 pairs = _mm_add_ps(_mm_shuffle_ps(product, product, 0x4E), product);
    return _mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, 0xB1), pairs));
}

// the weight, negated when the two rotations are in opposite hemispheres
inline __m128 RotationWeight(__m128 rotation, __m128 other, __m128 weight) {
    if (Dot4Sum(_mm_mul_ps(rotation, other)) >= 0.0f)
        return weight;
    __m128 negated = _mm_sub_ps(_mm_setzero_ps(), weight);
    return _mm_shuffle_ps(negated, negated, 0);
}

inline void CopyWords(void* to, const void* from, int count) {
    for (int k = 0; k < count; ++k)
        ((unsigned int*)to)[k] = ((const unsigned int*)from)[k];
}
}  // namespace

extern "C" void hkString_memCpy(void* to, const void* from, int bytes);  // 140aa5f70: hkString::memCpy  src: GUESS (confidence: medium)

extern "C" void sub_140aee3b0(const Track* in /* src: GUESS (high) */, float weight /* src: GUESS (high) */, Track* out /* src: GUESS (high) */,
                              float* weights /* src: GUESS (high) */, bool overwrite /* src: GUESS (medium) */) {
    const Header* inHeader = in->header;
    const int numIn = inHeader->numData;
    const __m128 weights4 = _mm_set1_ps(weight);
    if (!numIn || FastEquals(weight, 0.0f))
        return;
    const int numOut = out->header->numData;
    if (!numOut) {
        const float* from = in->data;
        float* to = out->data;
        if (FastEquals(weight, 1.0f)) {
            CopyWords(to, from, (inHeader->elementSizeBytes * numIn) >> 2);
        } else if (inHeader->type == kTransformTrack) {
            const __m128 zero = _mm_setzero_ps();
            const Transform* source = (const Transform*)from;
            Transform* target = (Transform*)to;
            for (int i = 0; i < numIn; ++i) {
                target[i].translation = zero;
                target[i].scale = zero;
                target[i].rotation = zero;
                target[i].translation = _mm_add_ps(_mm_mul_ps(source[i].translation, weights4), zero);
                target[i].scale = _mm_add_ps(_mm_mul_ps(source[i].scale, weights4), zero);
                __m128 rotation = source[i].rotation;
                target[i].rotation = _mm_add_ps(_mm_mul_ps(rotation, RotationWeight(rotation, zero, weights4)), zero);
            }
        } else {
            for (int i = 0; i < numIn; ++i)
                to[i] = from[i] * weight;
        }
        hkString_memCpy(Indices(out), Indices(in), numIn);
        out->header->numData = numIn;
        for (int i = 0; i < numIn; ++i)
            weights[i] = weight;
        return;
    }

    // the merge
    const int stride = 4 * inHeader->elementSizeBytes;  // floats per element, as this path counts them
    const int words = stride * numOut;
    havok::StackArray<float> oldData(words);
    havok::StackArray<signed char> oldIndices(numOut);
    havok::StackArray<float> oldWeights(numOut);
    {
        const float* outData = out->data;
        const signed char* outIndices = Indices(out);
        CopyWords(oldData.items, outData, words);
        hkString_memCpy(oldIndices.items, outIndices, numOut);
        CopyWords(oldWeights.items, weights, numOut);
    }
    out->header->numData = 0;

    float* to = out->data;
    const float* from = in->data;
    signed char* toIndex = Indices(out);
    const signed char* fromIndex = Indices(in);
    const float* old = oldData.items;
    int inCount = 0;
    long long outPos = 0;
    bool outDone = false;
    bool inDone = false;
    while (!outDone) {
        signed char oldKey = oldIndices.items[2 * outPos];
        signed char inKey = fromIndex[inCount];
        if (inKey < oldKey) {
            // the input's element goes in as it is
            hkString_memCpy(to, from, stride);
            *toIndex = *fromIndex;
            ++fromIndex;
            ++inCount;
            *weights = weight;
            from += stride;
            if (inCount >= numIn)
                inDone = true;
        } else {
            const bool blend = !(inKey > oldKey);
            if (overwrite && blend) {
                for (int k = 0; k < stride; ++k)
                    ((unsigned int*)to)[k] = 0;
                *(unsigned int*)weights = 0;
            } else {
                hkString_memCpy(to, old, stride);
                *(unsigned int*)weights = ((const unsigned int*)oldWeights.items)[outPos];
            }
            *toIndex = oldIndices.items[outPos];
            ++outPos;
            old += stride;
            if (outPos >= numOut)
                outDone = true;
            if (blend) {
                if (overwrite && FastEquals(weight, 1.0f)) {
                    CopyWords(to, from, stride);
                } else if (in->header->type == kTransformTrack) {
                    const Transform* source = (const Transform*)from;
                    Transform* target = (Transform*)to;
                    target->translation = _mm_add_ps(_mm_mul_ps(weights4, source->translation), target->translation);
                    target->scale = _mm_add_ps(_mm_mul_ps(source->scale, weights4), target->scale);
                    __m128 rotation = source->rotation;
                    __m128 factor = RotationWeight(rotation, target->rotation, weights4);
                    target->rotation = _mm_add_ps(_mm_mul_ps(rotation, factor), target->rotation);
                } else {
                    for (int k = 0; k < stride; ++k)
                        to[k] = weight * from[k] + to[k];
                }
                ++inCount;
                ++fromIndex;
                from += stride;
                if (inCount >= numIn)
                    inDone = true;
            }
        }
        ++toIndex;
        ++weights;
        to += stride;
        if (inDone)
            break;
    }
}
