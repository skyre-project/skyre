// name: hkbGeneratorOutput_AccumulateFloats  // src: GUESS (confidence: medium) (adds weighted float slot values into an indexed array; hkbClipGenerator's sampling uses it)
// sub_140b1da70: accumulates weighted float values into an indexed destination array
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140b1da70_indices: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140b1da70_indices {
    unsigned char _pad_0[0x2];
    short unk02;                        // 02
    short unk04;                        // 04
    short unk06;                        // 06
};
}

extern "C" float DAT_141867468;
extern "C" float DAT_141b5be28;

namespace {
struct IndexTable {
    char pad[0x30];
    int16_t* indices;
    uint32_t count;
};
}

extern "C" void sub_140b1da70(
    int a1,
    const float* source /* src: GUESS (medium) */,
    int boundCount /* src: GUESS (medium) */,
    const IndexTable* indexTable /* src: GUESS (medium) */,
    float weight /* src: GUESS (medium) */,
    float* dest /* src: GUESS (medium) */) {
    bool no_map = (indexTable->count == 0);
    int i = 0;
    float magic = kFloat_3p40282e38;
    __m128 one = _mm_set_ss(kFloat_1_copy10);

    if (a1 >= 4) {
        int i2 = 2;
        int64_t byte_off = 0;
        const float* src = source + 2;
        int limit = a1 - 3;
        do {
            int idx0 = no_map ? i : *(const int16_t*)((const char*)indexTable->indices + byte_off);
            if (idx0 < boundCount) {
                float cur = dest[idx0];
                int neq = (cur != magic) ? 1 : 0;
                float factor = _mm_cvtss_f32(_mm_min_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), neq), one));
                dest[idx0] = (factor * cur) + (weight * src[-2]);
            }

            int idx1 = no_map ? (i2 - 1) : *(const int16_t*)&((Struct_140b1da70_indices*)((char*)indexTable->indices + byte_off))->unk02;
            if (idx1 < boundCount) {
                float cur = dest[idx1];
                int neq = (cur != magic) ? 1 : 0;
                float factor = _mm_cvtss_f32(_mm_min_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), neq), one));
                dest[idx1] = (factor * cur) + (weight * src[-1]);
            }

            int idx2 = no_map ? i2 : *(const int16_t*)&((Struct_140b1da70_indices*)((char*)indexTable->indices + byte_off))->unk04;
            if (idx2 < boundCount) {
                float cur = dest[idx2];
                int neq = (cur != magic) ? 1 : 0;
                float factor = _mm_cvtss_f32(_mm_min_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), neq), one));
                dest[idx2] = (factor * cur) + (weight * src[0]);
            }

            int idx3 = no_map ? (i2 + 1) : *(const int16_t*)&((Struct_140b1da70_indices*)((char*)indexTable->indices + byte_off))->unk06;
            if (idx3 < boundCount) {
                float cur = dest[idx3];
                int neq = (cur != magic) ? 1 : 0;
                float factor = _mm_cvtss_f32(_mm_min_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), neq), one));
                dest[idx3] = (factor * cur) + (weight * src[1]);
            }

            byte_off += 8;
            src += 4;
            i += 4;
            i2 += 4;
        } while (i < limit);
    }

    if (i < a1) {
        int64_t byte_off = 2LL * i;
        const float* src = source + i;
        do {
            int idx = no_map ? i : *(const int16_t*)((const char*)indexTable->indices + byte_off);
            if (idx < boundCount) {
                float cur = dest[idx];
                int neq = (cur != magic) ? 1 : 0;
                float factor = _mm_cvtss_f32(_mm_min_ss(_mm_cvtsi32_ss(_mm_setzero_ps(), neq), one));
                dest[idx] = (factor * cur) + (weight * (*src));
            }
            byte_off += 2;
            ++src;
            ++i;
        } while (i < a1);
    }
}
