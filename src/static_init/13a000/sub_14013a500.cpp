#include "global_names.h"
// name: std::basic_stringstream::~basic_stringstream  // src: GUESS (confidence: medium) (resets vtable and vbase offsets, calls streambuf dtor at a1-0x80, then tail-calls a base dtor via vt)
// sub_14013a500: vbase-offset fixup for basic_stringstream, then tail-jump to ~iostream via pointer

namespace {
// Struct_14013a500_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14013a500_p {
    unsigned char _pad_0[0x4];
    int baseOffset;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_14013a500_p) == 0x8, "Struct_14013a500_p layout");
}
extern "C" void std_basic_stringbuf_char_dtor(char* p);  // 14013ab60
extern "C" char DAT_1418406d8[];
extern "C" char DAT_1417c8670[];

extern "C" void* sub_14013a500(char* streamBuf /* src: GUESS (low) */) {
    Struct_14013a500_p* p = (Struct_14013a500_p*)*(char**)(streamBuf - 0x98);
    long long d = p->baseOffset;
    *(void**)(streamBuf + d - 0x98) = std_basic_stringstream_char_std_char_traits_char_std_allocator_char_vftable_98;
    p = (Struct_14013a500_p*)*(char**)(streamBuf - 0x98);
    d = p->baseOffset;
    *(int*)(streamBuf + d - 0x9c) = (int)(d - 0x98);
    std_basic_stringbuf_char_dtor(streamBuf - 0x80);
    return ((void*(*)(char*))*(void**)DAT_1417c8670)(streamBuf - 0x78);
}
