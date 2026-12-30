// name: GFxIMEManager::GetMetrics  // src: GUESS (confidence: medium) (the box of the text field with the focus and of its cursor, in screen coordinates)
// Scaleform GFx TextField cursor and bounds calculator
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140dd4b80_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd4b80_state {
    unsigned char _pad_0[0x8];
    char* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd4b80_state) == 0x10, "Struct_140dd4b80_state layout");
}

namespace {
// Struct_140dd4b80_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dd4b80_a1::unk18; class not known)
struct Struct_140dd4b80_a1_unk18 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140dd4b80_a1_unk18) == 0x10, "Struct_140dd4b80_a1_unk18 layout");
}

namespace {
// Struct_140dd4b80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd4b80_a1 {
    unsigned char _pad_0[0x18];
    Struct_140dd4b80_a1_unk18* state;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd4b80_a1) == 0x20, "Struct_140dd4b80_a1 layout");
}

extern "C" void GMatrix2D_EncloseTransform(float* self, float* result, float* rect);  // 140d035f0
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* matrix);  // 140d03aa0
extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960

extern "C" __m128 xmmword_141A2B270;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd4b80(Struct_140dd4b80_a1* a1, __m128* outPosition /* src: GUESS (medium) */, __m128* outBounds /* src: GUESS (medium) */, int indexOffset /* src: GUESS (medium) */) {
    Struct_140dd4b80_state* state = (Struct_140dd4b80_state*)a1->state;
    long long offset = indexOffset;
    char* tf = state->character;
    if (tf) {
        unsigned long long mat[3];
        __m128 enclosed;
        __m128 transformed;
        float rect[4];

        GFxMatrix2D_SetIdentity(mat);
        GFxCharacter_GetWorldMatrix_35960(tf, (unsigned*)mat);

        char* tf1 = a1->state->unk08;
        (*(void (**)(char*, __m128*, unsigned long long*))(*(char**)tf1 + 0x68))(tf1, &transformed, mat);

        __m128 scale = xmmword_141A2B270;
        if (outPosition) {
            *outPosition = _mm_div_ps(transformed, scale);
        }

        char* tf2 = a1->state->unk08;
        long long pos = (*(long long (**)(char*))(*(char**)tf2 + 0x360))(tf2);

        char* tf3 = a1->state->unk08;
        if (pos == -1) {
            pos = (*(long long (**)(char*))(*(char**)tf3 + 0x2F8))(tf3);
        } else {
            pos += (*(long long (**)(char*))(*(char**)tf3 + 0x368))(tf3);
        }

        char* tf4 = a1->state->unk08;
        long long idx = 0;
        if (pos + offset >= 0) {
            idx = pos + offset;
        }
        (*(void (**)(char*, float*, long long, long long, long long))(*(char**)tf4 + 0x388))(tf4, rect, idx, 0, 0);

        enclosed = _mm_setzero_ps();
        GMatrix2D_EncloseTransform((float*)mat, (float*)&enclosed, rect);
        if (outBounds) {
            *outBounds = _mm_div_ps(enclosed, scale);
        }
    }
}
