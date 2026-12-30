// name: hkaDefaultAnimatedReferenceFrame::hkaDefaultAnimatedReferenceFrame  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.385, 2 matched callees agree; declared hkaDefaultAnimatedReferenceFrame::hkaDefaultAnimatedReferenceFrame(hkaDefaultAnimatedReferenceFrame::MotionExtractionOptions const &))
// sub_140c50e60: hkaDefaultAnimatedReferenceFrame constructor (extracts reference frame from animation)
#include "types/hkaDefaultAnimatedReferenceFrame.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct QsTransform {
    __m128 translation;
    __m128 rotation;
    __m128 scale;
};

struct ExtractionInfo {
    const __m128* referenceFrameTransforms;
    unsigned int numReferenceFrameTransforms;
    float duration;
    int numSamples;
    unsigned char allowTurning[4];
    __m128 up;
    __m128 forward;
};
}  // namespace

extern "C" void* vtbl_141a0c048[];
extern "C" __m128 DAT_1417ed6c0;
extern "C" __m128 DAT_141829440;
extern "C" float DAT_141b5bdd0;
extern "C" void** DAT_1420bce08;
extern "C" void* DAT_14325a898;
extern "C" QsTransform DAT_14325a8b0;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(void* self, const char* str);  // 140aaf000
extern "C" void* hkOstream_write_af170(void* ostream, float f);  // 140aaf170
extern "C" void hkaDefaultAnimatedReferenceFrame_extractMotion(const ExtractionInfo* info, const QsTransform* transform, __m128* prevOut, __m128* out);  // 140c51bc0
extern "C" void hkaDefaultAnimatedReferenceFrame_sample(QsTransform* out, float time, const __m128* transforms, int numTransforms, float duration);  // 140c51d50

