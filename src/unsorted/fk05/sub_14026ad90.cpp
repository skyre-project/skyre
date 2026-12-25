// name: TESEffectShader_SwapEndian  // src: GUESS (confidence: medium) (in-place byte-swaps of many 32-bit fields and one 64-bit and 16-bit field; sole caller is TESEffectS)
// sub_14026ad90: byte-swaps fields of a structure in-place.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_14026ad90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14026ad90_p {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x4];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk1C[0x4];           // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x4];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x4];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x4];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x4];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x4];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x4];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x4];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x4];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x4];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x4];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x4];           // 4C  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x4];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk54[0x4];           // 54  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x4];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x4];           // 5C  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x4];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk64[0x4];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x4];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x4];           // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x4];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk74[0x4];           // 74  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x4];           // 78  src: SHAPE (embedded object: address only)
    unsigned char unk7C[0x4];           // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x4];           // 80  src: SHAPE (embedded object: address only)
    unsigned char unk84[0x4];           // 84  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x4];           // 88  src: SHAPE (embedded object: address only)
    unsigned char unk8C[0x4];           // 8C  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x4];           // 90  src: SHAPE (embedded object: address only)
    unsigned char unk94[0x4];           // 94  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x4];           // 98  src: SHAPE (embedded object: address only)
    unsigned char unk9C[0x4];           // 9C  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x4];           // A0  src: SHAPE (embedded object: address only)
    unsigned char unkA4[0x4];           // A4  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x4];           // A8  src: SHAPE (embedded object: address only)
    unsigned char unkAC[0x4];           // AC  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x4];           // B0  src: SHAPE (embedded object: address only)
    unsigned char unkB4[0x4];           // B4  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x4];           // B8  src: SHAPE (embedded object: address only)
    unsigned char unkBC[0x4];           // BC  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x4];           // C0  src: SHAPE (embedded object: address only)
    unsigned char unkC4[0x4];           // C4  src: SHAPE (embedded object: address only)
    unsigned char unkC8[0x4];           // C8  src: SHAPE (embedded object: address only)
    unsigned char unkCC[0x4];           // CC  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x4];           // D0  src: SHAPE (embedded object: address only)
    unsigned char unkD4[0x4];           // D4  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0x4];           // D8  src: SHAPE (embedded object: address only)
    unsigned char unkDC[0x4];           // DC  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x4];           // E0  src: SHAPE (embedded object: address only)
    unsigned char unkE4[0x4];           // E4  src: SHAPE (embedded object: address only)
    unsigned char unkE8[0x4];           // E8  src: SHAPE (embedded object: address only)
    unsigned char unkEC[0x4];           // EC  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x10];          // F0  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x4];          // 100  src: SHAPE (embedded object: address only)
    unsigned char unk104[0x4];          // 104  src: SHAPE (embedded object: address only)
    unsigned char unk108[0x4];          // 108  src: SHAPE (embedded object: address only)
    unsigned char unk10C[0x4];          // 10C  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x4];          // 110  src: SHAPE (embedded object: address only)
    unsigned char unk114[0x4];          // 114  src: SHAPE (embedded object: address only)
    unsigned char unk118[0x4];          // 118  src: SHAPE (embedded object: address only)
    unsigned char unk11C[0x4];          // 11C  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x4];          // 120  src: SHAPE (embedded object: address only)
    unsigned char unk124[0x4];          // 124  src: SHAPE (embedded object: address only)
    unsigned char unk128[0x4];          // 128  src: SHAPE (embedded object: address only)
    unsigned char unk12C[0x4];          // 12C  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x4];          // 130  src: SHAPE (embedded object: address only)
    unsigned char unk134[0x4];          // 134  src: SHAPE (embedded object: address only)
    unsigned char unk138[0x8];          // 138  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x8];          // 140  src: SHAPE (embedded object: address only)
    unsigned char unk148[0x4];          // 148  src: SHAPE (embedded object: address only)
    unsigned char unk14C[0x4];          // 14C  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x4];          // 150  src: SHAPE (embedded object: address only)
    unsigned char unk154[0x4];          // 154  src: SHAPE (embedded object: address only)
    unsigned char unk158[0x4];          // 158  src: SHAPE (embedded object: address only)
    unsigned char unk15C[0x4];          // 15C  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x4];          // 160  src: SHAPE (embedded object: address only)
    unsigned char unk164[0x4];          // 164  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x4];          // 168  src: SHAPE (embedded object: address only)
    unsigned char unk16C[0x4];          // 16C  src: SHAPE (embedded object: address only)
    unsigned char unk170[0x4];          // 170  src: SHAPE (embedded object: address only)
    unsigned char unk174[0x4];          // 174  src: SHAPE (embedded object: address only)
    unsigned char unk178[0x4];          // 178  src: SHAPE (embedded object: address only)
    unsigned char unk17C[0x4];          // 17C  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x4];          // 180  src: SHAPE (embedded object: address only)
    unsigned char unk184[0x4];          // 184  src: SHAPE (embedded object: address only)
    unsigned char unk188[0x4];          // 188  src: SHAPE (embedded object: address only)
    unsigned char unk18C[0x4];          // 18C  src: SHAPE (embedded object: address only)
    unsigned char unk190[0x4];          // 190  src: SHAPE (embedded object: address only)
    unsigned char unk194[0x4];          // 194  src: SHAPE (embedded object: address only)
    unsigned char unk198[0x4];          // 198  src: SHAPE (embedded object: address only)
    unsigned char unk19C[0x4];          // 19C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14026ad90_p) == 0x1A0, "Struct_14026ad90_p layout");
}

