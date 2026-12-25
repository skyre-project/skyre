// name: hkaQuantizedAnimationBuilder::initialize  // src: FO4_PDB (initialize@hkaQuantizedAnimationBuilder, matching code)
// Compresses an animation: finds the range of every number over all frames, sorts out what has to be stored, and writes the header, the lists
// of the tracks, their ranges and then each frame.
// stack note: BufAlloc gets the address of one int. The emulator check also compares the 4 bytes behind it, which are another local; the
// allocator reads only the int.
#include <string.h>
#include "havok_array_size.h"
#include "havok_compression_report.h"
#include "havok_quantized_ranges.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaInterleavedUncompressedAnimation.h"
#include "types/hkaSkeleton.h"

using namespace havok::quantized;

namespace {
using Bytes = clib::hkArrayOf<unsigned char>;
using StaticScalars = clib::hkArrayOf<StaticScalar>;
using DynamicScalars = clib::hkArrayOf<DynamicScalar>;
using StaticRotations = clib::hkArrayOf<StaticRotation>;
using DynamicRotations = clib::hkArrayOf<DynamicRotation>;

struct Builder {  // hkaQuantizedAnimationBuilder  src: SHAPE
    Bytes* data;                        // 00
    int* endian;                        // 08
    const hkaSkeleton** skeleton;       // 10
    int* type;                          // 18
};
struct Tolerances {  // hkaQuantizedAnimation::TrackCompressionParams  src: HAVOK_SDK
    float rotation;                     // 00
    float translation;                  // 04
    float scale;                        // 08
    float floating;                     // 0C
};
struct Header {  // hkaQuantizedAnimation::QuantizedAnimationHeader  src: HAVOK_SDK
    unsigned short headerSize;                  // 00
    unsigned short numBones;                    // 02
    unsigned short numFloats;                   // 04
    unsigned short numFrames;                   // 06
    float duration;                             // 08
    unsigned short numStaticTranslations;       // 0C
    unsigned short numStaticRotations;          // 0E
    unsigned short numStaticScales;             // 10
    unsigned short numStaticFloats;             // 12
    unsigned short numDynamicTranslations;      // 14
    unsigned short numDynamicRotations;         // 16
    unsigned short numDynamicScales;            // 18
    unsigned short numDynamicFloats;            // 1A
    unsigned short frameSize;                   // 1C
    unsigned short staticElementsOffset;        // 1E
    unsigned short dynamicElementsOffset;       // 20
    unsigned short staticValuesOffset;          // 22
    unsigned short dynamicRangeMinimumsOffset;  // 24
    unsigned short dynamicRangeSpansOffset;     // 26
};
static_assert(sizeof(Header) == 0x28, "Header layout");

constexpr int kQuantized = 6;  // hkaAnimation::HK_QUANTIZED_COMPRESSED_ANIMATION  src: HAVOK_SDK
constexpr int kNumbersPerTransform = 12;
constexpr int kObjectBytes = 0x58;  // the size of the animation object
constexpr unsigned char kIsAnimated = 0xFF;
constexpr int kSectionId = 0x1E663AB1;
const char kFile[] = "Animation\\Quantized\\hkaQuantizedAnimationCtor.cpp";
}

// The least and the largest of numbers that lie `stride` apart.
extern "C" void hkaQuantizedAnimationBuilder_getRange(Range* result, const float* first, unsigned stride, unsigned count);  // 140c000f0
extern "C" void hkaQuantizedAnimationBuilder_identifyScalarElements(unsigned short trackElement, unsigned short boneElement, const Range* ranges, const float* reference, float tolerance,
                                                                    StaticScalars* statics, DynamicScalars* dynamics);
extern "C" void hkaQuantizedAnimationBuilder_identifyRotations(unsigned short track, unsigned short bone, const Range* ranges, const float* reference, float tolerance, StaticRotations* statics,
                                                               DynamicRotations* dynamics);
