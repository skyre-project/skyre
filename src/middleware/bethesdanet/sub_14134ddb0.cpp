// name: bnet::Mods::MediaInfo::MediaInfo  // src: GUESS (confidence: medium) (initializes a 0x5A8-byte struct with five inline array-like sub-objects)
// sub_14134ddb0: initializes a 0x5A8-byte struct with five inline array-like sub-objects
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14134ddb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134ddb0_p {
    unsigned char unk00[0x48];          // 00  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned char unk58[0x60];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x420];         // B8  src: SHAPE (embedded object: address only)
    unsigned char unk4D8[0x88];         // 4D8  src: SHAPE (embedded object: address only)
    unsigned char unk560[0x30];         // 560  src: SHAPE (embedded object: address only)
    unsigned long long unk590;          // 590
    unsigned long long unk598;          // 598
    unsigned char unk5A0;               // 5A0
    unsigned char _pad_5A1[0x7];
};
static_assert(sizeof(Struct_14134ddb0_p) == 0x5A8, "Struct_14134ddb0_p layout");
}

namespace {
struct SubArr {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;
    uint8_t e;

    __forceinline void init() {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        e = 0;
        _ReadWriteBarrier();
        b = a;
    }
};
}  // namespace

extern "C" void* sub_14134ddb0(void* author /* src: GUESS (medium) */) {
    Struct_14134ddb0_p* p = (Struct_14134ddb0_p*)author;

    ((SubArr*)&p->unk00)->init();

    p->unk48 = 0;
    p->unk50 = 0;
    ((SubArr*)&p->unk58)->init();

    ((SubArr*)&p->unkB8)->init();

    ((SubArr*)&p->unk4D8)->init();

    ((SubArr*)&p->unk560)->init();

    p->unk590 = 0;
    p->unk598 = 0;
    p->unk5A0 = 0;

    return author;
}
