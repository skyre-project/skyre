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
    void* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d91fe0_unk118) == 0x188, "Struct_140d91fe0_unk118 layout");
}

namespace {
// Struct_140d91fe0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d91fe0_a2 {
    long long topLeft;                    // 00  src: GUESS (medium)
    long long bottomRight;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d91fe0_a2) == 0x10, "Struct_140d91fe0_a2 layout");
}

extern "C" unsigned char GFxTextEditorKit_CalcCursorRectOnScreen(void* a, long long b, void* c, void* d, void* e, unsigned char f, void* g);  // 140e511a0: 7th: retail passes 0
extern "C" unsigned int GFxTextDocView_GetHScrollOffset(void* p);  // 140e4d5c0
extern "C" unsigned int GFxTextDocView_GetVScrollOffset(void* p);  // 140e4dee0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d91fe0(GFxEditTextCharacter* self, Struct_140d91fe0_a2* out /* src: GUESS (medium) */, long long keyId /* src: GUESS (medium) */, float* hScrollOut /* src: GUESS (medium) */, float* vScrollOut /* src: GUESS (medium) */) {
    void* unk180 = ((Struct_140d91fe0_unk118*)self->textDocView)->editorKit;
    if (unk180) {
        __m128i cursorRect = _mm_setzero_si128();
        if (GFxTextEditorKit_CalcCursorRectOnScreen(unk180, keyId, &cursorRect, 0, 0, 0, 0)) {
            if (hScrollOut)
                *hScrollOut = GFxTextDocView_GetHScrollOffset(self->textDocView);
            if (vScrollOut)
                *vScrollOut = GFxTextDocView_GetVScrollOffset(self->textDocView);
            _mm_storeu_si128((__m128i*)out, cursorRect);
            return out;
        }
    }
    if (hScrollOut)
        *(unsigned int*)hScrollOut = 0;
    if (vScrollOut)
        *(unsigned int*)vScrollOut = 0;
    out->topLeft = 0;
    out->bottomRight = 0;
    return out;
}
