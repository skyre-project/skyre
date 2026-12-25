// name: bhkRigidBody::EndianSwap  // src: GUESS (confidence: medium) (in-place byteswap of many fields; called only from LoadBinary/SaveBinary, so it is a platform endian)
// sub_141056660: in-place endian byte-swap of object fields (+0x4A, +0x50..+0xF8)
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141056660_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141056660_a1 {
    unsigned char _pad_0[0x4A];
    unsigned short unk4A;  // 4A
    unsigned char _pad_4C[0x4];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned char unk90[0x30];          // 90  src: SHAPE (embedded object: address only)
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned int unkD0;                 // D0
    unsigned int unkD4;                 // D4
    unsigned int unkD8;                 // D8
    unsigned int unkDC;                 // DC
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    unsigned int unkE8;                 // E8
    unsigned int unkEC;                 // EC
    unsigned int unkF0;                 // F0
    unsigned int unkF4;                 // F4
    unsigned int unkF8;                 // F8
};
static_assert(sizeof(Struct_141056660_a1) == 0xFC, "Struct_141056660_a1 layout");
}

namespace {
__forceinline void bswap32(unsigned long* p) {
    *p = _byteswap_ulong(*p);
}

__forceinline void bswap16(unsigned short* p) {
    *p = _byteswap_ushort(*p);
}
}  // namespace

extern "C" void sub_141056660(Struct_141056660_a1* a1) {
    bswap32((unsigned long*)&a1->unk50);
    bswap32((unsigned long*)&a1->unk54);
    bswap32((unsigned long*)&a1->unk58);
    bswap32((unsigned long*)&a1->unk5C);
    bswap32((unsigned long*)&a1->unk60);
    bswap32((unsigned long*)&a1->unk64);
    bswap32((unsigned long*)&a1->unk68);
    bswap32((unsigned long*)&a1->unk6C);
    bswap32((unsigned long*)&a1->unk70);
    bswap32((unsigned long*)&a1->unk74);
    bswap32((unsigned long*)&a1->unk78);
    bswap32((unsigned long*)&a1->unk7C);
    bswap32((unsigned long*)&a1->unk80);
    bswap32((unsigned long*)&a1->unk84);
    bswap32((unsigned long*)&a1->unk88);
    bswap32((unsigned long*)&a1->unk8C);

    unsigned long(*vec)[4] = (unsigned long(*)[4]) & a1->unk90;
    for (int i = 0; i < 3; ++i) {
        bswap32(&vec[i][0]);
        bswap32(&vec[i][1]);
        bswap32(&vec[i][2]);
        bswap32(&vec[i][3]);
    }

    bswap32((unsigned long*)&a1->unkC0);
    bswap32((unsigned long*)&a1->unkC4);
    bswap32((unsigned long*)&a1->unkC8);
    bswap32((unsigned long*)&a1->unkCC);

    bswap16(&a1->unk4A);

    bswap32((unsigned long*)&a1->unkD0);
    bswap32((unsigned long*)&a1->unkD4);
    bswap32((unsigned long*)&a1->unkD8);
    bswap32((unsigned long*)&a1->unkE0);
    _ReadWriteBarrier();
    bswap32((unsigned long*)&a1->unkDC);
    _ReadWriteBarrier();
    bswap32((unsigned long*)&a1->unkE8);
    _ReadWriteBarrier();
    bswap32((unsigned long*)&a1->unkE4);
    _ReadWriteBarrier();
    bswap32((unsigned long*)&a1->unkEC);
    bswap32((unsigned long*)&a1->unkF0);
    bswap32((unsigned long*)&a1->unkF4);
    bswap32((unsigned long*)&a1->unkF8);
}
