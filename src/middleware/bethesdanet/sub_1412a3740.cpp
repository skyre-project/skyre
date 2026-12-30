// name: BSPlatform::BSBNetAccountManager::BSBNetAccountManager  // src: GUESS (confidence: low) (initializes an object with a pointer, a 32-bit zero, and an empty SSO string)
// sub_1412a3740: initializes an object with a pointer, a 32-bit zero, and an empty SSO string
#include <stdint.h>

namespace {
// Struct_1412a3740_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a3740_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char unk10;  // 10
    unsigned char _pad_11[0xF];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_1412a3740_p) == 0x30, "Struct_1412a3740_p layout");
}

extern "C" void* sub_1412a3740(void* self, void* source /* src: GUESS (high) */) {
    Struct_1412a3740_p* p = (Struct_1412a3740_p*)self;
    p->unk00 = source;
    p->unk08 = 0;
    p->unk20 = 0;
    p->unk28 = 0xF;
    p->unk10 = 0;
    return self;
}
