// name: hkQsTransform::SetFromMatrix  // src: GUESS (confidence: medium) (copies translation from src+0x30 matrix row 3, sets scale at +0x20 to identity, rotation via helper)
// sub_140aa8220 -- sub_140aa4730(self+0x10); self[0..0x10) = src[0x30..0x40); self[0x20..0x30) = {1,1,1,1}.
#include <xmmintrin.h>

namespace {
// Struct_140aa8220_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa8220_src {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa8220_src) == 0x38, "Struct_140aa8220_src layout");
}

namespace {
// Struct_140aa8220_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa8220_self {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa8220_self) == 0x28, "Struct_140aa8220_self layout");
}
extern "C" void hkQuaternion_set(void* p, void*);  // 140aa4730

namespace {
struct __declspec(align(16)) V4 {
    float f[4];
};
}

extern "C" void sub_140aa8220(Struct_140aa8220_self* self, Struct_140aa8220_src* src /* src: GUESS (medium) */) {
    hkQuaternion_set(&self->rotation, src);
    *(V4*)self = *(V4*)src->translation;
    V4 one = {{1.0f, 1.0f, 1.0f, 1.0f}};  // src: GUESS (medium) (unit scale vector written to +0x20)
    *(V4*)&self->scale = one;
}
