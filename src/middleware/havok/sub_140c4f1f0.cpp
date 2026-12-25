// name: hkaSplineCompressedAnimation::initialize  // src: FO4_PDB (hkaSplineCompressedAnimation::initialize, matching code)
// Compresses an animation: cuts it into blocks of frames and fits a spline to every part of every track that changes.
#include <intrin.h>
#include "havok_array_size.h"
#include "havok_compression_report.h"
#include "havok_spline_data.h"

namespace {
using Animation = hkaSplineCompressedAnimation;
using Bytes = clib::hkArrayOf<uint8_t>;
using Floats = clib::hkArrayOf<float>;
using Vectors = clib::hkArrayOf<__m128>;

struct RawAnimation {  // hkaInterleavedUncompressedAnimation  src: SHAPE
    virtual void slot000();
    virtual void slot001();
    virtual void slot002();
    virtual void slot003();
    virtual void slot004();
    virtual void slot005();
    virtual void slot006();
    virtual void slot007();
    virtual int GetNumOriginalFrames() const;  // slot 008
    unsigned char _pad_8[0x30];
    clib::hkArrayOf<clib::hkQsTransformf> transforms;  // 38
    Floats floats;                                     // 48
};
struct TrackCompressionParams {  // hkaSplineCompressedAnimation::TrackCompressionParams  src: HAVOK_SDK
    float rotationTolerance;            // 00
    float translationTolerance;         // 04
    float scaleTolerance;               // 08
    float floatingTolerance;            // 0C
    uint16_t rotationDegree;            // 10
    uint16_t translationDegree;         // 12
    uint16_t scaleDegree;               // 14
    uint16_t floatingDegree;            // 16
    uint8_t rotationQuantization;       // 18
    uint8_t translationQuantization;    // 19
    uint8_t scaleQuantization;          // 1A
    uint8_t floatQuantization;          // 1B
};
struct PerTrackCompressionParams {  // src: HAVOK_SDK
    clib::hkArrayOf<TrackCompressionParams> parameterPalette;  // 00
    clib::hkArrayOf<int> trackIndexToPaletteIndex;             // 10
    clib::hkArrayOf<int> floatTrackIndexToPaletteIndex;        // 20
};
struct AnimationCompressionParams {  // src: HAVOK_SDK
    uint16_t maxFramesPerBlock;         // 00
    bool enableSampleSingleTracks;      // 02
};
static_assert(offsetof(RawAnimation, transforms) == 0x38 && sizeof(TrackCompressionParams) == 0x1C, "spline compression layout");

enum TrackKind { kTransforms,
                 kFloats };
enum Part { kTranslation,
            kRotation,
            kScale,
            kPartCount };
constexpr int kSplineCompressed = 5;  // hkaAnimation::HK_SPLINE_COMPRESSED_ANIMATION  src: HAVOK_SDK
constexpr uint8_t kChangingMask = 0xF0;  // the components that are splines
constexpr uint8_t kConstantX = 0x01;  // x is there and stays the same
constexpr int kSectionId = 0x36118E94;
const char kFile[] = "Animation\\SplineCompressed\\hkaSplineCompressedAnimationCtor.cpp";
}

extern "C" void hkaSplineCompressedAnimation_writeZeros(int count, Bytes* data);  // 140c4ec20: writeZeros
extern "C" void hkaSplineCompressedAnimation_writeAlign(int alignment, Bytes* data);  // 140c4ec80: writeAlign
extern "C" void hkaSplineCompressedAnimation_Linspace(int last, Floats* values, float start, float end);  // 140c508e0: values from start to end at equal distances
extern "C" void GatherTrack(const clib::hkQsTransformf* poses, int numTracks, int numFrames, int firstFrame, int track, Vectors* translations, Vectors* rotations,
                            Vectors* scales);
