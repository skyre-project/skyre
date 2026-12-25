// name: BSFaceGenAnimationData::SampleFrameAtTime  // src: GUESS (confidence: low) (30fps frame index from time, tail fade-out to zero, reports whether output changed)
// sub_140243790: sample a 16-float frame buffer at time t with tail fade-out, returning true if output changed
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>

namespace {
struct AnimData {
    uint32_t count;
    int32_t offset;
    uint64_t pad08;
    float** frames;
};
}

extern "C" bool sub_140243790(const AnimData* self, float time, float* out) {
    int32_t offset = self->offset;  // src: GUESS (medium)
    bool changed = false;
    int32_t negOffset = -offset;  // src: GUESS (medium)

    float lead = (offset < 0) ? ((float)negOffset * 0.033333335f) : 0.0f;  // src: GUESS (medium)
    float t = time + lead;  // src: GUESS (medium)
    float lead2 = (offset < 0) ? ((float)negOffset * 0.033333335f) : 0.0f;  // src: GUESS (medium)

    uint32_t count = self->count;
    float span = (float)(int32_t)count * 0.033333335f;  // src: GUESS (medium)

    float** frames;
    if (t <= (span + lead2) + 0.2f && (frames = self->frames) != nullptr && frames[0] != nullptr) {
        float negScaled = (float)negOffset * 0.033333335f;  // src: GUESS (medium)
        float lead3 = (offset < 0) ? negScaled : 0.0f;  // src: GUESS (medium)
        float localT = t - lead3;  // src: GUESS (medium)
        float weight = 1.0f;
        uint32_t idx = (uint32_t)(int64_t)(localT * 29.999998f);  // src: GUESS (medium)
        if (idx >= count) {
            float lead4 = (offset < 0) ? negScaled : 0.0f;  // src: GUESS (medium)
            idx = count - 1;
            float fade = 1.0f - ((t - ((span + lead4) + 0.2f)) * 5.0f);
            fade = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(fade), _mm_setzero_ps()));
            weight = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(fade), _mm_set_ss(1.0f)));
            if (count <= 1) {
                idx = 0;
            }
        }

        float* frame = frames[idx];
        for (uint32_t i = 0; i < 16; ++i) {
            if ((weight * frame[i]) != out[i]) {
                changed = true;
                i = 16;
            }
        }

        if (weight == 1.0f) {
            memcpy_s(out, 0x40, frame, 0x40);
            return changed;
        } else {
            out[0] = weight * frame[0];
            out[1] = weight * self->frames[idx][1];
            out[2] = weight * self->frames[idx][2];
            out[3] = weight * self->frames[idx][3];
            out[4] = weight * self->frames[idx][4];
            out[5] = weight * self->frames[idx][5];
            out[6] = weight * self->frames[idx][6];
            out[7] = weight * self->frames[idx][7];
            out[8] = weight * self->frames[idx][8];
            out[9] = weight * self->frames[idx][9];
            out[10] = weight * self->frames[idx][10];
            out[11] = weight * self->frames[idx][11];
            out[12] = weight * self->frames[idx][12];
            out[13] = weight * self->frames[idx][13];
            out[14] = weight * self->frames[idx][14];
            out[15] = weight * self->frames[idx][15];
            return changed;
        }
    } else {
        for (uint32_t i = 0; i < 16; ++i) {
            if (0.0f != out[i]) {
                changed = true;
                i = 16;
            }
        }
        memset(out, 0, 0x40);
        return changed;
    }
}