extern "C" void hkaQuantizedAnimationBuilder_align_005b0(int* size, unsigned alignment);  // 140c005b0: rounds up
extern "C" void hkaQuantizedAnimationBuilder_align_005d0(Builder* self, int alignment);  // 140c005d0: align
extern "C" void hkaQuantizedAnimationBuilder_appendData_00660(Builder* self, const void* source, int size);  // 140c00660: appendData
extern "C" void hkaQuantizedAnimationBuilder_writeBytes(Builder* self, const Bytes* bytes);  // 140c00780: writeBytes
extern "C" void hkaQuantizedAnimationBuilder_writeStaticIndices8(Builder* self, const StaticScalars* elements);  // 140c00820: these write the element of the bone ...
extern "C" void sub_140c00890(Builder* self, const StaticRotations* elements);
extern "C" void hkaQuantizedAnimationBuilder_appendElements(Builder* self, const DynamicScalars* elements);  // 140c00900
extern "C" void hkaQuantizedAnimationBuilder_writeIndices4(Builder* self, const DynamicRotations* elements);  // 140c00970
extern "C" void hkaQuantizedAnimationBuilder_writeValues8(Builder* self, const StaticScalars* elements);  // 140c009e0: ... these the values ...
extern "C" void hkaQuantizedAnimationBuilder_writeQuantizedRotations_00a40(Builder* self, const StaticRotations* elements);  // 140c00a40
extern "C" void hkaQuantizedAnimationBuilder_appendRangeMinimums(Builder* self, const DynamicScalars* elements);  // 140c00ac0: ... these the ranges ...
extern "C" void hkaQuantizedAnimationBuilder_appendRangeSpans(Builder* self, const DynamicScalars* elements);  // 140c00b30
extern "C" void hkaQuantizedAnimationBuilder_writeQuantizedFloats(Builder* self, const DynamicScalars* elements, const float* frame);  // 140c00bc0: ... and these one frame
extern "C" void hkaQuantizedAnimationBuilder_writeQuantizedRotations_00c40(Builder* self, const DynamicRotations* elements, const __m128* frame);  // 140c00c40

namespace {
// What has to be stored of the tracks. There is nothing in the lists for scales: they go to the translations.
struct Tracks {
    StaticScalars staticTranslations;
    StaticRotations staticRotations;
    StaticScalars staticFloats;
    DynamicScalars dynamicTranslations;
    DynamicRotations dynamicRotations;
    DynamicScalars dynamicFloats;
    StaticScalars staticScales;
    DynamicScalars dynamicScales;