extern "C" void sub_14026ad90(Struct_14026ad90_p* p) {
    *(unsigned long*)&p->unk04 = _byteswap_ulong(*(unsigned long*)&p->unk04);
    *(unsigned long*)&p->unk08 = _byteswap_ulong(*(unsigned long*)&p->unk08);
    *(unsigned long*)&p->unk0C = _byteswap_ulong(*(unsigned long*)&p->unk0C);
    *(unsigned long*)&p->unk10 = _byteswap_ulong(*(unsigned long*)&p->unk10);
    *(unsigned long*)&p->unk148 = _byteswap_ulong(*(unsigned long*)&p->unk148);
    *(unsigned long*)&p->unk14C = _byteswap_ulong(*(unsigned long*)&p->unk14C);
    *(unsigned long*)&p->unk150 = _byteswap_ulong(*(unsigned long*)&p->unk150);
    *(unsigned long*)&p->unk154 = _byteswap_ulong(*(unsigned long*)&p->unk154);
    *(unsigned long*)&p->unk158 = _byteswap_ulong(*(unsigned long*)&p->unk158);
    *(unsigned long*)&p->unk15C = _byteswap_ulong(*(unsigned long*)&p->unk15C);
    *(unsigned long*)&p->unk160 = _byteswap_ulong(*(unsigned long*)&p->unk160);
    *(unsigned long*)&p->unk164 = _byteswap_ulong(*(unsigned long*)&p->unk164);
    *(unsigned long*)&p->unk14 = _byteswap_ulong(*(unsigned long*)&p->unk14);
    *(unsigned long*)&p->unk18 = _byteswap_ulong(*(unsigned long*)&p->unk18);
    *(unsigned long*)&p->unk1C = _byteswap_ulong(*(unsigned long*)&p->unk1C);
    *(unsigned long*)&p->unk20 = _byteswap_ulong(*(unsigned long*)&p->unk20);
    *(unsigned long*)&p->unk24 = _byteswap_ulong(*(unsigned long*)&p->unk24);
    *(unsigned long*)&p->unk28 = _byteswap_ulong(*(unsigned long*)&p->unk28);
    *(unsigned long*)&p->unk2C = _byteswap_ulong(*(unsigned long*)&p->unk2C);
    *(unsigned long*)&p->unk30 = _byteswap_ulong(*(unsigned long*)&p->unk30);
    *(unsigned long*)&p->unk194 = _byteswap_ulong(*(unsigned long*)&p->unk194);
    *(unsigned long*)&p->unk198 = _byteswap_ulong(*(unsigned long*)&p->unk198);
    *(unsigned long*)&p->unk34 = _byteswap_ulong(*(unsigned long*)&p->unk34);
    *(unsigned long*)&p->unk38 = _byteswap_ulong(*(unsigned long*)&p->unk38);
    *(unsigned long*)&p->unk3C = _byteswap_ulong(*(unsigned long*)&p->unk3C);
    *(unsigned long*)&p->unk40 = _byteswap_ulong(*(unsigned long*)&p->unk40);
    *(unsigned long*)&p->unk44 = _byteswap_ulong(*(unsigned long*)&p->unk44);
    *(unsigned long*)&p->unk48 = _byteswap_ulong(*(unsigned long*)&p->unk48);
    *(unsigned long*)&p->unk4C = _byteswap_ulong(*(unsigned long*)&p->unk4C);
    *(unsigned long*)&p->unk50 = _byteswap_ulong(*(unsigned long*)&p->unk50);
    *(unsigned long*)&p->unk54 = _byteswap_ulong(*(unsigned long*)&p->unk54);
    *(unsigned long*)&p->unk58 = _byteswap_ulong(*(unsigned long*)&p->unk58);
    *(unsigned long*)&p->unk5C = _byteswap_ulong(*(unsigned long*)&p->unk5C);
    *(unsigned long*)&p->unk60 = _byteswap_ulong(*(unsigned long*)&p->unk60);
    *(unsigned long*)&p->unk64 = _byteswap_ulong(*(unsigned long*)&p->unk64);
    *(unsigned long*)&p->unk68 = _byteswap_ulong(*(unsigned long*)&p->unk68);
    *(unsigned long*)&p->unk6C = _byteswap_ulong(*(unsigned long*)&p->unk6C);
    *(unsigned long*)&p->unk70 = _byteswap_ulong(*(unsigned long*)&p->unk70);
    *(unsigned long*)&p->unk74 = _byteswap_ulong(*(unsigned long*)&p->unk74);
    *(unsigned long*)&p->unk78 = _byteswap_ulong(*(unsigned long*)&p->unk78);
    *(unsigned long*)&p->unk7C = _byteswap_ulong(*(unsigned long*)&p->unk7C);
    *(unsigned long*)&p->unk80 = _byteswap_ulong(*(unsigned long*)&p->unk80);
    *(unsigned long*)&p->unk84 = _byteswap_ulong(*(unsigned long*)&p->unk84);
    *(unsigned long*)&p->unk88 = _byteswap_ulong(*(unsigned long*)&p->unk88);
    *(unsigned long*)&p->unk16C = _byteswap_ulong(*(unsigned long*)&p->unk16C);
    *(unsigned long*)&p->unk170 = _byteswap_ulong(*(unsigned long*)&p->unk170);
    *(unsigned long*)&p->unk8C = _byteswap_ulong(*(unsigned long*)&p->unk8C);
    *(unsigned long*)&p->unk90 = _byteswap_ulong(*(unsigned long*)&p->unk90);
    *(unsigned long*)&p->unk94 = _byteswap_ulong(*(unsigned long*)&p->unk94);
    *(unsigned long*)&p->unk98 = _byteswap_ulong(*(unsigned long*)&p->unk98);
    *(unsigned long*)&p->unk9C = _byteswap_ulong(*(unsigned long*)&p->unk9C);
    *(unsigned long*)&p->unkA0 = _byteswap_ulong(*(unsigned long*)&p->unkA0);
    *(unsigned long*)&p->unkA4 = _byteswap_ulong(*(unsigned long*)&p->unkA4);
    *(unsigned long*)&p->unkA8 = _byteswap_ulong(*(unsigned long*)&p->unkA8);
    *(unsigned long*)&p->unkAC = _byteswap_ulong(*(unsigned long*)&p->unkAC);
    *(unsigned long*)&p->unkB0 = _byteswap_ulong(*(unsigned long*)&p->unkB0);
    *(unsigned long*)&p->unkB4 = _byteswap_ulong(*(unsigned long*)&p->unkB4);
    *(unsigned long*)&p->unkB8 = _byteswap_ulong(*(unsigned long*)&p->unkB8);
    *(unsigned long*)&p->unk168 = _byteswap_ulong(*(unsigned long*)&p->unk168);
    *(unsigned long*)&p->unkBC = _byteswap_ulong(*(unsigned long*)&p->unkBC);
    *(unsigned long*)&p->unkC0 = _byteswap_ulong(*(unsigned long*)&p->unkC0);
    *(unsigned long*)&p->unkC4 = _byteswap_ulong(*(unsigned long*)&p->unkC4);
    *(unsigned long*)&p->unkC8 = _byteswap_ulong(*(unsigned long*)&p->unkC8);
    *(unsigned long*)&p->unkCC = _byteswap_ulong(*(unsigned long*)&p->unkCC);
    *(unsigned long*)&p->unkD0 = _byteswap_ulong(*(unsigned long*)&p->unkD0);
    *(unsigned long*)&p->unkD4 = _byteswap_ulong(*(unsigned long*)&p->unkD4);
    *(unsigned long*)&p->unkD8 = _byteswap_ulong(*(unsigned long*)&p->unkD8);
    *(unsigned long*)&p->unkDC = _byteswap_ulong(*(unsigned long*)&p->unkDC);
    *(unsigned long*)&p->unkE0 = _byteswap_ulong(*(unsigned long*)&p->unkE0);
    *(unsigned long*)&p->unkE4 = _byteswap_ulong(*(unsigned long*)&p->unkE4);
    *(unsigned long*)&p->unkE8 = _byteswap_ulong(*(unsigned long*)&p->unkE8);
    *(unsigned long*)&p->unkEC = _byteswap_ulong(*(unsigned long*)&p->unkEC);
    *(unsigned long*)&p->unkF0 = _byteswap_ulong(*(unsigned long*)&p->unkF0);
    *(unsigned long*)&p->unk174 = _byteswap_ulong(*(unsigned long*)&p->unk174);
    *(unsigned long*)&p->unk178 = _byteswap_ulong(*(unsigned long*)&p->unk178);
    *(unsigned long*)&p->unk17C = _byteswap_ulong(*(unsigned long*)&p->unk17C);
    *(unsigned long*)&p->unk180 = _byteswap_ulong(*(unsigned long*)&p->unk180);
    *(unsigned long*)&p->unk184 = _byteswap_ulong(*(unsigned long*)&p->unk184);
    *(unsigned long*)&p->unk188 = _byteswap_ulong(*(unsigned long*)&p->unk188);
    *(unsigned long*)&p->unk18C = _byteswap_ulong(*(unsigned long*)&p->unk18C);
    *(unsigned long*)&p->unk190 = _byteswap_ulong(*(unsigned long*)&p->unk190);
    *(unsigned long*)&p->unk100 = _byteswap_ulong(*(unsigned long*)&p->unk100);
    *(unsigned long*)&p->unk104 = _byteswap_ulong(*(unsigned long*)&p->unk104);
    *(unsigned long*)&p->unk108 = _byteswap_ulong(*(unsigned long*)&p->unk108);
    *(unsigned long*)&p->unk10C = _byteswap_ulong(*(unsigned long*)&p->unk10C);
    *(unsigned long*)&p->unk110 = _byteswap_ulong(*(unsigned long*)&p->unk110);
    *(unsigned long*)&p->unk114 = _byteswap_ulong(*(unsigned long*)&p->unk114);
    *(unsigned long*)&p->unk118 = _byteswap_ulong(*(unsigned long*)&p->unk118);
    *(unsigned long*)&p->unk11C = _byteswap_ulong(*(unsigned long*)&p->unk11C);
    *(unsigned long*)&p->unk120 = _byteswap_ulong(*(unsigned long*)&p->unk120);
    *(unsigned long*)&p->unk124 = _byteswap_ulong(*(unsigned long*)&p->unk124);
    *(unsigned long*)&p->unk128 = _byteswap_ulong(*(unsigned long*)&p->unk128);
    *(unsigned long*)&p->unk12C = _byteswap_ulong(*(unsigned long*)&p->unk12C);
    *(unsigned long*)&p->unk130 = _byteswap_ulong(*(unsigned long*)&p->unk130);
    *(unsigned long*)&p->unk134 = _byteswap_ulong(*(unsigned long*)&p->unk134);
    *(unsigned long*)&p->unk138 = _byteswap_ulong(*(unsigned long*)&p->unk138);
    *(unsigned long long*)&p->unk140 = _byteswap_uint64(*(unsigned long long*)&p->unk140);
    *(unsigned short*)&p->unk19C = _byteswap_ushort(*(unsigned short*)&p->unk19C);
}