extern "C" hkaDefaultAnimatedReferenceFrame* sub_140c50e60(hkaDefaultAnimatedReferenceFrame* frame /* src: GUESS (medium) */, const ExtractionInfo* options /* src: GUESS (medium) */) {
    int i = 0;
    *(unsigned int*)&frame->memSizeAndFlags = 0x1FFFF;
    (*(void**)frame) = vtbl_141a0c048;
    frame->referenceFrameSamples.data = nullptr;
    frame->referenceFrameSamples.size = 0;
    frame->referenceFrameSamples.capacityAndFlags = 0x80000000u;

    int numSamples = options->numSamples;
    if (numSamples == -1)
        numSamples = options->numReferenceFrameTransforms;

    (*(__m128*)&frame->up.x) = options->up;
    (*(__m128*)&frame->forward.x) = options->forward;
    float duration = options->duration;
    frame->duration = duration;

    const __m128* transforms = options->referenceFrameTransforms;
    __m128 firstTrans = transforms[0];
    __m128 firstRot = transforms[1];

    float step = duration / _mm_cvtss_f32(_mm_cvtepi32_ps(_mm_cvtsi32_si128(numSamples - 1)));

    alignas(16) void* ostream[4];
    __m128 prevVec = _mm_setzero_ps();
    hkaDefaultAnimatedReferenceFrame_extractMotion(options, &hkQsTransformIdentity, &prevVec, (__m128*)ostream);
    __m128 curVec = *(__m128*)ostream;
    prevVec = curVec;

    char buf[520];
    if (options->allowTurning[3] != 0) {
        __m128 up = options->up;
        __m128 fwd = options->forward;
        __m128 d0 = _mm_mul_ps(fwd, curVec);
        float dotFwd = _mm_cvtss_f32(
            _mm_add_ss(_mm_shuffle_ps(d0, d0, 0xAA),
                       _mm_add_ss(_mm_shuffle_ps(d0, d0, 0x55), d0)));
        volatile float dotFwdSpill = dotFwd;
        float absDotFwd = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(dotFwdSpill), kMask_AllA));

        __m128 cross = _mm_sub_ps(
            _mm_mul_ps(_mm_shuffle_ps(up, up, 0xC9), _mm_shuffle_ps(fwd, fwd, 0xD2)),
            _mm_mul_ps(_mm_shuffle_ps(up, up, 0xD2), _mm_shuffle_ps(fwd, fwd, 0xC9)));
        __m128 d1 = _mm_mul_ps(cross, curVec);
        float dotSide = _mm_cvtss_f32(
            _mm_add_ss(_mm_shuffle_ps(d1, d1, 0xAA),
                       _mm_add_ss(_mm_shuffle_ps(d1, d1, 0x55), d1)));
        volatile float dotSideSpill = dotSide;
        float absDotSide = _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(dotSideSpill), kMask_AllA));

        float thresh = kFloat_0p01_copy3;
        if (absDotFwd > thresh || absDotSide > thresh) {
            const char* file = "Motion\\Default\\hkaDefaultAnimatedReferenceFrame.cpp";
            typedef void (*ErrFn)(void*, int, unsigned int, const char*, const char*, int);

            hkErrStream_ctor(ostream, buf, 0x200);
            hkOstream_write_char_const(ostream, "Extracting turning motion on an animation works best when the start frame is vertically aligned with the origin.");
            (*(ErrFn*)(*(char**)hkSingleton_hkError_s_instance + 0x18))(hkSingleton_hkError_s_instance, 1, 0xABBA9245u, buf, file, 0x58);
            hkOstream_dtor_aeed0(ostream);

            hkErrStream_ctor(ostream, buf, 0x200);
            void* s1 = hkOstream_write_char_const(ostream, "Some misalignment (");
            void* s2 = hkOstream_write_af170(s1, absDotFwd);
            void* s3 = hkOstream_write_char_const(s2, ", ");
            void* s4 = hkOstream_write_af170(s3, absDotSide);
            hkOstream_write_char_const(s4, ") found.");
            (*(ErrFn*)(*(char**)hkSingleton_hkError_s_instance + 0x18))(hkSingleton_hkError_s_instance, 1, 0xABBA9245u, buf, file, 0x59);
            hkOstream_dtor_aeed0(ostream);

            hkErrStream_ctor(ostream, buf, 0x200);
            hkOstream_write_char_const(ostream, "For best results, try moving the animation to the origin in the Create Animations filter.");
            (*(ErrFn*)(*(char**)hkSingleton_hkError_s_instance + 0x18))(hkSingleton_hkError_s_instance, 1, 0xABBA9245u, buf, file, 0x5A);
            hkOstream_dtor_aeed0(ostream);
        }
    }

    int cap = frame->referenceFrameSamples.capacityAndFlags & 0x3FFFFFFF;
    if (cap < numSamples) {
        int newCap = cap * 2;
        if (numSamples >= newCap)
            newCap = numSamples;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, (ArrData*)&frame->referenceFrameSamples, newCap, 0x10);
    }
    frame->referenceFrameSamples.size = numSamples;

    intptr_t count = numSamples;
    if (count > 0) {
        __m128 qw = _mm_shuffle_ps(firstRot, firstRot, 0xFF);
        qw = _mm_shuffle_ps(qw, qw, 0x00);
        __m128 q_d2 = _mm_shuffle_ps(firstRot, firstRot, 0xD2);
        __m128 q_c9 = _mm_shuffle_ps(firstRot, firstRot, 0xC9);
        __m128 oneScale = kVec4_1;
        intptr_t offset = 0;

        do {
            QsTransform sampled;
            float t = _mm_cvtss_f32(_mm_cvtepi32_ps(_mm_cvtsi32_si128(i))) * step;
            hkaDefaultAnimatedReferenceFrame_sample(&sampled, t, options->referenceFrameTransforms, options->numReferenceFrameTransforms, options->duration);

            __m128 r = sampled.rotation;
            sampled.scale = oneScale;

            __m128 rw = _mm_shuffle_ps(r, r, 0xFF);
            rw = _mm_shuffle_ps(rw, rw, 0x00);
            __m128 prod = _mm_mul_ps(r, firstRot);
            __m128 vpart = _mm_add_ps(
                _mm_sub_ps(
                    _mm_sub_ps(
                        _mm_mul_ps(_mm_shuffle_ps(r, r, 0xD2), q_c9),
                        _mm_mul_ps(_mm_shuffle_ps(r, r, 0xC9), q_d2)),
                    _mm_mul_ps(rw, firstRot)),
                _mm_mul_ps(qw, r));
            __m128 sum1 = _mm_add_ps(_mm_shuffle_ps(prod, prod, 0x4E), prod);
            __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(sum1, sum1, 0xB1), sum1);
            __m128 wpart = _mm_shuffle_ps(sum2, sum2, 0x00);

            QsTransform relTransform;
            relTransform.translation = _mm_sub_ps(sampled.translation, firstTrans);
            relTransform.rotation = _mm_shuffle_ps(vpart, _mm_unpackhi_ps(vpart, wpart), 0xC4);

            hkaDefaultAnimatedReferenceFrame_extractMotion(options, &relTransform, &prevVec, (__m128*)ostream);
            __m128 res = *(__m128*)ostream;
            ++i;
            char* dataPtr = (char*)frame->referenceFrameSamples.data;
            prevVec = res;
            *(__m128*)(dataPtr + offset) = res;
            offset += 0x10;
            --count;
        } while (count != 0);
    }

    return frame;
}