    __forceinline Tracks() {
        havok::InitArray(staticTranslations);
        havok::InitArray(staticRotations);
        havok::InitArray(staticFloats);
        havok::InitArray(dynamicTranslations);
        havok::InitArray(dynamicRotations);
        havok::InitArray(dynamicFloats);
        havok::InitArray(staticScales);
        havok::InitArray(dynamicScales);
    }
    __forceinline ~Tracks() {
        havok::FreeArray<sizeof(DynamicScalar)>(dynamicFloats);
        havok::FreeArray<sizeof(DynamicRotation)>(dynamicRotations);
        havok::FreeArray<sizeof(DynamicScalar)>(dynamicTranslations);
        havok::FreeArray<sizeof(StaticScalar)>(staticFloats);
        havok::FreeArray<sizeof(StaticRotation)>(staticRotations);
        havok::FreeArray<sizeof(StaticScalar)>(staticTranslations);
    }
};

__forceinline void SortTracks(Tracks& tracks, const hkaAnimationBinding* binding, const hkaSkeleton* skeleton, int frameCount, const Tolerances* boneTolerances,
                              const Tolerances* floatTolerances) {
    const auto* const animation = (const hkaInterleavedUncompressedAnimation*)binding->animation;
    const int numberCount = animation->numberOfTransformTracks * kNumbersPerTransform;
    clib::hkArrayOf<Range> ranges, floatRanges;
    havok::InitUnfilled(ranges, numberCount);
    havok::InitUnfilled(floatRanges, animation->numberOfFloatTracks);
    const float* const reference = (const float*)skeleton->referencePose.items;
    const float* const transforms = (const float*)animation->transforms.items;
    const float* const floats = animation->floats.items;
    const int transformStride = animation->numberOfTransformTracks * kNumbersPerTransform;
    for (int i = 0; i < transformStride; ++i) hkaQuantizedAnimationBuilder_getRange(&ranges.items[i], &transforms[i], transformStride, frameCount);
    const int floatCount = animation->numberOfFloatTracks;
    for (int i = 0; i < floatCount; ++i) hkaQuantizedAnimationBuilder_getRange(&floatRanges.items[i], &floats[i], animation->numberOfFloatTracks, frameCount);

    for (unsigned short track = 0; track < animation->numberOfTransformTracks; ++track) {
        const unsigned short bone = (unsigned short)binding->transformTrackToBoneIndices.items[track];
        const Tolerances& tolerances = boneTolerances[bone];
        constexpr int kScale = 8;  // the first number of the scale
        const unsigned short element = (unsigned short)(track * kNumbersPerTransform), boneElement = (unsigned short)(bone * kNumbersPerTransform);
        for (int i = 0; i < 3; ++i)
            hkaQuantizedAnimationBuilder_identifyScalarElements(element + i, boneElement + i, ranges.items, reference, tolerances.translation, &tracks.staticTranslations,
                                                                &tracks.dynamicTranslations);
        for (int i = kScale; i < kScale + 3; ++i)
            hkaQuantizedAnimationBuilder_identifyScalarElements(element + i, boneElement + i, ranges.items, reference, tolerances.translation, &tracks.staticTranslations,
                                                                &tracks.dynamicTranslations);
        hkaQuantizedAnimationBuilder_identifyRotations(track, bone, ranges.items, reference, tolerances.rotation, &tracks.staticRotations, &tracks.dynamicRotations);
    }
    for (unsigned short track = 0; track < animation->numberOfFloatTracks; ++track) {
        const unsigned short slot = (unsigned short)binding->floatTrackToFloatSlotIndices.items[track];
        hkaQuantizedAnimationBuilder_identifyScalarElements(track, slot, floatRanges.items, nullptr, floatTolerances[slot].floating, &tracks.staticFloats, &tracks.dynamicFloats);
    }
    havok::FreeArray<sizeof(Range)>(floatRanges);
    havok::FreeArray<sizeof(Range)>(ranges);
}

__forceinline int Aligned(int size, unsigned alignment) {
    hkaQuantizedAnimationBuilder_align_005b0(&size, alignment);
    return size;
}
// Everything has its place already before it is written.
__forceinline void LayOut(Header& header, const Tracks& tracks, int maskSize) {
    const int staticTranslations = tracks.staticTranslations.size, staticRotations = tracks.staticRotations.size, staticFloats = tracks.staticFloats.size;
    const int dynamicTranslations = tracks.dynamicTranslations.size, dynamicRotations = tracks.dynamicRotations.size, dynamicFloats = tracks.dynamicFloats.size;
    constexpr int kElement = sizeof(short), kValue = sizeof(float), kRotation = 3 * sizeof(short);
    int offset = Aligned((int)sizeof(Header) + maskSize, 2);
    header.staticElementsOffset = offset;
    offset = Aligned(offset + (staticFloats + staticRotations + staticTranslations) * kElement, 2);
    header.dynamicElementsOffset = offset;
    offset = Aligned(offset + (dynamicRotations + dynamicFloats + dynamicTranslations) * kElement, 16);
    header.staticValuesOffset = offset;
    offset = Aligned(offset + staticRotations * kRotation + staticTranslations * kValue, 16);
    offset = Aligned(offset + staticFloats * kValue, 16);
    header.dynamicRangeMinimumsOffset = offset;
    offset = Aligned(offset + dynamicTranslations * kValue, 16);
    offset = Aligned(offset + dynamicFloats * kValue, 16);
    header.dynamicRangeSpansOffset = offset;
    offset = Aligned(offset + dynamicTranslations * kValue, 16);
    header.headerSize = Aligned(offset + dynamicFloats * kValue, 16);
    header.frameSize = ((dynamicRotations * 3 + dynamicTranslations + dynamicFloats) * 2 + 15) & ~15;
}

__forceinline void WriteTracks(Builder* self, const Tracks& tracks) {
    hkaQuantizedAnimationBuilder_writeStaticIndices8(self, &tracks.staticTranslations);
    hkaQuantizedAnimationBuilder_writeStaticIndices8(self, &tracks.staticScales);
    sub_140c00890(self, &tracks.staticRotations);
    hkaQuantizedAnimationBuilder_writeStaticIndices8(self, &tracks.staticFloats);
    hkaQuantizedAnimationBuilder_appendElements(self, &tracks.dynamicTranslations);
    hkaQuantizedAnimationBuilder_appendElements(self, &tracks.dynamicScales);
    hkaQuantizedAnimationBuilder_writeIndices4(self, &tracks.dynamicRotations);
    hkaQuantizedAnimationBuilder_appendElements(self, &tracks.dynamicFloats);
    hkaQuantizedAnimationBuilder_align_005d0(self, 16);
    hkaQuantizedAnimationBuilder_writeValues8(self, &tracks.staticTranslations);
    hkaQuantizedAnimationBuilder_writeValues8(self, &tracks.staticScales);
    hkaQuantizedAnimationBuilder_writeQuantizedRotations_00a40(self, &tracks.staticRotations);
    hkaQuantizedAnimationBuilder_align_005d0(self, 16);
    hkaQuantizedAnimationBuilder_writeValues8(self, &tracks.staticFloats);
    hkaQuantizedAnimationBuilder_align_005d0(self, 16);
    hkaQuantizedAnimationBuilder_appendRangeMinimums(self, &tracks.dynamicTranslations);
    hkaQuantizedAnimationBuilder_appendRangeMinimums(self, &tracks.dynamicScales);
    hkaQuantizedAnimationBuilder_align_005d0(self, 16);
    hkaQuantizedAnimationBuilder_appendRangeMinimums(self, &tracks.dynamicFloats);
    hkaQuantizedAnimationBuilder_align_005d0(self, 16);
    hkaQuantizedAnimationBuilder_appendRangeSpans(self, &tracks.dynamicTranslations);
    hkaQuantizedAnimationBuilder_appendRangeSpans(self, &tracks.dynamicScales);
    hkaQuantizedAnimationBuilder_align_005d0(self, 16);
    hkaQuantizedAnimationBuilder_appendRangeSpans(self, &tracks.dynamicFloats);
    hkaQuantizedAnimationBuilder_align_005d0(self, 16);
}
__forceinline void WriteFrames(Builder* self, const Tracks& tracks, const hkaInterleavedUncompressedAnimation* animation, int frameCount) {
    const float* const transforms = (const float*)animation->transforms.items;
    const float* const floats = animation->floats.items;
    const unsigned transformCount = animation->numberOfTransformTracks, floatCount = animation->numberOfFloatTracks;
    for (unsigned frame = 0; frame < (unsigned)frameCount; ++frame) {
        hkaQuantizedAnimationBuilder_align_005d0(self, 16);
        const float* const pose = &transforms[frame * transformCount * kNumbersPerTransform];
        hkaQuantizedAnimationBuilder_writeQuantizedFloats(self, &tracks.dynamicTranslations, pose);
        hkaQuantizedAnimationBuilder_writeQuantizedFloats(self, &tracks.dynamicScales, pose);
        hkaQuantizedAnimationBuilder_writeQuantizedRotations_00c40(self, &tracks.dynamicRotations, (const __m128*)pose);
        hkaQuantizedAnimationBuilder_writeQuantizedFloats(self, &tracks.dynamicFloats, &floats[frame * floatCount]);
        hkaQuantizedAnimationBuilder_align_005d0(self, 16);
    }
}

__forceinline void Report(Builder* self, const Tracks& tracks, const hkaInterleavedUncompressedAnimation* animation) {
    const auto report = [](const char* text, int number, int line) { havok::ReportNumber(text, number, kFile, line); };
    const int original = (animation->transforms.size * 16 + animation->floats.size) * 4 + kObjectBytes;
    const int compressed = self->data->size + kObjectBytes;
    havok::Sections()->sectionBegin(kSectionId, "Compression");
    report("Original Size ", original, 0x18A);
    report(" Compressed Size ", compressed, 0x18B);
    {
        havok::ErrorText ratio;
        ratio.stream << "Compression Ratio: " << (float)original / (float)compressed << ":1";
        havok::ReportText(ratio, kFile, 0x18C);
    }
    report("Reference Translations: ", animation->transforms.size * 3 - tracks.dynamicTranslations.size - tracks.staticTranslations.size, 0x18E);
    report("Reference Rotations:    ", animation->transforms.size * 3 - tracks.dynamicRotations.size - tracks.staticRotations.size, 0x18F);
    report("Reference Scales:       ", animation->transforms.size * 3, 0x190);
    report("Reference Floats:       ", animation->floats.size - tracks.dynamicFloats.size - tracks.staticFloats.size, 0x191);
    report("Static Translations:   ", tracks.staticTranslations.size, 0x193);
    report("Static Rotations:      ", tracks.staticRotations.size, 0x194);
    report("Static Scales:         ", 0, 0x195);
    report("Static Floats:         ", tracks.staticFloats.size, 0x196);
    report("Dynamic Translations:  ", tracks.dynamicTranslations.size, 0x198);
    report("Dynamic Rotations:     ", tracks.dynamicRotations.size, 0x199);
    report("Dynamic Scales:        ", 0, 0x19A);
    report("Dynamic Floats:        ", tracks.dynamicFloats.size, 0x19B);
    havok::Sections()->sectionEnd();
}
}

