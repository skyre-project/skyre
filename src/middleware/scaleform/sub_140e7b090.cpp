// name: scePad_InitPadData  // src: GUESS (confidence: low) (clears 0x78 bytes of controller data and puts the sticks to their middle (0x80))
#include <stddef.h>

namespace {
// Struct_140e7b090_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e7b090_a1 {
    unsigned char _pad_0[0x4];
    unsigned int analogSticks;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned char unk0C[0x10];          // 0C  src: SHAPE (embedded object: address only)
    unsigned char acceleration[0xC];           // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e7b090_a1) == 0x30, "Struct_140e7b090_a1 layout");
}

extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8
extern "C" void crt_libpadResetAccl(char* a);  // 140ea4bb0
extern "C" unsigned int sub_140ea4bc0(char* a);
extern "C" unsigned int sub_140ea4bd0(char* a);

extern "C" unsigned int sub_140e7b090(Struct_140e7b090_a1* dest /* src: GUESS (medium) */) {
    crt_memset(dest, 0, 0x78);
    dest->analogSticks = 0x80808080u;
    ((char*)dest)[0x4C] = 0;
    sub_140ea4bd0((char*)&dest->unk0C);
    crt_libpadResetAccl((char*)&dest->acceleration);
    return sub_140ea4bc0((char*)&dest->unk28);
}
