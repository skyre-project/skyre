// name: GFxMovieRoot::TranslateToScreen_140d53e20  // src: SCALEFORM_SDK (slot 63 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d53e20: finds the first slot whose key is zero, gets that character's world matrix, combines it with the owner's
// matrix and the given transform, and writes the bounds of the scaled input rectangle under the result.
#include "types/GFxMovieRoot.h"

#include <cstddef>
#include <cstring>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d53e20_slot: one 0x10-byte entry of the owner's slot table; src: SHAPE (class not known)
struct Struct_140d53e20_slot {
    unsigned int key;                   // 00  zero is the one this function looks for
    unsigned int _pad_4;                // 04
    void* target;                       // 08  the character the slot holds
};
static_assert(sizeof(Struct_140d53e20_slot) == 0x10, "Struct_140d53e20_slot layout");
static_assert(offsetof(Struct_140d53e20_slot, target) == 0x8, "Struct_140d53e20_slot::target offset");

// Struct_140d53e20_owner: the fields this function uses of its owner (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140d53e20_owner {
    unsigned char _pad_0[0x40];
    Struct_140d53e20_slot* slots;       // 40  array of slotCount entries
    unsigned long long slotCount;       // 48
    unsigned char _pad_50[0x98];
    float matrix[6];  // E8  2x3 matrix
};
static_assert(sizeof(Struct_140d53e20_owner) == 0x100, "Struct_140d53e20_owner layout");
static_assert(offsetof(Struct_140d53e20_owner, slots) == 0x40, "Struct_140d53e20_owner::slots offset");
static_assert(offsetof(Struct_140d53e20_owner, slotCount) == 0x48, "Struct_140d53e20_owner::slotCount offset");
static_assert(offsetof(Struct_140d53e20_owner, matrix) == 0xE8, "Struct_140d53e20_owner::matrix offset");

// FindKeylessTarget: the target of the first slot whose key is zero, or null if there is none; src: GUESS (confidence: low) (the lookup only; what key zero means is not known)
__forceinline void* FindKeylessTarget(GFxMovieRoot* self) {
    const unsigned long long count = self->MovieLevels_Size;
    for (unsigned long long i = 0; i < count; ++i) {
        if ((*(Struct_140d53e20_slot**)&self->MovieLevels)[i].key == 0)
            return (*(Struct_140d53e20_slot**)&self->MovieLevels)[i].target;
    }
    return nullptr;
}
}  // namespace

extern "C" void GFxMatrix2D_SetIdentity(float* matrix);  // 140d03aa0: GFxMatrix2D::SetIdentity  // src: GUESS (confidence: medium) (writes the identity into a 2x3 float matrix)
extern "C" void GFxCharacter_GetWorldMatrix_35960(void* character, float* matrix);  // 140d35960: GetWorldMatrix
extern "C" void GMatrix2D_Prepend(float* matrix, const float* other);  // 140d039e0: GMatrix2D::Prepend  // src: SCALEFORM_SDK
extern "C" void GMatrix2D_EncloseTransform(float* matrix, float* outBounds, float* rect);  // 140d035f0: GMatrix2D::EncloseTransform  // src: GUESS (confidence: high) (the rectangle around the four corners after the transform)

extern "C" float DAT_141a2b270[4];  // per-component scale applied to the input rectangle

extern "C" float* sub_140d53e20(
    GFxMovieRoot* self /* src: GUESS (high) */,
    float* outBounds /* src: GUESS (high) */,
    const float* rect /* src: GUESS (high) (four floats, read as one vector) */,
    float* transform /* src: GUESS (high) (2x3 matrix) */) {
    void* character = FindKeylessTarget(self);

    float worldMatrix[6];
    GFxMatrix2D_SetIdentity(worldMatrix);
    GFxCharacter_GetWorldMatrix_35960(character, worldMatrix);

    float matrix[6];
    std::memcpy(matrix, ((float*)&self->ViewportMatrix_M_), sizeof(matrix));
    GMatrix2D_Prepend(matrix, transform);
    GMatrix2D_Prepend(matrix, worldMatrix);

    const __m128 inRect = _mm_loadu_ps(rect);
    unsigned long long* outWords = reinterpret_cast<unsigned long long*>(outBounds);
    outWords[0] = 0;
    outWords[1] = 0;

    alignas(16) float scaledRect[4];
    _mm_store_ps(scaledRect, _mm_mul_ps(inRect, _mm_loadu_ps(kVec4_20)));
    GMatrix2D_EncloseTransform(matrix, outBounds, scaledRect);
    return outBounds;
}
