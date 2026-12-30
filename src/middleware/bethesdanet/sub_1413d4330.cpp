// name: bnet::Request::AddMaskedField  // src: GUESS (confidence: high) (adds a quoted JSON key such as token to the list whose values DescribeBody replaces by stars)
// sub_1413d4330 -- format a log/record string and push it into a fixed ring of
//   up to 11 entries at param_1+0x217d0 (count @+0x217f8). Builds a message from
//   a format literal DAT_141b588fc + param_2 (sub_1413d4d20 append, sub_1413d4c70
//   append-value, sub_14128eb90 length), wraps it (sub_1413d4bc0) into the slot
//   via sub_141379590, frees the heap buffer (global DAT_143356370). /GS cookie,
//   -2 EH frame from the string temps.
#include "global_names.h"  // global names

namespace {
// Struct_1413d4330_param_1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d4330_param_1 {
    unsigned char _pad_0[0x217F8];
    long long maskedFieldCount;  // 217F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d4330_param_1) == 0x21800, "Struct_1413d4330_param_1 layout");
}

namespace {
// Struct_1413d4330_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d4330_slot {
    unsigned char _pad_0[0x8];
    long long length;                    // 08  src: GUESS (medium)
    unsigned char inlineText;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413d4330_slot) == 0x18, "Struct_1413d4330_slot layout");
}
extern "C" unsigned long long bnet_StringLength(void*);  // 14128eb90
extern "C" void FixedString_Append_d4d20(void*, void*, unsigned long long);  // 1413d4d20
extern "C" void FixedString_Append_d4c70(void*, void*);  // 1413d4c70
extern "C" void FixedString_Assign_OrWarn_d4bc0(void*, void*);  // 1413d4bc0
extern "C" void FixedString_Append_79590(long long, void*, unsigned long long);  // 141379590
extern "C" unsigned char DAT_141b588fc[];
extern "C" long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Str {
    void* a8;
    unsigned long long a0;
    void* n98;
    unsigned long long n90;
    char buf[112];
};
struct Wrap {
    unsigned long long e0;
    unsigned long long d8;
    char d0[40];
};
}

extern "C" void sub_1413d4330(Struct_1413d4330_param_1* self /* src: GUESS (medium) */, void* text /* src: GUESS (medium) */) {
    Str s;
    s.a8 = 0;
    s.n98 = 0;
    s.n90 = 0;
    s.buf[0] = 0;
    s.a0 = 0;

    unsigned long long n = bnet_StringLength(str_DoubleQuote);
    FixedString_Append_d4d20(&s, str_DoubleQuote, n);
    FixedString_Append_d4c70(&s, text);
    n = bnet_StringLength(str_DoubleQuote);
    FixedString_Append_d4d20(&s, str_DoubleQuote, n);

    void* src = (s.n98 != s.a8) ? s.a8 : (void*)s.buf;

    Wrap w;
    w.d8 = 0;
    w.d0[0] = 0;
    FixedString_Assign_OrWarn_d4bc0(&w, src);

    unsigned long long idx = (unsigned long long)self->maskedFieldCount + 1;
    if (idx < 0xb) {
        Struct_1413d4330_slot* slot = (Struct_1413d4330_slot*)((long long)self + 0x217d0 + idx * 0x30);
        slot->length = 0;
        slot->inlineText = 0;
        FixedString_Append_79590((long long)slot, w.d0, w.d8);
        self->maskedFieldCount = self->maskedFieldCount + 1;
    }

    if (s.a8 != 0 && g_bnet_ModDetails_dtor_pItem != 0 && g_bnet_ModDetails_dtor_ptr != 0)
        g_bnet_ModDetails_dtor_ptr(s.a8);
}
