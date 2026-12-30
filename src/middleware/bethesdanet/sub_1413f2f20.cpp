// name: bnet::Mods::MediaItem::MediaItem  // src: GUESS (confidence: low) (clears the 0xC0-byte record and sets up its strings)
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1413f2f20_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f2f20_p {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned char unk70;                // 70
    unsigned char _pad_71[0x3F];
    unsigned long long unkB0;           // B0
    unsigned char unkB8;                // B8
    unsigned char _pad_B9[0x7];
};
static_assert(sizeof(Struct_1413f2f20_p) == 0xC0, "Struct_1413f2f20_p layout");
}

extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" void* sub_1413f2f20(void* self /* src: GUESS (high) */) {
    Struct_1413f2f20_p* p = (Struct_1413f2f20_p*)self;
    crt_memset(&p->unk21, 0, 0x9Fu);
    p->unk00 = 0;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk08 = *(volatile uint64_t*)&p->unk00;
    p->unk48 = 0;
    p->unk50 = 0;
    p->unk58 = 0;
    p->unk60 = 0;
    p->unk68 = 0;
    p->unk70 = 0;
    p->unk58 = *(volatile uint64_t*)&p->unk50;
    p->unkB0 = 0;
    p->unkB8 = 0;
    return self;
}
