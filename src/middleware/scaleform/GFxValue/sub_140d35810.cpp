// name: GFxCharacter::GetWorldMatrix3D  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.716, 2 matched callees agree; declared void GFxCharacter::GetWorldMatrix3D(GMatrix3D *)const)
// sub_140d35810: recursive chain walk; combines 4x16-byte block of *a2 with helper result, or copies helper result into a2.
#include "types/GMatrix3D.h"
#include "types/GFxCharacter.h"
#include <intrin.h>

namespace {
// Struct_140d35810_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d35810_out_2 {
    float xAxis;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140d35810_out_2) == 0x4, "Struct_140d35810_out_2 layout");
}

namespace {
// Struct_140d35810_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d35810_out {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
};
static_assert(sizeof(Struct_140d35810_out) == 0x34, "Struct_140d35810_out layout");
}

namespace {
// Struct_140d35810_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d35810_v9 {
    unsigned char _pad_0[0x10];
    float yAxis;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    float zAxis;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float translation;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140d35810_v9) == 0x34, "Struct_140d35810_v9 layout");
}

namespace {
// Struct_140d35810_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d35810_self {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_140d35810_self) == 0x38, "Struct_140d35810_self layout");
}
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* GFxCharacter_GetLocalMatrix3D(void* self, void* buf);  // 140d33d30
extern "C" void MultiplyMatrix4x4(void* dst, void* a, void* b);  // 140d015b0
extern "C" void sub_140d35810(GFxCharacter* a1, GMatrix3D* product);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d35810(GFxCharacter* node /* src: GUESS (low) */, GMatrix3D* product /* src: GUESS (medium) */) {
    GFxCharacter* self = node;
    GMatrix3D* out = product;
    void* parent = self->pParent;
    if (parent) {
        sub_140d35810((GFxCharacter*)parent, out);
        char buf[64];
        void* localMat = GFxCharacter_GetLocalMatrix3D(node, buf);
        __m128 t0 = _mm_loadu_ps(&out->M_[0][0]);
        __m128 t1 = _mm_loadu_ps(&out->M_[1][0]);
        __m128 t2 = _mm_loadu_ps(&out->M_[2][0]);
        __m128 t3 = _mm_loadu_ps(&out->M_[3][0]);
        __m128 rowBlock[4];
        rowBlock[0] = t0;
        rowBlock[1] = t1;
        rowBlock[2] = t2;
        rowBlock[3] = t3;
        MultiplyMatrix4x4(product, localMat, rowBlock);
    } else {
        char buf[64];
        Struct_140d35810_v9* localView = (Struct_140d35810_v9*)GFxCharacter_GetLocalMatrix3D(node, buf);
        _mm_storeu_ps(&out->M_[0][0], _mm_loadu_ps(&((Struct_140d35810_out_2*)localView)->xAxis));
        _mm_storeu_ps(&out->M_[1][0], _mm_loadu_ps(&localView->yAxis));
        _mm_storeu_ps(&out->M_[2][0], _mm_loadu_ps(&localView->zAxis));
        _mm_storeu_ps(&out->M_[3][0], _mm_loadu_ps(&localView->translation));
    }
}
