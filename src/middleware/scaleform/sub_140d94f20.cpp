// name: GFxEditTextCharacter::IsUrlUnderMouseCursor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.755; declared bool GFxEditTextCharacter::IsUrlUnderMouseCursor(unsigned int,GPoint<float> *,GRange *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d94f20: vtable lookup of a 2-float entry, helper chain, optional out-pair write, returns chained result.
#include "types/GRange.h"
#include "types/GFxEditTextCharacter.h"
#include "array_element.h"
#include <stdint.h>

namespace {
// Struct_140d94f20_result_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d94f20_result_h {
    unsigned char _pad_0[0x9C8];
    unsigned char mouseStates[0x8];  // 9C8  src: GUESS (medium)
};
}

namespace {
// Struct_140d94f20_result_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d94f20_result_el {
    unsigned char position[0x30];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140d94f20_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d94f20_p {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d94f20_p) == 0x8, "Struct_140d94f20_p layout");
}

extern "C" void GFxCharacter_GetWorldMatrix_35960(char* self, unsigned* out);  // 140d35960
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GFxMatrix2D_SetIdentity(float* out);  // 140d03aa0
extern "C" void GMatrix2D_TransformByInverse(float* self, float* result, float* point);  // 140d03ee0
extern "C" __int64 Scaleform_Render_Text_DocView_IsUrlAtPoint(void* a, float x, float y, __int64 d);  // 140e4f0b0: point in xmm1/xmm2

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140d94f20(GFxEditTextCharacter* self, unsigned mouseIndex /* src: GUESS (low) */, float* out /* src: GUESS (medium) */, GRange* range) {
    float rootPoint[2];
    float localPoint[2];
    float matrix[6];
    unsigned long long unusedLow;
    void* unusedHigh;
    unsigned idx = mouseIndex;
    __int64 result = ((__int64 (*)(char*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetMovieRoot)((char*)self);
    if (result) {
        Struct_140d94f20_p* p;
        if (idx >= 4)
            p = (Struct_140d94f20_p*)(uintptr_t)0x20;
        else
            p = (Struct_140d94f20_p*)ARRAY_ELEMENT(Struct_140d94f20_result_el, ((Struct_140d94f20_result_h*)result)->mouseStates, idx);
        rootPoint[0] = p->x;
        rootPoint[1] = p->y;
        GFxMatrix2D_SetIdentity(matrix);
        GFxCharacter_GetWorldMatrix_35960((char*)self, (unsigned*)matrix);
        GMatrix2D_TransformByInverse(matrix, localPoint, rootPoint);
        if (out) {
            out[0] = localPoint[0];
            out[1] = localPoint[1];
        }
        return Scaleform_Render_Text_DocView_IsUrlAtPoint(self->textDocView, localPoint[0], localPoint[1], (__int64)range);  // retail xmm1/xmm2 = v15
    }
    return result;
}
