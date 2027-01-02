// name: hkaInterleavedUncompressedAnimation::samplePartialTracks  // src: HAVOK_SDK (vtable slot 0x4 of hkaInterleavedUncompressedAnimation, declared by hkaAnimation: void samplePartialTracks(float time, std::uint32_t maxNumTransformTracks, void* transformTracksOut, std::uint32_t maxNumFloatTracks, void* floatTracksOut, hkaChunkCache* cache))
// Reconstruct sub_140c4a1b0: sample animation pose (transforms and float tracks) at time a2.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_140c4a1b0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c4a1b0_vftable {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c4a1b0_vftable) == 0x58, "Struct_140c4a1b0_vftable layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" float DAT_141b5be28;
extern "C" char DAT_1419c09c0[];

extern "C" void hkaInterleavedUncompressedAnimation_samplePartialWithDataChunks(unsigned int a1, float delta, unsigned int maxTransformTracks, void* transformTracksOut, unsigned int maxFloatTracks, void* floatTracksOut, void* dataChunks, int numDataChunks);  // 140c4ac00

namespace {

struct Transform48 {
    __m128 row0;
    __m128 row1;
    __m128 row2;
};

struct AnimBinding {
    Struct_140c4a1b0_vftable* vftable;
    char pad08[0x0C];
    float duration;                     // +0x14
    int numTransformTracks;             // +0x18
    int numFloatTracks;                 // +0x1C
    char pad20[0x18];
    Transform48* transforms;            // +0x38
    int numTransforms;                  // +0x40
    int pad44;                          // +0x44
    float* floats;                      // +0x48
    int numFloats;                      // +0x50
};

}  // namespace

extern "C" void sub_140c4a1b0(
    AnimBinding* self,
    float time,
    unsigned int maxTransformTracks,
    Transform48* transformTracksOut,
    unsigned int maxFloatTracks,
    float* floatTracksOut) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = "TtsamplePose";
        cur->timeStamp = __rdtsc();
        tls->end = (char *)(uint64_t)&cur->next;
    }

    if (time >= self->duration) {
        for (unsigned int i = 0; i < maxTransformTracks; ++i) {
            int idx = self->numTransforms - self->numTransformTracks + i;
            transformTracksOut[i] = self->transforms[idx];
        }
        for (unsigned int j = 0; j < maxFloatTracks; ++j) {
            int idx = self->numFloats - self->numFloatTracks + j;
            floatTracksOut[j] = self->floats[idx];
        }
    } else {
        int numFrames = (*(int(__fastcall**)(AnimBinding*))(self->vftable)->unk40)(self);
        float scaled = (time / self->duration) * (float)(unsigned int)(numFrames - 1);
        unsigned int maxFrame = numFrames - 2;
        unsigned int frame = (unsigned int)(int64_t)scaled;
        float delta;
        if (frame > maxFrame) {
            delta = kFloat_1_copy10;
            frame = maxFrame;
        } else {
            scaled -= (float)(int64_t)frame;
            delta = 0.0f;
            if (scaled >= 0.0f) {
                delta = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(scaled), _mm_set_ss(kFloat_1_copy10)));
            }
        }

        __m128 weights[3];
        (*(void(__fastcall**)(AnimBinding*, unsigned int, float, void*, int))(self->vftable)->unk50)(
            self, frame, delta, weights, 3);
        hkaInterleavedUncompressedAnimation_samplePartialWithDataChunks(frame, delta, maxTransformTracks, transformTracksOut, maxFloatTracks, floatTracksOut, weights, 3);
    }

    hkMonitorStream* tlsEnd = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* curEnd = (hkMonitorStream__TimerCommand*)tlsEnd->end;
    if ((uint64_t)curEnd < ((unsigned long long)tlsEnd->capacityMinusPadding)) {
        curEnd->name = str_Et;
        curEnd->timeStamp = __rdtsc();
        tlsEnd->end = (char *)(uint64_t)&curEnd->next;
    }
}
