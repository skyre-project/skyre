// hkaSplineCompressedAnimation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaSplineCompressedAnimation.h
#include "types/Struct_140c4ca40.h"
#include "types/hkaSplineCompressedAnimation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_DAT_14325a8d0_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_DAT_14325a8d0_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140c4ca40_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c4ca40_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c4ca40_cur) == 0x18, "Struct_140c4ca40_cur layout");
}

namespace {
// Struct_140c4ca40_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c4ca40_curEnd {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c4ca40_curEnd) == 0x18, "Struct_140c4ca40_curEnd layout");
}

namespace {
// Struct_140c4ca40_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c4ca40_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c4ca40_tls) == 0x20, "Struct_140c4ca40_tls layout");
}

namespace {
// Struct_140c4ca40_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c4ca40_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c4ca40_tlsEnd) == 0x20, "Struct_140c4ca40_tlsEnd layout");
}
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" unsigned long long hkaSplineCompressedAnimation_sampleRotation(void* self, float time, int quantizedTime, int mask, int type, unsigned long long* dataInOut, unsigned long long out);  // 140c4d720
extern "C" unsigned long long hkaSplineCompressedAnimation_sampleTranslation(void* self, float time, int quantizedTime, char mask, int quantization, unsigned long long* data, void* out);  // 140c4d780
extern "C" unsigned long long hkaSplineCompressedAnimation_sampleScale(char* self, float time, int quantizedTime, char mask, int quantization, unsigned long long* data, __m128* out);  // 140c4d800
extern "C" unsigned __int64 hkaSplineCompressedAnimation_sampleFloat(char* self, float time, unsigned char quantizedTime, unsigned char mask, int quantization, unsigned __int64* data, float* out);  // 140c4d880
extern "C" unsigned long long hkaSplineCompressedAnimation_getBlockData(unsigned long long animation, char* offsets, unsigned int index, unsigned int offsetBits);  // 140c52bd0
extern "C" float DAT_141b5be28;

// sub_140c4ca00  name: hkaSplineCompressedAnimation::sampleTracks  // src: HAVOK_SDK (vtable slot 0x3 of hkaSplineCompressedAnimation, declared by hkaAnimation: void sampleTracks(float time, void* transformTracksOut, void* floatTracksOut, hkaChunkCache* cache))
// sub_140c4ca00: vtable slot 4 forwarder; passes this, *this, this[0x18], transformOut, this[0x1c], floatOut, cache.
long long hkaSplineCompressedAnimation::sampleTracks_140c4ca00(long long a2, long long transformOut /* src: GUESS (medium) */, long long floatOut /* src: GUESS (medium) */, long long cache /* src: GUESS (medium) */) {
    SKD_FN(140c4ca00);
    hkaSplineCompressedAnimation* self = this;
    typedef long long (*Fn)(void*, void*, unsigned int, long long, unsigned int, long long, long long);
    hkaSplineCompressedAnimation* p = self;
    return (*(Fn*)(*(char**)p + 0x20))(self, *(void**)p, p->numberOfTransformTracks, transformOut,
                                       p->numberOfFloatTracks, floatOut, cache);
}

