// name: bnet::Url::BeginParameter  // src: GUESS (confidence: high) (guarded emit of name with "?"/"=" framing on a per-object buffer; returns 1 on success)
// sub_1413e5ee0: guarded emit of name with "?"/"=" framing on a per-object buffer; returns 1 on success.
#include "global_names.h"  // global names

namespace {
// Struct_1413e5ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e5ee0_a1 {
    unsigned char _pad_0[0x18];
    long long length;  // 18  src: GUESS (low)
    unsigned char _pad_20[0xFA1];
    unsigned char separator[0x7];  // FC1  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e5ee0_a1) == 0xFC8, "Struct_1413e5ee0_a1 layout");
}
extern "C" void FixedString_Append_e5ca0(void* self, const char* s, unsigned long long);  // 1413e5ca0
extern "C" void FixedString_Append_e5bf0(void* self, const char* s);  // 1413e5bf0
extern "C" char str_141b58894[];
extern "C" char DAT_141a2ede0[];

extern "C" char sub_1413e5ee0(Struct_1413e5ee0_a1* self /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */) {
    if (!text || !*text)
        return 0;
    const char* unkFC1;
    if (((char*)self)[0xfc0]) {
        unkFC1 = (char*)&self->separator;
    } else {
        bool z = self->length == 0;
        ((char*)self)[0xfc0] = 1;
        if (z)
            goto L8;
        unkFC1 = str_Char3F_2;
    }
    FixedString_Append_e5ca0(self, unkFC1, 1);
L8:
    FixedString_Append_e5bf0(self, text);
    FixedString_Append_e5ca0(self, str_Char3D, 1);
    return 1;
}
