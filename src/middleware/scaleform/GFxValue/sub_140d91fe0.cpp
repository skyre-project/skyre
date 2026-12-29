// name: GFxEditTextCharacter::GetCursorBounds  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.695, 2 matched callees agree; declared GRect<float> GFxEditTextCharacter::GetCursorBounds(unsigned __int64,float *,float *))
#include "types/GFxEditTextCharacter.h"
#include <intrin.h>
// sub_140d91fe0: query via sub_140e511a0; on success write out-floats and 16-byte result, else zero all outputs.
#include <windows.h>
#include <emmintrin.h>

namespace {
// Struct_140d91fe0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d91fe0_unk118 {
    unsigned char _pad_0[0x180];
    void* unk180;  // 180
};
static_assert(sizeof(Struct_140d91fe0_unk118) == 0x188, "Struct_140d91fe0_unk118 layout");
}

namespace {
// Struct_140d91fe0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d91fe0_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d91fe0_a2) == 0x10, "Struct_140d91fe0_a2 layout");
}

extern "C" unsigned char GFxTextEditorKit_CalcCursorRectOnScreen(void* a, long long b, void* c, void* d, void* e, unsigned char f, void* g);  // 140e511a0: 7th: retail passes 0
extern "C" unsigned int GFxTextDocView_GetHScrollOffset(void* p);  // 140e4d5c0
extern "C" unsigned int GFxTextDocView_GetVScrollOffset(void* p);  // 140e4dee0

extern "C" void* sub_140d91fe0(GFxEditTextCharacter* self, Struct_140d91fe0_a2* out /* src: GUESS (medium) */, long long keyId /* src: GUESS (medium) */, float* a4, float* a5) {
    void* unk180 = ((Struct_140d91fe0_unk118*)self->unk118)->unk180;
    if (unk180) {
        __m128i v10 = _mm_setzero_si128();
        if (GFxTextEditorKit_CalcCursorRectOnScreen(unk180, keyId, &v10, 0, 0, 0, 0)) {
            if (a4)
                *a4 = GFxTextDocView_GetHScrollOffset(self->unk118);
            if (a5)
                *a5 = GFxTextDocView_GetVScrollOffset(self->unk118);
            _mm_storeu_si128((__m128i*)out, v10);
            return out;
        }
    }
    if (a4)
        *(unsigned int*)a4 = 0;
    if (a5)
        *(unsigned int*)a5 = 0;
    out->unk00 = 0;
    out->unk08 = 0;
    return out;
}
