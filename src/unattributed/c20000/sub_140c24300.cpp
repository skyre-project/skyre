// name: WriteCommandRecord  // src: GUESS (confidence: low) (writes two 16-byte vectors and an opcode byte to a cursor, then advances it by 0x20)
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c24300_out_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c24300_out_2 {
    unsigned char _pad_0[0x20];
    unsigned char nextOutput[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c24300_out_2) == 0x28, "Struct_140c24300_out_2 layout");
}

namespace {
// Struct_140c24300_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c24300_out {
    unsigned char _pad_0[0x10];
    unsigned char vector[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c24300_out) == 0x18, "Struct_140c24300_out layout");
}

namespace {
// Struct_140c24300_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c24300_cursor {
    void* current;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c24300_cursor) == 0x8, "Struct_140c24300_cursor layout");
}

extern "C" float DAT_141829400[];

extern "C" void sub_140c24300(__m128* src /* src: GUESS (medium) */, __m128* value /* src: GUESS (medium) */, Struct_140c24300_cursor* cursor /* src: GUESS (medium) */) {
    Struct_140c24300_out* out = (Struct_140c24300_out*)cursor->current;  // src: GUESS (medium) buffer position read from cursor
    *(__m128*)out = *src;
    float first = *(float*)out;  // src: GUESS (low)
    __m128 vec = *value;  // src: GUESS (low)
    first = first + kFloat_1p192093em7[0];
    *(__m128*)out->vector = vec;
    *(float*)out = first;
    *(unsigned char*)out = 0x1a;
    cursor->current = ((Struct_140c24300_out_2*)out)->nextOutput;
}
