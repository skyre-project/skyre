// name: BSPlatform::BSBNetAccountManager::BSBNetAccountManager  // src: GUESS (confidence: low) (initializes an object with a pointer, a 32-bit zero, and an empty SSO string)
// sub_1412a3740: initializes an object with a pointer, a 32-bit zero, and an empty SSO string
#include <stdint.h>

namespace {
// Struct_1412a3740_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a3740_p {
    void* source;                        // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char inlineText;  // 10  src: GUESS (medium)
    unsigned char _pad_11[0xF];
    unsigned long long length;           // 20  src: GUESS (medium)
    unsigned long long capacity;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a3740_p) == 0x30, "Struct_1412a3740_p layout");
}

extern "C" void* sub_1412a3740(void* self, void* source /* src: GUESS (high) */) {
    Struct_1412a3740_p* p = (Struct_1412a3740_p*)self;
    p->source = source;
    p->unk08 = 0;
    p->length = 0;
    p->capacity = 0xF;
    p->inlineText = 0;
    return self;
}