extern "C" void hkaSplineCompressedAnimation_deinterleaveFloat(const float* values, int numTracks, int numFrames, int firstFrame, int track, Vectors* result);  // 140c50170
extern "C" __m128* ComputeAverageVec4(__m128* result, const Vectors* vectors);  // 140c503a0: the mean
extern "C" __m128* ComputeLaneWiseMin(__m128* result, const Vectors* vectors);  // 140c50400: the smallest components
extern "C" __m128* ComputeLaneWiseMax(__m128* result, const Vectors* vectors);  // 140c50440: the largest components
// isStatic: a bit for each component that is not the identity's, and in the upper half for each that changes.
extern "C" uint8_t sub_140c50280(const __m128* mean, const __m128* min, const __m128* max, float tolerance, const __m128* identity);
extern "C" uint8_t hkaSplineCompressedAnimation_packQuantizationTypes(uint8_t translation, uint8_t rotation, uint8_t scale);  // 140c501d0: packQuantizationTypes
extern "C" uint8_t hkaSplineCompressedAnimation_packMaskAndQuantizationType(uint8_t mask, uint8_t quantization);  // 140c501f0: packMaskAndQuantizationType
// Fits a spline to points at given times.
extern "C" void hkaNURBS_ApproximateCurve_Thunk(int count, const float* times, const __m128* points, int degree, float tolerance, int* knotCount, float* knots, int* controlPointCount,
                                                __m128* controlPoints);
extern "C" void hkaSplineCompressedAnimation_writeKnots(Animation* self, int lastPoint, int degree, const Floats* knots);  // 140c4ed60: writeKnots
extern "C" void hkaSplineCompressedAnimation_writeRotation(Animation* self, uint8_t mask, int quantization, const __m128* mean, int lastPoint, const Vectors* points);  // 140c4ee50: writeRotation
extern "C" void WriteVectorSpline(Animation* self, uint8_t mask, int quantization, const __m128* mean, const __m128* min, const __m128* max, int lastPoint,
                                  const Vectors* points);  // writePoints
extern "C" int hkaSplineCompressedAnimation_getSizeInBytes(const Animation* self);  // 140c4d580: the size in bytes

namespace {
__forceinline void Push(clib::hkArrayOf<uint32_t>& array, uint32_t value) {
    havok::ReserveOneMore<sizeof(uint32_t)>(array);
    array.items[array.size] = value;
    ++array.size;
}
struct Spline {
    Floats knots;
    Vectors points;