// sub_140c4ca40  name: hkaSplineCompressedAnimation::samplePartialTracks  // src: HAVOK_SDK (vtable slot 0x4 of hkaSplineCompressedAnimation, declared by hkaAnimation: void samplePartialTracks(float time, std::uint32_t maxNumTransformTracks, void* transformTracksOut, std::uint32_t maxNumFloatTracks, void* floatTracksOut, hkaChunkCache* cache))
// sub_140c4ca40: samples spline-compressed transform and float tracks at time time
void hkaSplineCompressedAnimation::samplePartialTracks_140c4ca40(float time /* src: GUESS (medium) */, unsigned int maxTransforms /* src: GUESS (medium) */, char* transformOut /* src: GUESS (medium) */, unsigned int maxFloats /* src: GUESS (medium) */, float* floatOut /* src: GUESS (medium) */) {
    SKD_FN(140c4ca40);
    Struct_140c4ca40_tls* tls = (Struct_140c4ca40_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c4ca40_cur* cur = (Struct_140c4ca40_cur*)tls->timerCursor;
    if ((uint64_t)cur < tls->timerEnd) {
        cur->label = "TtSampleSpline";
        cur->timeStamp = __rdtsc();
        tls->timerCursor = (uint64_t)&cur->unk10;
    }

    int numFrames = this->getNumOriginalFrames();
    int lastFrame = numFrames - 1;
    uint32_t maxFrame = numFrames - 2;
    float scaledTime = (time / this->duration) * (float)(unsigned int)lastFrame;
    uint32_t frameIdx = scaledTime;
    float frac;
    if (frameIdx > maxFrame) {
        frac = 1.0f;
        frameIdx = maxFrame;
    } else {
        scaledTime -= (float)(unsigned int)frameIdx;
        frac = 0.0f;
        if (scaledTime >= 0.0f) {
            frac = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(scaledTime), _mm_set_ss(1.0f)));
        }
    }

    uint32_t blockDur = this->maxFramesPerBlock;
    uint32_t span = blockDur - 1;
    uint32_t div = frameIdx / span;
    int blockIdx = 0;
    if ((int)div > 0)
        blockIdx = div;
    int maxBlock = this->numBlocks - 1;
    if (blockIdx < maxBlock)
        maxBlock = blockIdx;

    frameIdx -= (uint32_t)(maxBlock * (int)span);
    float localTime = ((float)(unsigned int)frameIdx + frac) * this->frameDuration;
    int knotHint = (int)(long long)(localTime * this->blockInverseDuration * (float)(int)span);

    unsigned long long dataPtr = hkaSplineCompressedAnimation_getBlockData((unsigned long long)this->data.data, (char*)this->blockOffsets.data, maxBlock, this->maskAndQuantizationSize);
    unsigned long long streamPtr = dataPtr;
    uint8_t* maskPtr = (uint8_t*)hkaSplineCompressedAnimation_getBlockData((unsigned long long)this->data.data, (char*)this->blockOffsets.data, maxBlock, 0x80000000u);

    if (dataPtr && maskPtr) {
        if (maxTransforms) {
            char* outTransform = transformOut + 0x20;
            uint64_t count = maxTransforms;
            typedef unsigned long long (*SampleScaleFn)(char*, float, int, char, int, unsigned long long*, __m128*);
            do {
                uint32_t mask0 = maskPtr[0];
                hkaSplineCompressedAnimation_sampleTranslation(this, localTime, (uint8_t)knotHint, maskPtr[1], mask0 & 3, &streamPtr, outTransform - 0x20);
                hkaSplineCompressedAnimation_sampleRotation(this, localTime, (uint8_t)knotHint, (uint8_t)maskPtr[2], (mask0 >> 2) & 0xF, &streamPtr, (unsigned long long)(outTransform - 0x10));
                ((SampleScaleFn)(void*)&hkaSplineCompressedAnimation_sampleScale)((char*)this, localTime, (uint8_t)knotHint, maskPtr[3], mask0 >> 6, &streamPtr, (__m128*)outTransform);
                outTransform += 0x30;
                maskPtr += 4;
                --count;
            } while (count);
        }

        uint64_t baseData = (uint64_t)this->data.data;
        uint64_t blockOff = ((uint32_t*)this->blockOffsets.data)[maxBlock];
        uint64_t floatOff = ((uint32_t*)this->floatBlockOffsets.data)[maxBlock];
        uint8_t* floatMask = (uint8_t*)(baseData + blockOff + (int64_t)(this->numberOfTransformTracks << 2));
        streamPtr = baseData + blockOff + floatOff;

        if (maxFloats) {
            float* outFloat = floatOut;
            uint64_t fcount = maxFloats;
            do {
                uint8_t m = *floatMask++;
                hkaSplineCompressedAnimation_sampleFloat((char*)this, localTime, knotHint, m & 0xF9, (m >> 1) & 3, &streamPtr, outFloat);
                ++outFloat;
                --fcount;
            } while (fcount);
        }
    }

    Struct_140c4ca40_tlsEnd* tlsEnd = (Struct_140c4ca40_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c4ca40_curEnd* curEnd = (Struct_140c4ca40_curEnd*)tlsEnd->timerCursor;
    if ((uint64_t)curEnd < tlsEnd->timerEnd) {
        curEnd->label = str_Et;
        curEnd->timeStamp = __rdtsc();
        tlsEnd->timerCursor = (uint64_t)&curEnd->unk10;
    }
}

