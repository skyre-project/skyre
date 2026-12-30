// name: FixedString::FixedString_Format_1412fff60  // src: GUESS (confidence: medium) (clears the string and stores the formatted text)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412fff60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fff60_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1412fff60_p) == 0x28, "Struct_1412fff60_p layout");
}
extern "C" void* bnet_impl_detail_FixedString_format(void*, const char*, int);  // 141301390
extern "C" char DAT_141b58508[];
extern "C" void* sub_1412fff60(void* self, int number);
extern "C" void* sub_1412fff60(void* self, int number /* src: GUESS (medium) */) {
    try {
        Struct_1412fff60_p* p = (Struct_1412fff60_p*)self;
        p->unk00 = 0;
        p->unk08 = 0;
        p->unk10 = 0;
        p->unk18 = 0;
        p->unk20 = 0;
        p->unk08 = p->unk00;
        bnet_impl_detail_FixedString_format(self, str_D_2, number);
        return self;
    } catch (...) {
        throw;
    }
}
