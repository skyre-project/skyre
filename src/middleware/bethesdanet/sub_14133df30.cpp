// name: bnet::Md5::Md5  // src: GUESS (confidence: high) (clears the state and calls md5_init; callers go on with md5_process and Md5 Finish)
#include <string.h>

namespace {
// Struct_14133df30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133df30_a1 {
    unsigned char _pad_0[0x1A0];
    unsigned long long unk1A0;          // 1A0
    unsigned long long unk1A8;          // 1A8
    unsigned long long unk1B0;          // 1B0
    unsigned long long unk1B8;          // 1B8
    unsigned char unk1C0;               // 1C0
    unsigned char _pad_1C1[0x7];
};
static_assert(sizeof(Struct_14133df30_a1) == 0x1C8, "Struct_14133df30_a1 layout");
}
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void md5_init(void*);  // 1413da8f0
extern "C" void* sub_14133df30(Struct_14133df30_a1* dest /* src: GUESS (medium) */) {
    dest->unk1A0 = 0;
    dest->unk1A8 = 0;
    dest->unk1B0 = 0;
    dest->unk1B8 = 0;
    dest->unk1C0 = 0;
    *(volatile unsigned long long*)&dest->unk1A8 = *(volatile unsigned long long*)&dest->unk1A0;
    crt_memset(dest, 0, 0x1a0);
    md5_init(dest);
    return dest;
}
