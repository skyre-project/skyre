// name: GFxCharacter::GetWorldCxform  // src: GUESS (confidence: medium) (the colour transform joined with those of the parents)
// sub_140d357c0: recurse on node+0x30 chain; tail-call sub_140d6e3e0(out, node+0x38) or copy 32 bytes to out
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140d357c0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GFxCharacter (confidence: medium), field names from there)
struct Struct_140d357c0_a1 {
    unsigned char _pad_0[0x30];
    long long pParent;                    // 30
    unsigned char ColorTransform[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d357c0_a1) == 0x50, "Struct_140d357c0_a1 layout");
}

namespace {
// Struct_140d357c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d357c0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char addTerms[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d357c0_a2) == 0x18, "Struct_140d357c0_a2 layout");
}

extern "C" long long GRenderer_Cxform_Concatenate(void* dst, void* src);  // 140d6e3e0

extern "C" long long sub_140d357c0(Struct_140d357c0_a1* self, Struct_140d357c0_a2* dest /* src: GUESS (high) */) {
    char* result = (char*)self->pParent;
    char* unk38 = (char*)&self->ColorTransform;
    if (result) {
        sub_140d357c0((Struct_140d357c0_a1*)result, dest);
        return GRenderer_Cxform_Concatenate(dest, unk38);
    }
    _mm_storeu_si128((__m128i*)dest, _mm_loadu_si128((const __m128i*)unk38));
    _mm_storeu_si128((__m128i*)&dest->addTerms, _mm_loadu_si128((const __m128i*)&self->unk48));
    return (long long)result;
}
