// name: bnet::Md5::Md5  // src: GUESS (confidence: high) (clears the state and calls md5_init; callers go on with md5_process and Md5 Finish)
#include <string.h>

namespace {
// Struct_14133df30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133df30_a1 {
    unsigned char _pad_0[0x1A0];
    unsigned long long begin;          // 1A0  src: GUESS (medium)
    unsigned long long end;          // 1A8  src: GUESS (medium)
    unsigned long long capacityEnd;          // 1B0  src: GUESS (medium)
    unsigned long long length;          // 1B8  src: GUESS (medium)
    unsigned char inlineText;               // 1C0  src: GUESS (medium)
    unsigned char _pad_1C1[0x7];
};
static_assert(sizeof(Struct_14133df30_a1) == 0x1C8, "Struct_14133df30_a1 layout");
}
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void md5_init(void*);  // 1413da8f0
extern "C" void* sub_14133df30(Struct_14133df30_a1* dest /* src: GUESS (medium) */) {
    dest->begin = 0;
    dest->end = 0;
    dest->capacityEnd = 0;
    dest->length = 0;
    dest->inlineText = 0;
    *(volatile unsigned long long*)&dest->end = *(volatile unsigned long long*)&dest->begin;
    crt_memset(dest, 0, 0x1a0);
    md5_init(dest);
    return dest;
}
