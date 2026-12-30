// name: UI_element::UI_element  // src: GUESS (confidence: high) (copy-constructs fields from src, sets UI_element vtable, returns this, copies embedded sub-object)
// sub_14012ddc0 -- UI_element copy constructor (0x58-byte object): vtable, 3 flag bytes, a
// 16-byte float block (+0xc..+0x1c), qword/dword/qword, an embedded sub-object copy-constructed by
// sub_14012c5c0 at +0x38, and a trailing dword at +0x50.  Returns this.
#include "types/UI_element.h"
#include <xmmintrin.h>

namespace {
// Struct_14012ddc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14012ddc0_self {
    unsigned char _pad_0[0x50];
    unsigned int unk50;                 // 50
};
static_assert(sizeof(Struct_14012ddc0_self) == 0x54, "Struct_14012ddc0_self layout");
}

namespace {
// Struct_14012ddc0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012ddc0_src {
    unsigned char _pad_0[0xC];
    unsigned int left;                 // 0C  src: GUESS (medium)
    unsigned char top[0x4];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char right[0x4];           // 14  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char bottom[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long viewport;           // 20  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;           // 30
    unsigned char children[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14012ddc0_src) == 0x58, "Struct_14012ddc0_src layout");
}
extern "C" char vtbl_141b59808[];   // UI_element::vftable
extern "C" void std_vector_T_ctor_2c5c0(void* dst, const void* src);  // 14012c5c0

extern "C" void* sub_14012ddc0(UI_element* self, const Struct_14012ddc0_src* src) {
  *(void**)self = vtbl_141b59808;
  ((char*)self)[8] = ((const char*)src)[8];
  ((char*)self)[9] = ((const char*)src)[9];
  ((char*)self)[10] = ((const char*)src)[10];
  unsigned w = (const unsigned int)src->left;
  __m128 c = _mm_load_ss((const float*)&src->bottom);
  __m128 b = _mm_load_ss((const float*)&src->right);
  __m128 a = _mm_load_ss((const float*)&src->top);
  _mm_store_ss((float*)&self->top, a);
  _mm_store_ss((float*)&self->right, b);
  _mm_store_ss((float*)&self->bottom, c);
  *(unsigned*)&self->left = w;  // src: GUESS (confidence: low) (read off the code: member none)
  *(unsigned long long*)&self->viewport = (const unsigned long long)src->viewport;
  self->unk28 = (const unsigned int)src->unk28;
  *(unsigned long long*)&self->button3 = (const unsigned long long)src->unk30;
  std_vector_T_ctor_2c5c0((char*)&self->childrenBegin, (const char*)&src->children);
  *(unsigned*)&((Struct_14012ddc0_self*)self)->unk50 = (const unsigned int)src->unk50;
  return (char*)self;
}