// sub_140c4cd50  name: hkaSplineCompressedAnimation::sampleIndividualTransformTracks  // src: HAVOK_SDK (vtable slot 0x6 of hkaSplineCompressedAnimation, declared by hkaAnimation: void sampleIndividualTransformTracks(float time, void* tracks, std::uint32_t numTracks, void* transformOut))
void hkaSplineCompressedAnimation::sampleIndividualTransformTracks_140c4cd50(float time /* src: GUESS (medium) */, const int16_t* trackList /* src: GUESS (medium) */, unsigned int trackCount /* src: GUESS (medium) */, char* transformOut /* src: GUESS (medium) */) {
    SKD_FN(140c4cd50);
    unsigned int numFrames = this->getNumOriginalFrames();
    unsigned int lastSegment = numFrames - 1;
    unsigned int maxFrame = numFrames - 2;
    float scaledTime = (time / this->duration) * (float)lastSegment;
    unsigned int frameIndex = scaledTime;
    float frac;

    if (frameIndex > maxFrame) {
        frac = kFloat_1_copy10;
        frameIndex = maxFrame;
    } else {
        scaledTime -= (float)frameIndex;
        frac = 0.0f;
        if (scaledTime >= 0.0f) {
            frac = (scaledTime < kFloat_1_copy10) ? scaledTime : kFloat_1_copy10;
        }
    }

    int blockSize = this->maxFramesPerBlock;
    int maxBlock = this->numBlocks - 1;
    unsigned int blockSpan = blockSize - 1;
    int divBlock = frameIndex / blockSpan;
    int clampedBlock = (divBlock > 0) ? divBlock : 0;
    unsigned int blockIdx = (clampedBlock < maxBlock) ? (unsigned int)clampedBlock : (unsigned int)maxBlock;

    frameIndex -= blockIdx * blockSpan;
    float localTime = ((float)frameIndex + frac) * this->frameDuration;
    int64_t quantTime = localTime * this->blockInverseDuration * (float)(blockSize - 1);

    if (trackCount != 0) {
        for (unsigned int i = 0; i < trackCount; ++i, ++trackList) {
            int16_t trackIdx = *trackList;
            int numTracks = this->numberOfTransformTracks;
            if (trackIdx < 0 || (int)trackIdx >= numTracks) {
                __m128* dst = (__m128*)&((Struct_DAT_14325a8d0_el*)transformOut)[i];
                __m128 zero = _mm_setzero_ps();
                dst[0] = zero;
                dst[1] = zero;
                dst[2] = zero;
            } else {
                uint32_t* offsetTable = this->transformOffsets.items;
                uint32_t dataOffset = offsetTable[(int)trackIdx + (int)(blockIdx * (unsigned int)numTracks)];
                unsigned long long streamData = hkaSplineCompressedAnimation_getBlockData(
                    (unsigned long long)this->data.data,
                    (char*)this->blockOffsets.data,
                    blockIdx,
                    dataOffset);
                Struct_140c4ca40* header = (Struct_140c4ca40*)hkaSplineCompressedAnimation_getBlockData(
                    (unsigned long long)this->data.data,
                    (char*)this->blockOffsets.data,
                    blockIdx,
                    (int)trackIdx * 4);

                char* dst = (char*)&((Struct_DAT_14325a8d0_el*)transformOut)[i];
                unsigned int flags = header->unk00;
                hkaSplineCompressedAnimation_sampleTranslation(this, localTime, (unsigned char)quantTime, header->unk01, flags & 3, &streamData, dst);
                hkaSplineCompressedAnimation_sampleRotation(this, localTime, (unsigned char)quantTime, header->unk02, (flags >> 2) & 0xF, &streamData, (unsigned long long)(dst + 0x10));
                hkaSplineCompressedAnimation_sampleScale((char*)this, localTime, (unsigned char)quantTime, header->unk03, flags >> 6, &streamData, (__m128*)(dst + 0x20));
            }
        }
    }
}

