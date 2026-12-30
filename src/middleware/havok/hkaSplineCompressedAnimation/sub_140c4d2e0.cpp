// name: hkaSplineCompressedAnimation::samplePartialWithDataChunks  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.200; declared static void hkaSplineCompressedAnimation::samplePartialWithDataChunks(unsigned int,float,unsigned int,hkQsTransform *,unsigned int,float *,hkaAnimation::DataChunk const *,int))
// sub_140c4d2e0: samples spline transform and float tracks for a chunk (TtSampleSplineChunk)
#include "types/hkaAnimation__DataChunk.h"
#include "types/_hk.h"
#include "types/hkaSplineCompressedAnimation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c4d2e0_ctx_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c4d2e0_ctx_2 {
    unsigned char _pad_0[0x10];
    void* trackData;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* floatOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c4d2e0_ctx_2) == 0x28, "Struct_140c4d2e0_ctx_2 layout");
}

namespace {
// Struct_140c4d2e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c4d2e0_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c4d2e0_cur) == 0x18, "Struct_140c4d2e0_cur layout");
}

namespace {
// Struct_140c4d2e0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c4d2e0_curEnd {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c4d2e0_curEnd) == 0x18, "Struct_140c4d2e0_curEnd layout");
}

namespace {
// Struct_140c4d2e0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c4d2e0_ctx {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140c4d2e0_ctx) == 0x28, "Struct_140c4d2e0_ctx layout");
}

namespace {
// Struct_140c4d2e0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c4d2e0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c4d2e0_tls) == 0x20, "Struct_140c4d2e0_tls layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" unsigned long long hkaSplineCompressedAnimation_sampleRotation(hkaSplineCompressedAnimation* self, float time, int quantizedTime, int mask, int type, unsigned long long* dataInOut, unsigned long long out);  // 140c4d720
extern "C" unsigned long long hkaSplineCompressedAnimation_sampleTranslation(hkaSplineCompressedAnimation* self, float time, int quantizedTime, char mask, int quantization, unsigned long long* data, void* out);  // 140c4d780
extern "C" unsigned long long hkaSplineCompressedAnimation_sampleScale(hkaSplineCompressedAnimation* self, float time, int quantizedTime, char mask, int quantization, unsigned long long* data, __m128* out);  // 140c4d800
extern "C" unsigned __int64 hkaSplineCompressedAnimation_sampleFloat(hkaSplineCompressedAnimation* self, float time, unsigned char quantizedTime, unsigned char mask, int quantization, unsigned __int64* data, float* out);  // 140c4d880

extern "C" void sub_140c4d2e0(
    unsigned int frame /* src: GUESS (medium) */,
    float fraction /* src: GUESS (medium) */,
    unsigned int transformCount /* src: GUESS (medium) */,
    clib::hkQsTransformf* transformOut /* src: GUESS (medium) */,
    unsigned int floatCount /* src: GUESS (medium) */,
    float* floatOut /* src: GUESS (medium) */,
    hkaAnimation__DataChunk* chunk /* src: GUESS (medium) */) {
    Struct_140c4d2e0_tls* tls = (Struct_140c4d2e0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c4d2e0_cur* cur = (Struct_140c4d2e0_cur*)tls->timerCursor;
    if ((uint64_t)cur < tls->timerEnd) {
        cur->label = "TtSampleSplineChunk";
        cur->timeStamp = __rdtsc();
        tls->timerCursor = (uint64_t)&cur->unk10;
    }

    hkaAnimation__DataChunk* ctx = chunk;
    int chunkIdx = 0;
    hkaSplineCompressedAnimation* spline = (hkaSplineCompressedAnimation*)ctx->data;
    int numFrames = spline->maxFramesPerBlock;
    int span = numFrames - 1;
    int div = frame / (unsigned int)span;
    if (div > 0)
        chunkIdx = div;
    int maxChunk = spline->numBlocks - 1;
    if (chunkIdx < maxChunk)
        maxChunk = chunkIdx;

    unsigned int localFrame = frame - span * maxChunk;
    unsigned char* dataBase = (unsigned char*)(((Struct_140c4d2e0_ctx_2*)ctx)->trackData);
    unsigned char* pTracks = dataBase;

    chunk = (hkaAnimation__DataChunk*)(dataBase + spline->maskAndQuantizationSize);

    float u = ((float)(int64_t)localFrame + fraction) * spline->frameDuration;
    int64_t knotIdx = u * spline->blockInverseDuration * (float)span;

    if (transformCount) {
        unsigned char* outTransform = (unsigned char*)&transformOut->scale;
        uint64_t count = transformCount;
        do {
            unsigned int mask = pTracks[0];
            hkaSplineCompressedAnimation_sampleTranslation(spline, u, (unsigned char)knotIdx, pTracks[1], mask & 3, (unsigned long long*)&chunk, outTransform - 0x20);
            hkaSplineCompressedAnimation_sampleRotation(spline, u, (unsigned char)knotIdx, pTracks[2], (mask >> 2) & 0xF, (unsigned long long*)&chunk, (unsigned long long)(outTransform - 0x10));
            hkaSplineCompressedAnimation_sampleScale(spline, u, (unsigned char)knotIdx, pTracks[3], mask >> 6, (unsigned long long*)&chunk, (__m128*)outTransform);
            outTransform += 0x30;
            pTracks += 4;
            --count;
        } while (count);
    }

    unsigned int* floatOffsetPtr = (unsigned int*)(((Struct_140c4d2e0_ctx_2*)ctx)->floatOffset);
    unsigned char* floatData = (unsigned char*)(((Struct_140c4d2e0_ctx_2*)ctx)->trackData) + *floatOffsetPtr;
    unsigned char* floatTracks = (unsigned char*)(((Struct_140c4d2e0_ctx_2*)ctx)->trackData) + (int64_t)(spline->numberOfTransformTracks << 2);
    chunk = (hkaAnimation__DataChunk*)floatData;

    if (floatCount) {
        float* outFloats = floatOut;
        uint64_t count = floatCount;
        do {
            unsigned char b = *floatTracks++;
            hkaSplineCompressedAnimation_sampleFloat(spline, u, knotIdx, b & 0xF9, (b >> 1) & 3, (unsigned __int64*)&chunk, outFloats);
            outFloats += 1;
            --count;
        } while (count);
    }

    Struct_140c4d2e0_tls* tlsEnd = (Struct_140c4d2e0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c4d2e0_curEnd* curEnd = (Struct_140c4d2e0_curEnd*)tlsEnd->timerCursor;
    if ((uint64_t)curEnd < tlsEnd->timerEnd) {
        curEnd->label = str_Et;
        curEnd->timeStamp = __rdtsc();
        tlsEnd->timerCursor = (uint64_t)&curEnd->unk10;
    }
}
