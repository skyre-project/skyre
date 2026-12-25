// name: ReleaseEmbeddedMembers  // src: GUESS (confidence: low) (calls about 56 member destructors at fixed offsets in reverse order, with no owning class identified)
// sub_1401b2da0 -- aggregate teardown: runs the destructors of 56 embedded members in
// reverse declaration order.
#include "scrap_event_source_helpers.h"

namespace {
// Struct_1401b2da0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b2da0_self {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x58];          // 58  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x58];          // B0  src: SHAPE (embedded object: address only)
    unsigned char unk108[0x58];         // 108  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x58];         // 160  src: SHAPE (embedded object: address only)
    unsigned char unk1B8[0x58];         // 1B8  src: SHAPE (embedded object: address only)
    unsigned char unk210[0x58];         // 210  src: SHAPE (embedded object: address only)
    unsigned char unk268[0x58];         // 268  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x58];         // 2C0  src: SHAPE (embedded object: address only)
    unsigned char unk318[0x58];         // 318  src: SHAPE (embedded object: address only)
    unsigned char unk370[0x58];         // 370  src: SHAPE (embedded object: address only)
    unsigned char unk3C8[0x58];         // 3C8  src: SHAPE (embedded object: address only)
    unsigned char unk420[0x58];         // 420  src: SHAPE (embedded object: address only)
    unsigned char unk478[0x58];         // 478  src: SHAPE (embedded object: address only)
    unsigned char unk4D0[0x58];         // 4D0  src: SHAPE (embedded object: address only)
    unsigned char unk528[0x58];         // 528  src: SHAPE (embedded object: address only)
    unsigned char unk580[0x58];         // 580  src: SHAPE (embedded object: address only)
    unsigned char unk5D8[0x58];         // 5D8  src: SHAPE (embedded object: address only)
    unsigned char unk630[0x58];         // 630  src: SHAPE (embedded object: address only)
    unsigned char unk688[0x58];         // 688  src: SHAPE (embedded object: address only)
    unsigned char unk6E0[0x58];         // 6E0  src: SHAPE (embedded object: address only)
    unsigned char unk738[0x58];         // 738  src: SHAPE (embedded object: address only)
    unsigned char unk790[0x58];         // 790  src: SHAPE (embedded object: address only)
    unsigned char unk7E8[0x58];         // 7E8  src: SHAPE (embedded object: address only)
    unsigned char unk840[0x58];         // 840  src: SHAPE (embedded object: address only)
    unsigned char unk898[0x58];         // 898  src: SHAPE (embedded object: address only)
    unsigned char unk8F0[0x58];         // 8F0  src: SHAPE (embedded object: address only)
    unsigned char unk948[0x58];         // 948  src: SHAPE (embedded object: address only)
    unsigned char unk9A0[0x58];         // 9A0  src: SHAPE (embedded object: address only)
    unsigned char unk9F8[0x58];         // 9F8  src: SHAPE (embedded object: address only)
    unsigned char unkA50[0x58];         // A50  src: SHAPE (embedded object: address only)
    unsigned char unkAA8[0x58];         // AA8  src: SHAPE (embedded object: address only)
    unsigned char unkB00[0x58];         // B00  src: SHAPE (embedded object: address only)
    unsigned char unkB58[0x58];         // B58  src: SHAPE (embedded object: address only)
    unsigned char unkBB0[0x58];         // BB0  src: SHAPE (embedded object: address only)
    unsigned char unkC08[0x58];         // C08  src: SHAPE (embedded object: address only)
    unsigned char unkC60[0x58];         // C60  src: SHAPE (embedded object: address only)
    unsigned char unkCB8[0x58];         // CB8  src: SHAPE (embedded object: address only)
    unsigned char unkD10[0x58];         // D10  src: SHAPE (embedded object: address only)
    unsigned char unkD68[0x58];         // D68  src: SHAPE (embedded object: address only)
    unsigned char unkDC0[0x58];         // DC0  src: SHAPE (embedded object: address only)
    unsigned char unkE18[0x58];         // E18  src: SHAPE (embedded object: address only)
    unsigned char unkE70[0x58];         // E70  src: SHAPE (embedded object: address only)
    unsigned char unkEC8[0x58];         // EC8  src: SHAPE (embedded object: address only)
    unsigned char unkF20[0x58];         // F20  src: SHAPE (embedded object: address only)
    unsigned char unkF78[0x58];         // F78  src: SHAPE (embedded object: address only)
    unsigned char unkFD0[0x58];         // FD0  src: SHAPE (embedded object: address only)
    unsigned char unk1028[0x58];        // 1028  src: SHAPE (embedded object: address only)
    unsigned char unk1080[0x58];        // 1080  src: SHAPE (embedded object: address only)
    unsigned char unk10D8[0x58];        // 10D8  src: SHAPE (embedded object: address only)
    unsigned char unk1130[0x58];        // 1130  src: SHAPE (embedded object: address only)
    unsigned char unk1188[0x58];        // 1188  src: SHAPE (embedded object: address only)
    unsigned char unk11E0[0x58];        // 11E0  src: SHAPE (embedded object: address only)
    unsigned char unk1238[0x58];        // 1238  src: SHAPE (embedded object: address only)
    unsigned char unk1290[0x58];        // 1290  src: SHAPE (embedded object: address only)
    unsigned char unk12E8[0x8];         // 12E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401b2da0_self) == 0x12F0, "Struct_1401b2da0_self layout");
}