// sub_140c4cfe0  name: hkaSplineCompressedAnimation::sampleIndividualFloatTracks  // src: HAVOK_SDK (vtable slot 0x7 of hkaSplineCompressedAnimation, declared by hkaAnimation: void sampleIndividualFloatTracks(float time, void* tracks, std::uint32_t numTracks, void* out))
// sub_140c4cfe0: sample compressed float tracks at time time
void hkaSplineCompressedAnimation::sampleIndividualFloatTracks_140c4cfe0(float time /* src: GUESS (medium) */, const int16_t* trackList /* src: GUESS (medium) */, unsigned int trackCount /* src: GUESS (medium) */, float* floatOut /* src: GUESS (medium) */) {
    SKD_FN(140c4cfe0);
    int count = this->getNumOriginalFrames();
    int last = count - 1;
    unsigned int maxIdx = count - 2;
    float scaled = (time / this->duration) * (float)(unsigned int)last;
    unsigned int frame = (unsigned int)(int64_t)scaled;
    float frac;
    if (frame > maxIdx) {
        frac = kFloat_1_copy10;
        frame = maxIdx;
    } else {
        float rem = scaled - (float)(int64_t)frame;
        frac = 0.0f;
        if (rem >= 0.0f) {
            float one = kFloat_1_copy10;
            frac = (rem < one) ? rem : one;
        }
    }

    unsigned int framesPerBlock = this->maxFramesPerBlock;
    unsigned int span = framesPerBlock - 1;
    int div = frame / span;
    int clampedDiv = (div > 0) ? div : 0;
    int maxBlock = this->numBlocks - 1;
    unsigned int blockIdx = (clampedDiv < maxBlock) ? (unsigned int)clampedDiv : (unsigned int)maxBlock;

    unsigned int localFrame = frame - blockIdx * span;
    float localTime = ((float)(int64_t)localFrame + frac) * this->frameDuration;
    int64_t quantFrame = localTime * this->blockInverseDuration * (float)(int)span;

    if (trackCount != 0) {
        float* outPtr = floatOut;
        for (unsigned int i = 0; i < trackCount; ++i, ++trackList, ++outPtr) {
            int16_t idx = *trackList;
            if (idx < 0 || (int)idx >= this->numberOfFloatTracks) {
                *(unsigned int*)outPtr = 0;
            } else {
                int trackIdx = idx;
                unsigned int offsetIdx = ((unsigned int*)this->floatOffsets.data)[(trackIdx + (int)blockIdx * this->numberOfFloatTracks)];
                unsigned __int64 streamPtr = hkaSplineCompressedAnimation_getBlockData(
                    (unsigned long long)this->data.data,
                    (char*)this->blockOffsets.data,
                    blockIdx,
                    offsetIdx);
                Struct_140c4ca40* fmtPtr = (Struct_140c4ca40*)hkaSplineCompressedAnimation_getBlockData(
                    (unsigned long long)this->data.data,
                    (char*)this->blockOffsets.data,
                    blockIdx,
                    trackIdx + 4 * this->numberOfTransformTracks);
                unsigned char hdr = fmtPtr->unk00;
                hkaSplineCompressedAnimation_sampleFloat(
                    (char*)this,
                    localTime,
                    quantFrame,
                    hdr & 0xF9,
                    (hdr >> 1) & 3,
                    &streamPtr,
                    floatOut + i);
            }
        }
    }
}

// sub_140c50170  name: hkaSplineCompressedAnimation::deinterleaveFloat  // src: FO4_PDB (order: between 140c4ec20 and 140c501d0; position, no other candidate close, 1 direct neighbour paired; FO4 size 102, here 75)
// sub_140c50170: strided float gather into __m128 array (X lane only)
// static
void hkaSplineCompressedAnimation::deinterleaveFloat(const float* src, int stride, int count, int row, int col, void* dst__p) {
    SKD_FN(140c50170);
    __m128** dst = (__m128**)dst__p;
    for (int i = 0; i < count; ++i) {
        (*dst)[i] = _mm_set_ss(src[(row + i) * stride + col]);
    }
}

// sub_140c501d0  name: hkaSplineCompressedAnimation::packQuantizationTypes  // src: HAVOK_SDK (declared in hkaSplineCompressedAnimation.h with these three types)
// Puts the ways the three parts of a track are packed into one byte.
// static
unsigned char hkaSplineCompressedAnimation::packQuantizationTypes(unsigned char translation, unsigned char rotation, unsigned char scale) {
    SKD_FN(140c501d0);
    return (unsigned char)(translation | rotation << 2 | scale << 6);
}

// sub_140c508e0  name: hkaSplineCompressedAnimation::Linspace  // src: FO4_PDB (?Linspace@hkaSplineCompressedAnimation@@CAXHAEAV?$hkArray@MUhkContainerHeapAllocator@@@@MM@Z, matched within its source file (tools: small pool), confidence: medium: score 19.7, gap 12.9)
// sub_140c508e0: fill (*out)[0..count] with linear interpolation from start to end
// static
void hkaSplineCompressedAnimation::Linspace(int count, float** out, float start, float end) {
    SKD_FN(140c508e0);
    float* p = *out;
    p[0] = start;
    p[count] = end;
    for (int i = 1; i < count; ++i)
        p[i] = (float)i * (1.0f / (float)count) * (end - start) + start;
}
