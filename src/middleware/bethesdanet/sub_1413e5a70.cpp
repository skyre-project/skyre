// name: bnet::Url::Url_Empty  // src: GUESS (confidence: medium) (initializes header fields and sets word at +0xfc0 to 0x2600)
// sub_1413e5a70: initializes header fields and sets word at +0xfc0 to 0x2600
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1413e5a70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e5a70_self {
    unsigned long long begin;           // 00  src: GUESS (low)
    unsigned long long end;           // 08  src: GUESS (low)
    unsigned long long capacityEnd;           // 10  src: GUESS (low)
    unsigned long long length;           // 18  src: GUESS (low)
    unsigned char inlineText;                // 20  src: GUESS (low)
    unsigned char _pad_21[0xF9F];
    unsigned short unkFC0;  // FC0
    unsigned char _pad_FC2[0x6];
};
static_assert(sizeof(Struct_1413e5a70_self) == 0xFC8, "Struct_1413e5a70_self layout");
}

extern "C" void* sub_1413e5a70(Struct_1413e5a70_self* self) {
    self->begin = 0;
    self->end = 0;
    self->capacityEnd = 0;
    self->length = 0;
    self->inlineText = 0;
    _ReadWriteBarrier();
    self->end = self->begin;
    self->unkFC0 = 0x2600;
    return self;
}