extern "C" void sub_140bfef60(Builder* self, const hkaAnimationBinding* binding, const hkaSkeleton* skeleton, const clib::hkArrayOf<Tolerances>* boneTolerances,
                              const clib::hkArrayOf<Tolerances>* floatTolerances) {
    *self->endian = 0;
    *self->type = kQuantized;
    *self->skeleton = skeleton;
    auto* const animation = (hkaInterleavedUncompressedAnimation*)binding->animation;
    const int frameCount = animation->getNumOriginalFrames();
    const int boneCount = skeleton->bones.size, slotCount = skeleton->floatSlots.size;
    Tracks tracks;
    SortTracks(tracks, binding, skeleton, frameCount, boneTolerances->items, floatTolerances->items);

    // Which bones and floats of the skeleton the animation has.
    Bytes mask;
    havok::InitUnfilled(mask, boneCount + slotCount);
    if (mask.size > 0)
        memset(mask.items, 0, mask.size);
    for (int i = 0; i < binding->transformTrackToBoneIndices.size; ++i) mask.items[binding->transformTrackToBoneIndices.items[i]] = kIsAnimated;
    for (int i = 0; i < binding->floatTrackToFloatSlotIndices.size; ++i) mask.items[boneCount + binding->floatTrackToFloatSlotIndices.items[i]] = kIsAnimated;

    Header header;
    header.numBones = boneCount;
    header.numFloats = slotCount;
    header.numFrames = frameCount;
    header.duration = animation->duration;
    header.numStaticTranslations = tracks.staticTranslations.size;
    header.numStaticRotations = tracks.staticRotations.size;
    header.numStaticScales = 0;
    header.numStaticFloats = tracks.staticFloats.size;
    header.numDynamicTranslations = tracks.dynamicTranslations.size;
    header.numDynamicRotations = tracks.dynamicRotations.size;
    header.numDynamicScales = 0;
    header.numDynamicFloats = tracks.dynamicFloats.size;
    LayOut(header, tracks, mask.size);

    havok::ReserveAtLeast(*self->data, header.headerSize + (unsigned short)frameCount * header.frameSize);
    hkaQuantizedAnimationBuilder_appendData_00660(self, &header, sizeof(header));
    hkaQuantizedAnimationBuilder_writeBytes(self, &mask);
    WriteTracks(self, tracks);
    WriteFrames(self, tracks, animation, frameCount);
    hkaQuantizedAnimationBuilder_align_005d0(self, 16);
    hkaQuantizedAnimationBuilder_align_005d0(self, 64);
    Report(self, tracks, animation);
    havok::FreeArray<1>(mask);
}
