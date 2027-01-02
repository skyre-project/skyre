// name: GFxCharacter::GetWorldCxform  // src: GUESS (confidence: medium) (the colour transform joined with those of the parents)
// sub_140d357c0: recurse on node+0x30 chain; tail-call sub_140d6e3e0(out, node+0x38) or copy 32 bytes to out
#include <windows.h>
#include "types/GRenderer__Cxform.h"
#include "types/GFxCharacter.h"
#include <intrin.h>

extern "C" long long GRenderer_Cxform_Concatenate(void* dst, void* src);  // 140d6e3e0

extern "C" long long sub_140d357c0(GFxCharacter* self, GRenderer__Cxform* dest /* src: GUESS (high) */) {
    char* result = (char*)self->pParent;
    char* unk38 = (char*)&self->ColorTransform;
    if (result) {
        sub_140d357c0((GFxCharacter*)result, dest);
        return GRenderer_Cxform_Concatenate(dest, unk38);
    }
    _mm_storeu_si128((__m128i*)dest, _mm_loadu_si128((const __m128i*)unk38));
    _mm_storeu_si128((__m128i*)&dest->M_[16], _mm_loadu_si128((const __m128i*)&self->ColorTransform[16]));
    return (long long)result;
}
