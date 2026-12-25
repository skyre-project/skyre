// name: DestroyMembersReverse  // src: GUESS (confidence: low) (unrolled loop tearing down 190 eight-byte members in reverse order via sub_140eb1100; owning class u)
// sub_140153a00 -- destructor body of a record with 190 consecutive 8-byte members (offsets 0x00..0x5e8):
// each member is torn down with sub_140eb1100 in reverse declaration order (fully unrolled in retail).

namespace {
// Struct_140153a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140153a00_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x8];           // 40  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
    unsigned char unk58[0x8];           // 58  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x8];           // A8  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x8];           // B0  src: SHAPE (embedded object: address only)
    unsigned char unkB8[0x8];           // B8  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x8];           // C0  src: SHAPE (embedded object: address only)
    unsigned char unkC8[0x8];           // C8  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
    unsigned char unkD8[0x8];           // D8  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
    unsigned char unkE8[0x8];           // E8  src: SHAPE (embedded object: address only)
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
    unsigned char unkF8[0x8];           // F8  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x8];          // 100  src: SHAPE (embedded object: address only)
    unsigned char unk108[0x8];          // 108  src: SHAPE (embedded object: address only)
    unsigned char unk110[0x8];          // 110  src: SHAPE (embedded object: address only)
    unsigned char unk118[0x8];          // 118  src: SHAPE (embedded object: address only)
    unsigned char unk120[0x8];          // 120  src: SHAPE (embedded object: address only)
    unsigned char unk128[0x8];          // 128  src: SHAPE (embedded object: address only)
    unsigned char unk130[0x8];          // 130  src: SHAPE (embedded object: address only)
    unsigned char unk138[0x8];          // 138  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x8];          // 140  src: SHAPE (embedded object: address only)
    unsigned char unk148[0x8];          // 148  src: SHAPE (embedded object: address only)
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
    unsigned char unk158[0x8];          // 158  src: SHAPE (embedded object: address only)
    unsigned char unk160[0x8];          // 160  src: SHAPE (embedded object: address only)
    unsigned char unk168[0x8];          // 168  src: SHAPE (embedded object: address only)
    unsigned char unk170[0x8];          // 170  src: SHAPE (embedded object: address only)
    unsigned char unk178[0x8];          // 178  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x8];          // 180  src: SHAPE (embedded object: address only)
    unsigned char unk188[0x8];          // 188  src: SHAPE (embedded object: address only)
    unsigned char unk190[0x8];          // 190  src: SHAPE (embedded object: address only)
    unsigned char unk198[0x8];          // 198  src: SHAPE (embedded object: address only)
    unsigned char unk1A0[0x8];          // 1A0  src: SHAPE (embedded object: address only)
    unsigned char unk1A8[0x8];          // 1A8  src: SHAPE (embedded object: address only)
    unsigned char unk1B0[0x8];          // 1B0  src: SHAPE (embedded object: address only)
    unsigned char unk1B8[0x8];          // 1B8  src: SHAPE (embedded object: address only)
    unsigned char unk1C0[0x8];          // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk1C8[0x8];          // 1C8  src: SHAPE (embedded object: address only)
    unsigned char unk1D0[0x8];          // 1D0  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x8];          // 1D8  src: SHAPE (embedded object: address only)
    unsigned char unk1E0[0x8];          // 1E0  src: SHAPE (embedded object: address only)
    unsigned char unk1E8[0x8];          // 1E8  src: SHAPE (embedded object: address only)
    unsigned char unk1F0[0x8];          // 1F0  src: SHAPE (embedded object: address only)
    unsigned char unk1F8[0x8];          // 1F8  src: SHAPE (embedded object: address only)
    unsigned char unk200[0x8];          // 200  src: SHAPE (embedded object: address only)
    unsigned char unk208[0x8];          // 208  src: SHAPE (embedded object: address only)
    unsigned char unk210[0x8];          // 210  src: SHAPE (embedded object: address only)
    unsigned char unk218[0x8];          // 218  src: SHAPE (embedded object: address only)
    unsigned char unk220[0x8];          // 220  src: SHAPE (embedded object: address only)
    unsigned char unk228[0x8];          // 228  src: SHAPE (embedded object: address only)
    unsigned char unk230[0x8];          // 230  src: SHAPE (embedded object: address only)
    unsigned char unk238[0x8];          // 238  src: SHAPE (embedded object: address only)
    unsigned char unk240[0x8];          // 240  src: SHAPE (embedded object: address only)
    unsigned char unk248[0x8];          // 248  src: SHAPE (embedded object: address only)
    unsigned char unk250[0x8];          // 250  src: SHAPE (embedded object: address only)
    unsigned char unk258[0x8];          // 258  src: SHAPE (embedded object: address only)
    unsigned char unk260[0x8];          // 260  src: SHAPE (embedded object: address only)
    unsigned char unk268[0x8];          // 268  src: SHAPE (embedded object: address only)
    unsigned char unk270[0x8];          // 270  src: SHAPE (embedded object: address only)
    unsigned char unk278[0x8];          // 278  src: SHAPE (embedded object: address only)
    unsigned char unk280[0x8];          // 280  src: SHAPE (embedded object: address only)
    unsigned char unk288[0x8];          // 288  src: SHAPE (embedded object: address only)
    unsigned char unk290[0x8];          // 290  src: SHAPE (embedded object: address only)
    unsigned char unk298[0x8];          // 298  src: SHAPE (embedded object: address only)
    unsigned char unk2A0[0x8];          // 2A0  src: SHAPE (embedded object: address only)
    unsigned char unk2A8[0x8];          // 2A8  src: SHAPE (embedded object: address only)
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
    unsigned char unk2B8[0x8];          // 2B8  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x8];          // 2C0  src: SHAPE (embedded object: address only)
    unsigned char unk2C8[0x8];          // 2C8  src: SHAPE (embedded object: address only)
    unsigned char unk2D0[0x8];          // 2D0  src: SHAPE (embedded object: address only)
    unsigned char unk2D8[0x8];          // 2D8  src: SHAPE (embedded object: address only)
    unsigned char unk2E0[0x8];          // 2E0  src: SHAPE (embedded object: address only)
    unsigned char unk2E8[0x8];          // 2E8  src: SHAPE (embedded object: address only)
    unsigned char unk2F0[0x8];          // 2F0  src: SHAPE (embedded object: address only)
    unsigned char unk2F8[0x8];          // 2F8  src: SHAPE (embedded object: address only)
    unsigned char unk300[0x8];          // 300  src: SHAPE (embedded object: address only)
    unsigned char unk308[0x8];          // 308  src: SHAPE (embedded object: address only)
    unsigned char unk310[0x8];          // 310  src: SHAPE (embedded object: address only)
    unsigned char unk318[0x8];          // 318  src: SHAPE (embedded object: address only)
    unsigned char unk320[0x8];          // 320  src: SHAPE (embedded object: address only)
    unsigned char unk328[0x8];          // 328  src: SHAPE (embedded object: address only)
    unsigned char unk330[0x8];          // 330  src: SHAPE (embedded object: address only)
    unsigned char unk338[0x8];          // 338  src: SHAPE (embedded object: address only)
    unsigned char unk340[0x8];          // 340  src: SHAPE (embedded object: address only)
    unsigned char unk348[0x8];          // 348  src: SHAPE (embedded object: address only)
    unsigned char unk350[0x8];          // 350  src: SHAPE (embedded object: address only)
    unsigned char unk358[0x8];          // 358  src: SHAPE (embedded object: address only)
    unsigned char unk360[0x8];          // 360  src: SHAPE (embedded object: address only)
    unsigned char unk368[0x8];          // 368  src: SHAPE (embedded object: address only)
    unsigned char unk370[0x8];          // 370  src: SHAPE (embedded object: address only)
    unsigned char unk378[0x8];          // 378  src: SHAPE (embedded object: address only)
    unsigned char unk380[0x8];          // 380  src: SHAPE (embedded object: address only)
    unsigned char unk388[0x8];          // 388  src: SHAPE (embedded object: address only)
    unsigned char unk390[0x8];          // 390  src: SHAPE (embedded object: address only)
    unsigned char unk398[0x8];          // 398  src: SHAPE (embedded object: address only)
    unsigned char unk3A0[0x8];          // 3A0  src: SHAPE (embedded object: address only)
    unsigned char unk3A8[0x8];          // 3A8  src: SHAPE (embedded object: address only)
    unsigned char unk3B0[0x8];          // 3B0  src: SHAPE (embedded object: address only)
    unsigned char unk3B8[0x8];          // 3B8  src: SHAPE (embedded object: address only)
    unsigned char unk3C0[0x8];          // 3C0  src: SHAPE (embedded object: address only)
    unsigned char unk3C8[0x8];          // 3C8  src: SHAPE (embedded object: address only)
    unsigned char unk3D0[0x8];          // 3D0  src: SHAPE (embedded object: address only)
    unsigned char unk3D8[0x8];          // 3D8  src: SHAPE (embedded object: address only)
    unsigned char unk3E0[0x8];          // 3E0  src: SHAPE (embedded object: address only)
    unsigned char unk3E8[0x8];          // 3E8  src: SHAPE (embedded object: address only)
    unsigned char unk3F0[0x8];          // 3F0  src: SHAPE (embedded object: address only)
    unsigned char unk3F8[0x8];          // 3F8  src: SHAPE (embedded object: address only)
    unsigned char unk400[0x8];          // 400  src: SHAPE (embedded object: address only)
    unsigned char unk408[0x8];          // 408  src: SHAPE (embedded object: address only)
    unsigned char unk410[0x8];          // 410  src: SHAPE (embedded object: address only)
    unsigned char unk418[0x8];          // 418  src: SHAPE (embedded object: address only)
    unsigned char unk420[0x8];          // 420  src: SHAPE (embedded object: address only)
    unsigned char unk428[0x8];          // 428  src: SHAPE (embedded object: address only)
    unsigned char unk430[0x8];          // 430  src: SHAPE (embedded object: address only)
    unsigned char unk438[0x8];          // 438  src: SHAPE (embedded object: address only)
    unsigned char unk440[0x8];          // 440  src: SHAPE (embedded object: address only)
    unsigned char unk448[0x8];          // 448  src: SHAPE (embedded object: address only)
    unsigned char unk450[0x8];          // 450  src: SHAPE (embedded object: address only)
    unsigned char unk458[0x8];          // 458  src: SHAPE (embedded object: address only)
    unsigned char unk460[0x8];          // 460  src: SHAPE (embedded object: address only)
    unsigned char unk468[0x8];          // 468  src: SHAPE (embedded object: address only)
    unsigned char unk470[0x8];          // 470  src: SHAPE (embedded object: address only)
    unsigned char unk478[0x8];          // 478  src: SHAPE (embedded object: address only)
    unsigned char unk480[0x8];          // 480  src: SHAPE (embedded object: address only)
    unsigned char unk488[0x8];          // 488  src: SHAPE (embedded object: address only)
    unsigned char unk490[0x8];          // 490  src: SHAPE (embedded object: address only)
    unsigned char unk498[0x8];          // 498  src: SHAPE (embedded object: address only)
    unsigned char unk4A0[0x8];          // 4A0  src: SHAPE (embedded object: address only)
    unsigned char unk4A8[0x8];          // 4A8  src: SHAPE (embedded object: address only)
    unsigned char unk4B0[0x8];          // 4B0  src: SHAPE (embedded object: address only)
    unsigned char unk4B8[0x8];          // 4B8  src: SHAPE (embedded object: address only)
    unsigned char unk4C0[0x8];          // 4C0  src: SHAPE (embedded object: address only)
    unsigned char unk4C8[0x8];          // 4C8  src: SHAPE (embedded object: address only)
    unsigned char unk4D0[0x8];          // 4D0  src: SHAPE (embedded object: address only)
    unsigned char unk4D8[0x8];          // 4D8  src: SHAPE (embedded object: address only)
    unsigned char unk4E0[0x8];          // 4E0  src: SHAPE (embedded object: address only)
    unsigned char unk4E8[0x8];          // 4E8  src: SHAPE (embedded object: address only)
    unsigned char unk4F0[0x8];          // 4F0  src: SHAPE (embedded object: address only)
    unsigned char unk4F8[0x8];          // 4F8  src: SHAPE (embedded object: address only)
    unsigned char unk500[0x8];          // 500  src: SHAPE (embedded object: address only)
    unsigned char unk508[0x8];          // 508  src: SHAPE (embedded object: address only)
    unsigned char unk510[0x8];          // 510  src: SHAPE (embedded object: address only)
    unsigned char unk518[0x8];          // 518  src: SHAPE (embedded object: address only)
    unsigned char unk520[0x8];          // 520  src: SHAPE (embedded object: address only)
    unsigned char unk528[0x8];          // 528  src: SHAPE (embedded object: address only)
    unsigned char unk530[0x8];          // 530  src: SHAPE (embedded object: address only)
    unsigned char unk538[0x8];          // 538  src: SHAPE (embedded object: address only)
    unsigned char unk540[0x8];          // 540  src: SHAPE (embedded object: address only)
    unsigned char unk548[0x8];          // 548  src: SHAPE (embedded object: address only)
    unsigned char unk550[0x8];          // 550  src: SHAPE (embedded object: address only)
    unsigned char unk558[0x8];          // 558  src: SHAPE (embedded object: address only)
    unsigned char unk560[0x8];          // 560  src: SHAPE (embedded object: address only)
    unsigned char unk568[0x8];          // 568  src: SHAPE (embedded object: address only)
    unsigned char unk570[0x8];          // 570  src: SHAPE (embedded object: address only)
    unsigned char unk578[0x8];          // 578  src: SHAPE (embedded object: address only)
    unsigned char unk580[0x8];          // 580  src: SHAPE (embedded object: address only)
    unsigned char unk588[0x8];          // 588  src: SHAPE (embedded object: address only)
    unsigned char unk590[0x8];          // 590  src: SHAPE (embedded object: address only)
    unsigned char unk598[0x8];          // 598  src: SHAPE (embedded object: address only)
    unsigned char unk5A0[0x8];          // 5A0  src: SHAPE (embedded object: address only)
    unsigned char unk5A8[0x8];          // 5A8  src: SHAPE (embedded object: address only)
    unsigned char unk5B0[0x8];          // 5B0  src: SHAPE (embedded object: address only)
    unsigned char unk5B8[0x8];          // 5B8  src: SHAPE (embedded object: address only)
    unsigned char unk5C0[0x8];          // 5C0  src: SHAPE (embedded object: address only)
    unsigned char unk5C8[0x8];          // 5C8  src: SHAPE (embedded object: address only)
    unsigned char unk5D0[0x8];          // 5D0  src: SHAPE (embedded object: address only)
    unsigned char unk5D8[0x8];          // 5D8  src: SHAPE (embedded object: address only)
    unsigned char unk5E0[0x8];          // 5E0  src: SHAPE (embedded object: address only)
    unsigned char unk5E8[0x8];          // 5E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140153a00_self) == 0x5F0, "Struct_140153a00_self layout");
}
extern "C" void BSFixedString_Release(void* member);  // 140eb1100

