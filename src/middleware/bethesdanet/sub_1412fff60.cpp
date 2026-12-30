// name: FixedString::FixedString_Format_1412fff60  // src: GUESS (confidence: medium) (clears the string and stores the formatted text)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412fff60_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fff60_p {
    long long begin;                    // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
    long long length;                    // 18  src: GUESS (medium)
    char inlineText;                         // 20  src: GUESS (medium)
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
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
        p->length = 0;
        p->inlineText = 0;
        p->end = p->begin;
        bnet_impl_detail_FixedString_format(self, str_D_2, number);
        return self;
    } catch (...) {
        throw;
    }
}
