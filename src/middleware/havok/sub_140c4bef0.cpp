// name: hkaQuantizedAnimation::sampleFullPose  // src: LE_MAP (hkaQuantizedAnimation::sampleFullPose, matched by unique string "TtQuantizedSampleFullPose")
// sub_140c4bef0: decodes one or two quantized frames into pose/float buffers (static and dynamic parts) and blends
// the two when t lies strictly between threshold and 1 - threshold; then writes the per-track weights.
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

// hkQsTransformf: an object the code only passes on; src: FO4_PDB (?sampleFullPose@hkaQuantizedAnimation@@...PEAVhkQsTransformf@@...)
struct hkQsTransformf;

namespace {
// Struct_140c4bef0_header: the quantized animation data header; offsets of the packed sections; src: SHAPE (unk<offset>)
struct Struct_140c4bef0_header {
    unsigned short unk0;                // 00
    unsigned short numTransforms;       // 02  // src: GUESS (confidence: high) (count passed with the pose buffers)
    unsigned short numFloats;           // 04  // src: GUESS (confidence: high) (count passed with the float buffers)
    unsigned short unk6;                // 06
    unsigned short unk8;                // 08
    unsigned short unkA;                // 0A
    unsigned short unkC;                // 0C
    unsigned short unkE;                // 0E
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned short unk14;               // 14
    unsigned short unk16;               // 16
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned short unk1C;               // 1C
    unsigned short staticIndices;               // 1E  src: GUESS (low)
    unsigned short dynamicA;               // 20  src: GUESS (low)
    unsigned short staticValues;               // 22  src: GUESS (low)
    unsigned short dynamicB;               // 24  src: GUESS (low)
    unsigned short dynamicC;               // 26  src: GUESS (low)
};
static_assert(sizeof(Struct_140c4bef0_header) == 0x28, "Struct_140c4bef0_header layout");

// Struct_140c4bef0_timerEntry: one profiler record; src: SHAPE
struct Struct_140c4bef0_timerEntry {
    const void* name;                   // 00
    unsigned int time;                  // 08
    unsigned int unkC;                  // 0C
};
static_assert(sizeof(Struct_140c4bef0_timerEntry) == 0x10, "Struct_140c4bef0_timerEntry layout");

// Struct_140c4bef0_timerStream: the per-thread profiler stream; src: SHAPE
struct Struct_140c4bef0_timerStream {
    void* unk0;                         // 00
    Struct_140c4bef0_timerEntry* cur;   // 08
    void* unk10;                        // 10
    Struct_140c4bef0_timerEntry* end;   // 18
};
static_assert(sizeof(Struct_140c4bef0_timerStream) == 0x20, "Struct_140c4bef0_timerStream layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

extern "C" void CopyReferencePose(void* pose, void* floats, const void* refPose, int numTransforms, const void* refFloats, int numFloats);  // 140bf0740
extern "C" void ScatterStaticFloats(unsigned int* out, const unsigned short* indices, const unsigned int* values, int count);  // 140c4c3b0
extern "C" void hkaQuantizedAnimation_ScatterFloats_Thunk(void* out, const unsigned char* a, const unsigned char* b, const unsigned char* c,
                                                          const unsigned char* frame, int count);
extern "C" long long hkaQuantizedAnimation_ScatterRotations(void* out, const unsigned char* a, const unsigned char* b, int count);  // 140c4c470
extern "C" void hkaBlender_blend_a5410(void* dstOut, const void* srcL, const void* srcR, const __m128* alpha, int n, int blendMode);  // 140ca5410
extern "C" void hkaBlender_blend_a5500(void* dstOut, const void* srcL, const void* srcR, const __m128* alpha, int n, int blendMode, int rotationMode);  // 140ca5500

extern "C" unsigned long DAT_14325a8e0;  // profiler TLS index
extern "C" char DAT_141a15d60;  // "TtQuantizedSampleFullPose"
extern "C" char DAT_1419c09c0;  // profiler end marker
extern "C" float DAT_1420c8160[256];  // byte -> weight table

namespace {

__forceinline void TimerMark(const void* name) {
    Struct_140c4bef0_timerStream* stream = (Struct_140c4bef0_timerStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c4bef0_timerEntry* entry = stream->cur;
    if (entry < stream->end) {
        entry->name = name;
        entry->time = __rdtsc();
        stream->cur = entry + 1;
    }
}

// Decodes the static sections of the header and the dynamic sections of one frame into pose and floats.
__forceinline void SampleFrame(const Struct_140c4bef0_header* header, hkQsTransformf* pose, float* floats,
                               const unsigned char* frame) {
    const unsigned char* data = (const unsigned char*)header;

    int numStatic = header->unk10 + header->unkC;
    int staticIndices = header->staticIndices;
    int staticValues = header->staticValues;
    ScatterStaticFloats((unsigned int*)pose, (const unsigned short*)(data + staticIndices), (const unsigned int*)(data + staticValues), numStatic);
    int nextIndices = staticIndices + numStatic * 2;
    int nextValues = staticValues + numStatic * 4;
    hkaQuantizedAnimation_ScatterRotations(pose, data + nextIndices, data + nextValues, header->unkE);
    ScatterStaticFloats((unsigned int*)floats, (const unsigned short*)(data + (nextIndices + header->unkE * 2)),
                        (const unsigned int*)(data + ((nextValues + header->unkE * 6 + 15) & ~15)), header->unk12);

    int numDynamic = header->unk18 + header->unk14;
    int dynamicA = header->dynamicA;
    int dynamicB = header->dynamicB;
    int dynamicC = header->dynamicC;
    hkaQuantizedAnimation_ScatterFloats_Thunk(pose, data + dynamicA, data + dynamicB, data + dynamicC, frame, numDynamic);
    int nextA = dynamicA + numDynamic * 2;
    hkaQuantizedAnimation_ScatterRotations(pose, data + nextA, frame + numDynamic * 2, header->unk16);
    int count16 = header->unk16 * 2;
    hkaQuantizedAnimation_ScatterFloats_Thunk(floats, data + (count16 + nextA),
                                              data + ((dynamicB + 15 + numDynamic * 4) & ~15),
                                              data + ((dynamicC + 15 + numDynamic * 4) & ~15),
                                              frame + (numDynamic * 2 + count16 * 2 + count16), header->unk1A);
}

}  // namespace

extern "C" void sub_140c4bef0(const Struct_140c4bef0_header* header /* src: GUESS (high) */,
                              const unsigned char* frame0 /* src: GUESS (high) */,
                              const unsigned char* frame1 /* src: GUESS (high) */,
                              hkQsTransformf* poseOut /* src: GUESS (high) */,
                              float* floatsOut /* src: GUESS (high) */,
                              float* transformWeights /* src: GUESS (medium) */,
                              float* floatWeights /* src: GUESS (medium) */,
                              const hkQsTransformf* refPose /* src: GUESS (high) */,
                              const float* refFloats /* src: GUESS (high) */,
                              hkQsTransformf* poseA /* src: GUESS (high) */,
                              hkQsTransformf* poseB /* src: GUESS (high) */,
                              float* floatsA /* src: GUESS (high) */,
                              float* floatsB /* src: GUESS (high) */,
                              float t /* src: GUESS (high) */,
                              unsigned char normalize /* src: GUESS (medium) (an hkBool byte: any nonzero means yes) */,
                              float threshold /* src: GUESS (medium) */) {
    TimerMark(&str_TtQuantizedSampleFullPose);

    const float oneMinusThreshold = 1.0f - threshold;
    const unsigned char* frames[2] = {frame0, frame1};

    for (int pass = 0; pass < 2; ++pass) {
        hkQsTransformf* pose;
        float* floats;
        int frameIndex;
        if (pass == 0) {
            if (t > threshold) {
                if (t >= oneMinusThreshold)
                    continue;
                pose = poseA;
                floats = floatsA;
            } else {
                pose = poseOut;
                floats = floatsOut;
            }
            frameIndex = 0;
        } else {
            if (!(t > threshold))
                continue;
            if (t < oneMinusThreshold) {
                pose = poseB;
                floats = floatsB;
            } else {
                pose = poseOut;
                floats = floatsOut;
            }
            frameIndex = 1;
        }
        CopyReferencePose(pose, floats, refPose, header->numTransforms, refFloats, header->numFloats);
        SampleFrame(header, pose, floats, frames[frameIndex]);
    }

    if (t > threshold && t < oneMinusThreshold) {
        __m128 poseWeight = _mm_set1_ps(t);
        hkaBlender_blend_a5500(poseOut, poseA, poseB, &poseWeight, header->numTransforms, 0, normalize != 0);
        __m128 floatWeight = _mm_set1_ps(t);
        hkaBlender_blend_a5410(floatsOut, floatsA, floatsB, &floatWeight, header->numFloats, 0);
    }

    const unsigned char* transformIndices = (const unsigned char*)(header + 1);
    for (int i = 0; i < header->numTransforms; ++i)
        transformWeights[i] = DAT_1420c8160[transformIndices[i]];
    const unsigned char* floatIndices = transformIndices + header->numTransforms;
    for (int i = 0; i < header->numFloats; ++i)
        floatWeights[i] = DAT_1420c8160[floatIndices[i]];

    TimerMark(&str_Et);
}
