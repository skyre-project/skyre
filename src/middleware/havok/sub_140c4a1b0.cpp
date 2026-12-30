// name: hkaInterleavedUncompressedAnimation::samplePartialTracks  // src: HAVOK_SDK (vtable slot 0x4 of hkaInterleavedUncompressedAnimation, declared by hkaAnimation: void samplePartialTracks(float time, std::uint32_t maxNumTransformTracks, void* transformTracksOut, std::uint32_t maxNumFloatTracks, void* floatTracksOut, hkaChunkCache* cache))
// Reconstruct sub_140c4a1b0: sample animation pose (transforms and float tracks) at time a2.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c4a1b0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c4a1b0_vftable {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c4a1b0_vftable) == 0x58, "Struct_140c4a1b0_vftable layout");
}

namespace {
// Struct_140c4a1b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c4a1b0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c4a1b0_cur) == 0x18, "Struct_140c4a1b0_cur layout");
}

namespace {
// Struct_140c4a1b0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c4a1b0_curEnd {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c4a1b0_curEnd) == 0x18, "Struct_140c4a1b0_curEnd layout");
}

namespace {
// Struct_140c4a1b0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c4a1b0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c4a1b0_tls) == 0x20, "Struct_140c4a1b0_tls layout");
}

namespace {
// Struct_140c4a1b0_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c4a1b0_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c4a1b0_tlsEnd) == 0x20, "Struct_140c4a1b0_tlsEnd layout");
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
    Struct_140c4a1b0_tls* tls = (Struct_140c4a1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c4a1b0_cur* cur = (Struct_140c4a1b0_cur*)tls->streamCursor;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->timerName = "TtsamplePose";
        cur->timeStamp = __rdtsc();
        tls->streamCursor = (uint64_t)&cur->nextCommand;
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

    Struct_140c4a1b0_tlsEnd* tlsEnd = (Struct_140c4a1b0_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c4a1b0_curEnd* curEnd = (Struct_140c4a1b0_curEnd*)tlsEnd->streamCursor;
    if ((uint64_t)curEnd < tlsEnd->streamEnd) {
        curEnd->timerName = str_Et;
        curEnd->timeStamp = __rdtsc();
        tlsEnd->streamCursor = (uint64_t)&curEnd->nextCommand;
    }
}