extern "C" void sub_140153a00(Struct_140153a00_self* self) {
    BSFixedString_Release(&self->unk5E8);
    BSFixedString_Release(&self->unk5E0);
    BSFixedString_Release(&self->unk5D8);
    BSFixedString_Release(&self->unk5D0);
    BSFixedString_Release(&self->unk5C8);
    BSFixedString_Release(&self->unk5C0);
    BSFixedString_Release(&self->unk5B8);
    BSFixedString_Release(&self->unk5B0);
    BSFixedString_Release(&self->unk5A8);
    BSFixedString_Release(&self->unk5A0);
    BSFixedString_Release(&self->unk598);
    BSFixedString_Release(&self->unk590);
    BSFixedString_Release(&self->unk588);
    BSFixedString_Release(&self->unk580);
    BSFixedString_Release(&self->unk578);
    BSFixedString_Release(&self->unk570);
    BSFixedString_Release(&self->unk568);
    BSFixedString_Release(&self->unk560);
    BSFixedString_Release(&self->unk558);
    BSFixedString_Release(&self->unk550);
    BSFixedString_Release(&self->unk548);
    BSFixedString_Release(&self->unk540);
    BSFixedString_Release(&self->unk538);
    BSFixedString_Release(&self->unk530);
    BSFixedString_Release(&self->unk528);
    BSFixedString_Release(&self->unk520);
    BSFixedString_Release(&self->unk518);
    BSFixedString_Release(&self->unk510);
    BSFixedString_Release(&self->unk508);
    BSFixedString_Release(&self->unk500);
    BSFixedString_Release(&self->unk4F8);
    BSFixedString_Release(&self->unk4F0);
    BSFixedString_Release(&self->unk4E8);
    BSFixedString_Release(&self->unk4E0);
    BSFixedString_Release(&self->unk4D8);
    BSFixedString_Release(&self->unk4D0);
    BSFixedString_Release(&self->unk4C8);
    BSFixedString_Release(&self->unk4C0);
    BSFixedString_Release(&self->unk4B8);
    BSFixedString_Release(&self->unk4B0);
    BSFixedString_Release(&self->unk4A8);
    BSFixedString_Release(&self->unk4A0);
    BSFixedString_Release(&self->unk498);
    BSFixedString_Release(&self->unk490);
    BSFixedString_Release(&self->unk488);
    BSFixedString_Release(&self->unk480);
    BSFixedString_Release(&self->unk478);
    BSFixedString_Release(&self->unk470);
    BSFixedString_Release(&self->unk468);
    BSFixedString_Release(&self->unk460);
    BSFixedString_Release(&self->unk458);
    BSFixedString_Release(&self->unk450);
    BSFixedString_Release(&self->unk448);
    BSFixedString_Release(&self->unk440);
    BSFixedString_Release(&self->unk438);
    BSFixedString_Release(&self->unk430);
    BSFixedString_Release(&self->unk428);
    BSFixedString_Release(&self->unk420);
    BSFixedString_Release(&self->unk418);
    BSFixedString_Release(&self->unk410);
    BSFixedString_Release(&self->unk408);
    BSFixedString_Release(&self->unk400);
    BSFixedString_Release(&self->unk3F8);
    BSFixedString_Release(&self->unk3F0);
    BSFixedString_Release(&self->unk3E8);
    BSFixedString_Release(&self->unk3E0);
    BSFixedString_Release(&self->unk3D8);
    BSFixedString_Release(&self->unk3D0);
    BSFixedString_Release(&self->unk3C8);
    BSFixedString_Release(&self->unk3C0);
    BSFixedString_Release(&self->unk3B8);
    BSFixedString_Release(&self->unk3B0);
    BSFixedString_Release(&self->unk3A8);
    BSFixedString_Release(&self->unk3A0);
    BSFixedString_Release(&self->unk398);
    BSFixedString_Release(&self->unk390);
    BSFixedString_Release(&self->unk388);
    BSFixedString_Release(&self->unk380);
    BSFixedString_Release(&self->unk378);
    BSFixedString_Release(&self->unk370);
    BSFixedString_Release(&self->unk368);
    BSFixedString_Release(&self->unk360);
    BSFixedString_Release(&self->unk358);
    BSFixedString_Release(&self->unk350);
    BSFixedString_Release(&self->unk348);
    BSFixedString_Release(&self->unk340);
    BSFixedString_Release(&self->unk338);
    BSFixedString_Release(&self->unk330);
    BSFixedString_Release(&self->unk328);
    BSFixedString_Release(&self->unk320);
    BSFixedString_Release(&self->unk318);
    BSFixedString_Release(&self->unk310);
    BSFixedString_Release(&self->unk308);
    BSFixedString_Release(&self->unk300);
    BSFixedString_Release(&self->unk2F8);
    BSFixedString_Release(&self->unk2F0);
    BSFixedString_Release(&self->unk2E8);
    BSFixedString_Release(&self->unk2E0);
    BSFixedString_Release(&self->unk2D8);
    BSFixedString_Release(&self->unk2D0);
    BSFixedString_Release(&self->unk2C8);
    BSFixedString_Release(&self->unk2C0);
    BSFixedString_Release(&self->unk2B8);
    BSFixedString_Release(&self->unk2B0);
    BSFixedString_Release(&self->unk2A8);
    BSFixedString_Release(&self->unk2A0);
    BSFixedString_Release(&self->unk298);
    BSFixedString_Release(&self->unk290);
    BSFixedString_Release(&self->unk288);
    BSFixedString_Release(&self->unk280);
    BSFixedString_Release(&self->unk278);
    BSFixedString_Release(&self->unk270);
    BSFixedString_Release(&self->unk268);
    BSFixedString_Release(&self->unk260);
    BSFixedString_Release(&self->unk258);
    BSFixedString_Release(&self->unk250);
    BSFixedString_Release(&self->unk248);
    BSFixedString_Release(&self->unk240);
    BSFixedString_Release(&self->unk238);
    BSFixedString_Release(&self->unk230);
    BSFixedString_Release(&self->unk228);
    BSFixedString_Release(&self->unk220);
    BSFixedString_Release(&self->unk218);
    BSFixedString_Release(&self->unk210);
    BSFixedString_Release(&self->unk208);
    BSFixedString_Release(&self->unk200);
    BSFixedString_Release(&self->unk1F8);
    BSFixedString_Release(&self->unk1F0);
    BSFixedString_Release(&self->unk1E8);
    BSFixedString_Release(&self->unk1E0);
    BSFixedString_Release(&self->unk1D8);
    BSFixedString_Release(&self->unk1D0);
    BSFixedString_Release(&self->unk1C8);
    BSFixedString_Release(&self->unk1C0);
    BSFixedString_Release(&self->unk1B8);
    BSFixedString_Release(&self->unk1B0);
    BSFixedString_Release(&self->unk1A8);
    BSFixedString_Release(&self->unk1A0);
    BSFixedString_Release(&self->unk198);
    BSFixedString_Release(&self->unk190);
    BSFixedString_Release(&self->unk188);
    BSFixedString_Release(&self->unk180);
    BSFixedString_Release(&self->unk178);
    BSFixedString_Release(&self->unk170);
    BSFixedString_Release(&self->unk168);
    BSFixedString_Release(&self->unk160);
    BSFixedString_Release(&self->unk158);
    BSFixedString_Release(&self->unk150);
    BSFixedString_Release(&self->unk148);
    BSFixedString_Release(&self->unk140);
    BSFixedString_Release(&self->unk138);
    BSFixedString_Release(&self->unk130);
    BSFixedString_Release(&self->unk128);
    BSFixedString_Release(&self->unk120);
    BSFixedString_Release(&self->unk118);
    BSFixedString_Release(&self->unk110);
    BSFixedString_Release(&self->unk108);
    BSFixedString_Release(&self->unk100);
    BSFixedString_Release(&self->unkF8);
    BSFixedString_Release(&self->unkF0);
    BSFixedString_Release(&self->unkE8);
    BSFixedString_Release(&self->unkE0);
    BSFixedString_Release(&self->unkD8);
    BSFixedString_Release(&self->unkD0);
    BSFixedString_Release(&self->unkC8);
    BSFixedString_Release(&self->unkC0);
    BSFixedString_Release(&self->unkB8);
    BSFixedString_Release(&self->unkB0);
    BSFixedString_Release(&self->unkA8);
    BSFixedString_Release(&self->unkA0);
    BSFixedString_Release(&self->unk98);
    BSFixedString_Release(&self->unk90);
    BSFixedString_Release(&self->unk88);
    BSFixedString_Release(&self->unk80);
    BSFixedString_Release(&self->unk78);
    BSFixedString_Release(&self->unk70);
    BSFixedString_Release(&self->unk68);
    BSFixedString_Release(&self->unk60);
    BSFixedString_Release(&self->unk58);
    BSFixedString_Release(&self->unk50);
    BSFixedString_Release(&self->unk48);
    BSFixedString_Release(&self->unk40);
    BSFixedString_Release(&self->unk38);
    BSFixedString_Release(&self->unk30);
    BSFixedString_Release(&self->unk28);
    BSFixedString_Release(&self->unk20);
    BSFixedString_Release(&self->unk18);
    BSFixedString_Release(&self->unk10);
    BSFixedString_Release(&self->unk08);
    BSFixedString_Release(self);
}