    __forceinline explicit Spline(int frameCount) {
        havok::InitUnfilled(points, 3 * frameCount);
        havok::InitUnfilled(knots, frameCount + 2 * (frameCount + 1));
    }
    __forceinline ~Spline() {
        havok::FreeArray<sizeof(float)>(knots);
        havok::FreeArray<sizeof(__m128)>(points);
    }
    __forceinline void Fit(int frameCount, const Floats& times, const Vectors& samples, int degree, float tolerance) {
        int knotCount, pointCount;
        hkaNURBS_ApproximateCurve_Thunk(frameCount, times.items, samples.items, degree, tolerance, &knotCount, knots.items, &pointCount, points.items);
        havok::SetSize(knots, knotCount);
        havok::SetSize(points, pointCount);
    }
};

// One part of a track over the frames of a block, and how to pack it.
struct Channel {
    int degree;
    float tolerance;
    uint8_t quantization;
};

// Works out what has to be stored of one part and writes it; returns the mask that says so.
__forceinline uint8_t FindMask(const Vectors& samples, bool isRotation, float tolerance, const __m128& identity, __m128& mean, __m128& min, __m128& max) {
    ComputeAverageVec4(&mean, &samples);
    ComputeLaneWiseMin(&min, &samples);
    ComputeLaneWiseMax(&max, &samples);
    if (isRotation)
        mean = havok::Normalized(mean);
    return sub_140c50280(&mean, &min, &max, tolerance, &identity);
}
__forceinline void WriteChannel(Animation* self, int frameCount, const Floats& times, const Vectors& samples, const Channel& channel, uint8_t mask, bool isRotation,
                                __m128& mean, __m128& min, __m128& max) {
    Spline spline(frameCount);
    const bool isChanging = (mask & kChangingMask) != 0;
    if (isChanging) {
        spline.Fit(frameCount, times, samples, channel.degree, channel.tolerance);
        if (spline.points.size > frameCount)  // not worth it: straight lines between the frames
            spline.Fit(frameCount, times, samples, 1, channel.tolerance);
        hkaSplineCompressedAnimation_writeKnots(self, spline.points.size - 1, spline.knots.size - spline.points.size - 1, &spline.knots);
    }
    if (isRotation) {
        hkaSplineCompressedAnimation_writeRotation(self, mask, channel.quantization, &mean, spline.points.size - 1, &spline.points);
    } else {
        if (isChanging) {
            __m128 buffer;
            min = *ComputeLaneWiseMin(&buffer, &spline.points);
            max = *ComputeLaneWiseMax(&buffer, &spline.points);
        }
        WriteVectorSpline(self, mask, channel.quantization, &mean, &min, &max, spline.points.size - 1, &spline.points);
    }
    hkaSplineCompressedAnimation_writeAlign(4, &self->data);
}

__forceinline void ReportSizes(Animation* self, const RawAnimation* raw) {
    using havok::ReportNumber;
    havok::Sections()->sectionBegin(kSectionId, "Compression");
    ReportNumber("Number of blocks: ", self->numBlocks, kFile, 0x16E);
    {
        havok::ErrorText report;
        const int largest = self->getMaxSizeOfCombinedDataChunks();
        report.stream << "Size of largest block (PlayStation(R)3 SPU): " << largest << " bytes.";
        havok::ReportText(report, kFile, 0x16F);
    }
    const unsigned original = (raw->transforms.size * 16 + raw->floats.size) * 4;
    {
        havok::ErrorText report;
        const int compressed = hkaSplineCompressedAnimation_getSizeInBytes(self);
        report.stream << "Original Size: " << original << " bytes. Compressed Size: " << compressed << " bytes.";
        havok::ReportText(report, kFile, 0x174);
    }
    {
        havok::ErrorText report;
        const float ratio = (float)original / (float)hkaSplineCompressedAnimation_getSizeInBytes(self);
        report.stream << "Compression Ratio: " << ratio << ":1.";
        havok::ReportText(report, kFile, 0x175);
    }
    havok::Sections()->sectionEnd();
}
}