extern "C" void sub_1401b01d0(void*);
extern "C" void sub_1401b0290(void*);
extern "C" void sub_1401b0ad0(void*);
extern "C" void sub_1401b2150(void*);
extern "C" void sub_1401b2810(void*);
extern "C" void sub_1401b2750(void*);
extern "C" void sub_1401b2690(void*);
extern "C" void sub_1401b25d0(void*);
extern "C" void sub_1401b2450(void*);
extern "C" void sub_1401b2510(void*);
extern "C" void sub_1401b2390(void*);
extern "C" void sub_1401b22d0(void*);
extern "C" void sub_1401b2210(void*);
extern "C" void sub_1401b16d0(void*);
extern "C" void sub_1401b2090(void*);
extern "C" void Rec_dtor_b1fd0(void*);  // 1401b1fd0
extern "C" void sub_1401b1f10(void*);
extern "C" void sub_1401b1e50(void*);
extern "C" void sub_1401b1d90(void*);
extern "C" void sub_1401b1c10(void*);
extern "C" void sub_1401b1cd0(void*);
extern "C" void sub_1401b1b50(void*);
extern "C" void sub_1401b1a90(void*);
extern "C" void sub_1401b19d0(void*);
extern "C" void sub_1401b1910(void*);
extern "C" void sub_1401b1850(void*);
extern "C" void sub_1401b1790(void*);
extern "C" void sub_1401b1610(void*);
extern "C" void sub_1401b1550(void*);
extern "C" void sub_1401b1490(void*);
extern "C" void sub_1401b13d0(void*);
extern "C" void sub_1401b1310(void*);
extern "C" void sub_1401b1250(void*);
extern "C" void Rec_dtor_b1190(void*);  // 1401b1190
extern "C" void Arrays3_dtor(void*);  // 1401b10d0
extern "C" void sub_1401b1010(void*);
extern "C" void sub_1401b0f50(void*);
extern "C" void sub_1401b0e90(void*);
extern "C" void sub_1401b0dd0(void*);
extern "C" void sub_1401b0d10(void*);
extern "C" void ReleaseHolderPairs(void*);  // 1401b0c50
extern "C" void BSTEventSource_Reset(void*);  // 1401b0b90
extern "C" void sub_1401b0a10(void*);
extern "C" void sub_1401b0950(void*);
extern "C" void sub_1401b0890(void*);
extern "C" void sub_1401b07d0(void*);
extern "C" void sub_1401b0710(void*);
extern "C" void sub_1401b0650(void*);
extern "C" void sub_1401b0590(void*);
extern "C" void sub_1401b04d0(void*);
extern "C" void sub_1401b0410(void*);
extern "C" void sub_1401b0350(void*);
extern "C" void sub_1401b0110(void*);
extern "C" void sub_1401b0050(void*);
extern "C" void sub_1401aff90(void*);
extern "C" void sub_1401afed0(void*);

extern "C" void sub_1401b2da0(Struct_1401b2da0_self* self) {
    sub_1401b01d0(&self->unk12E8);
    sub_1401b0290(&self->unk1290);
    sub_1401b0ad0(&self->unk1238);
    sub_1401b2150(&self->unk11E0);
    sub_1401b2810(&self->unk1188);
    sub_1401b2750(&self->unk1130);
    sub_1401b2690(&self->unk10D8);
    sub_1401b25d0(&self->unk1080);
    sub_1401b2450(&self->unk1028);
    sub_1401b2510(&self->unkFD0);
    sub_1401b2390(&self->unkF78);
    sub_1401b22d0(&self->unkF20);
    sub_1401b2210(&self->unkEC8);
    sub_1401b16d0(&self->unkE70);
    sub_1401b2090(&self->unkE18);
    Rec_dtor_b1fd0(&self->unkDC0);
    sub_1401b1f10(&self->unkD68);
    sub_1401b1e50(&self->unkD10);
    sub_1401b1d90(&self->unkCB8);
    sub_1401b1c10(&self->unkC60);
    sub_1401b1cd0(&self->unkC08);
    sub_1401b1b50(&self->unkBB0);
    sub_1401b1a90(&self->unkB58);
    sub_1401b19d0(&self->unkB00);
    sub_1401b1910(&self->unkAA8);
    sub_1401b1850(&self->unkA50);
    sub_1401b1790(&self->unk9F8);
    sub_1401b1610(&self->unk9A0);
    sub_1401b1550(&self->unk948);
    sub_1401b1490(&self->unk8F0);
    sub_1401b13d0(&self->unk898);
    sub_1401b1310(&self->unk840);
    sub_1401b1250(&self->unk7E8);
    Rec_dtor_b1190(&self->unk790);
    Arrays3_dtor(&self->unk738);
    sub_1401b1010(&self->unk6E0);
    sub_1401b0f50(&self->unk688);
    sub_1401b0e90(&self->unk630);
    sub_1401b0dd0(&self->unk5D8);
    sub_1401b0d10(&self->unk580);
    ReleaseHolderPairs(&self->unk528);
    BSTEventSource_Reset(&self->unk4D0);
    sub_1401b0a10(&self->unk478);
    sub_1401b0950(&self->unk420);
    sub_1401b0890(&self->unk3C8);
    sub_1401b07d0(&self->unk370);
    sub_1401b0710(&self->unk318);
    sub_1401b0650(&self->unk2C0);
    sub_1401b0590(&self->unk268);
    sub_1401b04d0(&self->unk210);
    sub_1401b0410(&self->unk1B8);
    sub_1401b0350(&self->unk160);
    sub_1401b0110(&self->unk108);
    sub_1401b0050(&self->unkB0);
    sub_1401aff90(&self->unk58);
    sub_1401afed0(self);
}
