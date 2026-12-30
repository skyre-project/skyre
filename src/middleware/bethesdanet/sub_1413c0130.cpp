// name: bnet::Account::ExternalAccount::ExternalAccount  // src: GUESS (confidence: low) (zero-initialise object header/tail fields via memset, return self)
// sub_1413c0130: zero-initialise object header/tail fields via memset, return self
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_1413c0130_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c0130_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21  src: SHAPE (embedded object: address only)
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_1413c0130_p) == 0x70, "Struct_1413c0130_p layout");
}

extern "C" void* crt_memset(void* dst, int c, size_t n);  // 1415a97f8

extern "C" void* sub_1413c0130(void* self /* src: GUESS (medium) */) {
    Struct_1413c0130_p* p = (Struct_1413c0130_p*)self;
    crt_memset(&p->unk21, 0, 0x87);
    p->unk00 = 0;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    _ReadWriteBarrier();
    p->unk08 = p->unk00;
    p->unk48 = 0;
    p->unk50 = 0;
    p->unk58 = 0;
    p->unk60 = 0;
    p->unk68 = 0;
    _ReadWriteBarrier();
    p->unk50 = p->unk48;
    return self;
}