extern "C" void sub_140c4f1f0(Animation* self, const RawAnimation* raw, const PerTrackCompressionParams* trackParams, const AnimationCompressionParams* params) {
    self->type = kSplineCompressed;
    self->endian = 0;
    self->maxFramesPerBlock = params->maxFramesPerBlock;
    const bool samplesSingleTracks = params->enableSampleSingleTracks;
    self->numFrames = raw->GetNumOriginalFrames();
    // Two blocks share the frame between them.
    const int blockCount = (self->numFrames + self->maxFramesPerBlock - 3) / (self->maxFramesPerBlock - 1);
    self->numBlocks = blockCount < 1 ? 1 : blockCount;
    self->maskAndQuantizationSize = (self->numberOfTransformTracks * 4 + 3 + self->numberOfFloatTracks) & ~3;
    self->frameDuration = self->duration / (float)(self->numFrames - 1);
    self->blockDuration = (float)(self->maxFramesPerBlock - 1) * self->frameDuration;
    self->blockInverseDuration = 1.0f / self->blockDuration;

    int firstFrame = 0;
    for (int block = 0; block < self->numBlocks; ++block) {
        Push(self->blockOffsets, self->data.size);
        const int framesLeft = self->numFrames - firstFrame;
        const int frameCount = self->maxFramesPerBlock < framesLeft ? self->maxFramesPerBlock : framesLeft;
        const float duration = self->duration / (float)(self->numFrames - 1) * (float)(frameCount - 1);
        // The masks stand in front of everything else.
        long long maskPlace = self->data.size;
        hkaSplineCompressedAnimation_writeZeros(self->maskAndQuantizationSize, &self->data);
        const auto offsetInBlock = [=] { return (uint32_t)self->data.size - self->blockOffsets.items[block]; };
        const auto writeMask = [&](uint8_t mask) { self->data.items[maskPlace++] = mask; };

        for (int kind = kTransforms; kind <= kFloats; ++kind) {
            const int trackCount = kind == kTransforms ? self->numberOfTransformTracks : self->numberOfFloatTracks;
            const int partCount = kind == kTransforms ? kPartCount : 1;
            if (kind == kFloats)
                Push(self->floatBlockOffsets, offsetInBlock());
            for (int track = 0; track < trackCount; ++track) {
                if (samplesSingleTracks)
                    Push(kind == kTransforms ? self->transformOffsets : self->floatOffsets, offsetInBlock());
                const clib::hkArrayOf<int>& palette = kind == kTransforms ? trackParams->trackIndexToPaletteIndex : trackParams->floatTrackIndexToPaletteIndex;
                const TrackCompressionParams& compression = trackParams->parameterPalette.items[palette.items[track]];

                Vectors samples[kPartCount];
                Floats times[kPartCount];
                for (Vectors& array : samples) havok::InitArray(array);
                for (Floats& array : times) havok::InitArray(array);
                for (int part = 0; part < partCount; ++part) {
                    havok::SetSize(samples[part], frameCount);
                    havok::SetSize(times[part], frameCount);
                    hkaSplineCompressedAnimation_Linspace(frameCount - 1, &times[part], 0.0f, duration);
                }
                Channel channels[kPartCount];
                if (kind == kTransforms) {
                    channels[kTranslation] = {compression.translationDegree, compression.translationTolerance, compression.translationQuantization};
                    channels[kRotation] = {compression.rotationDegree, compression.rotationTolerance, compression.rotationQuantization};
                    channels[kScale] = {compression.scaleDegree, compression.scaleTolerance, compression.scaleQuantization};
                    GatherTrack(raw->transforms.items, self->numberOfTransformTracks, frameCount, firstFrame, track, &samples[kTranslation], &samples[kRotation],
                                &samples[kScale]);
                } else {
                    channels[0] = {compression.floatingDegree, compression.floatingTolerance, compression.floatQuantization};
                    hkaSplineCompressedAnimation_deinterleaveFloat(raw->floats.items, self->numberOfFloatTracks, frameCount, firstFrame, track, &samples[0]);
                }

                for (int part = 0; part < partCount; ++part) {
                    const __m128 identities[kPartCount] = {_mm_setzero_ps(), _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f), _mm_setr_ps(1.0f, 1.0f, 1.0f, 0.0f)};
                    __m128 mean, min, max;
                    const bool isRotation = part == kRotation;
                    uint8_t mask = FindMask(samples[part], isRotation, channels[part].tolerance, identities[part], mean, min, max);
                    if (kind == kFloats) {
                        if (!mask)
                            mask = kConstantX;  // a number is stored even if it is 0
                        writeMask(hkaSplineCompressedAnimation_packMaskAndQuantizationType(mask, compression.floatQuantization));
                    } else {
                        if (part == kTranslation)
                            writeMask(hkaSplineCompressedAnimation_packQuantizationTypes(compression.translationQuantization, compression.rotationQuantization, compression.scaleQuantization));
                        writeMask(mask);
                    }
                    WriteChannel(self, frameCount, times[part], samples[part], channels[part], mask, isRotation, mean, min, max);
                }
                for (int part = kPartCount - 1; part >= 0; --part) havok::FreeArray<sizeof(float)>(times[part]);
                for (int part = kPartCount - 1; part >= 0; --part) havok::FreeArray<sizeof(__m128)>(samples[part]);
            }
        }
        firstFrame += frameCount - 1;
        hkaSplineCompressedAnimation_writeAlign(16, &self->data);
    }
    ReportSizes(self, raw);
}
