// name: BSPlatform::GetErrorDescription  // src: GUESS (confidence: high) (Bethesda.net error code description lookup and lazy scatter-table initialization)
// sub_1412b6070: Bethesda.net error code description lookup and lazy scatter-table initialization
#include <stdint.h>
#include <string.h>
#include "global_names.h"

namespace {
// Struct_1412b6070_DAT_143354438: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412b6070_DAT_143354438 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x1800];
    unsigned long long unk1818;  // 1818
};
static_assert(sizeof(Struct_1412b6070_DAT_143354438) == 0x1820, "Struct_1412b6070_DAT_143354438 layout");
}

namespace {
// Struct_1412b6070_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b6070_base {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    char* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    char* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    char* unk38;                        // 38
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    char* unk48;                        // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
    char* unk58;                        // 58
    int unk60;                          // 60
    unsigned char _pad_64[0x4];
    char* unk68;                        // 68
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
    char* unk78;                        // 78
    int unk80;                          // 80
    unsigned char _pad_84[0x4];
    char* unk88;                        // 88
    int unk90;                          // 90
    unsigned char _pad_94[0x4];
    char* unk98;                        // 98
    int unkA0;                          // A0
    unsigned char _pad_A4[0x4];
    char* unkA8;                        // A8
    int unkB0;                          // B0
    unsigned char _pad_B4[0x4];
    char* unkB8;                        // B8
    int unkC0;                          // C0
    unsigned char _pad_C4[0x4];
    char* unkC8;                        // C8
    int unkD0;                          // D0
    unsigned char _pad_D4[0x4];
    char* unkD8;                        // D8
    int unkE0;                          // E0
    unsigned char _pad_E4[0x4];
    char* unkE8;                        // E8
    int unkF0;                          // F0
    unsigned char _pad_F4[0x4];
    char* unkF8;                        // F8
    int unk100;                         // 100
    unsigned char _pad_104[0x4];
    char* unk108;                       // 108
    int unk110;                         // 110
    unsigned char _pad_114[0x4];
    char* unk118;                       // 118
    int unk120;                         // 120
    unsigned char _pad_124[0x4];
    char* unk128;                       // 128
    int unk130;                         // 130
    unsigned char _pad_134[0x4];
    char* unk138;                       // 138
    int unk140;                         // 140
    unsigned char _pad_144[0x4];
    char* unk148;                       // 148
    int unk150;                         // 150
    unsigned char _pad_154[0x4];
    char* unk158;                       // 158
    int unk160;                         // 160
    unsigned char _pad_164[0x4];
    char* unk168;                       // 168
    int unk170;                         // 170
    unsigned char _pad_174[0x4];
    char* unk178;                       // 178
    int unk180;                         // 180
    unsigned char _pad_184[0x4];
    char* unk188;                       // 188
    int unk190;                         // 190
    unsigned char _pad_194[0x4];
    char* unk198;                       // 198
    int unk1A0;                         // 1A0
    unsigned char _pad_1A4[0x4];
    char* unk1A8;                       // 1A8
    int unk1B0;                         // 1B0
    unsigned char _pad_1B4[0x4];
    char* unk1B8;                       // 1B8
    int unk1C0;                         // 1C0
    unsigned char _pad_1C4[0x4];
    char* unk1C8;                       // 1C8
    int unk1D0;                         // 1D0
    unsigned char _pad_1D4[0x4];
    char* unk1D8;                       // 1D8
    int unk1E0;                         // 1E0
    unsigned char _pad_1E4[0x4];
    char* unk1E8;                       // 1E8
    int unk1F0;                         // 1F0
    unsigned char _pad_1F4[0x4];
    char* unk1F8;                       // 1F8
    int unk200;                         // 200
    unsigned char _pad_204[0x4];
    char* unk208;                       // 208
    int unk210;                         // 210
    unsigned char _pad_214[0x4];
    char* unk218;                       // 218
    int unk220;                         // 220
    unsigned char _pad_224[0x4];
    char* unk228;                       // 228
    int unk230;                         // 230
    unsigned char _pad_234[0x4];
    char* unk238;                       // 238
    int unk240;                         // 240
    unsigned char _pad_244[0x4];
    char* unk248;                       // 248
    int unk250;                         // 250
    unsigned char _pad_254[0x4];
    char* unk258;                       // 258
    int unk260;                         // 260
    unsigned char _pad_264[0x4];
    char* unk268;                       // 268
    int unk270;                         // 270
    unsigned char _pad_274[0x4];
    char* unk278;                       // 278
    int unk280;                         // 280
    unsigned char _pad_284[0x4];
    char* unk288;                       // 288
    int unk290;                         // 290
    unsigned char _pad_294[0x4];
    char* unk298;                       // 298
    int unk2A0;                         // 2A0
    unsigned char _pad_2A4[0x4];
    char* unk2A8;                       // 2A8
    int unk2B0;                         // 2B0
    unsigned char _pad_2B4[0x4];
    char* unk2B8;                       // 2B8
    int unk2C0;                         // 2C0
    unsigned char _pad_2C4[0x4];
    char* unk2C8;                       // 2C8
    int unk2D0;                         // 2D0
    unsigned char _pad_2D4[0x4];
    char* unk2D8;                       // 2D8
    int unk2E0;                         // 2E0
    unsigned char _pad_2E4[0x4];
    char* unk2E8;                       // 2E8
    int unk2F0;                         // 2F0
    unsigned char _pad_2F4[0x4];
    char* unk2F8;                       // 2F8
    int unk300;                         // 300
    unsigned char _pad_304[0x4];
    char* unk308;                       // 308
    int unk310;                         // 310
    unsigned char _pad_314[0x4];
    char* unk318;                       // 318
    int unk320;                         // 320
    unsigned char _pad_324[0x4];
    char* unk328;                       // 328
    int unk330;                         // 330
    unsigned char _pad_334[0x4];
    char* unk338;                       // 338
    int unk340;                         // 340
    unsigned char _pad_344[0x4];
    char* unk348;                       // 348
    int unk350;                         // 350
    unsigned char _pad_354[0x4];
    char* unk358;                       // 358
    int unk360;                         // 360
    unsigned char _pad_364[0x4];
    char* unk368;                       // 368
    int unk370;                         // 370
    unsigned char _pad_374[0x4];
    char* unk378;                       // 378
    int unk380;                         // 380
    unsigned char _pad_384[0x4];
    char* unk388;                       // 388
    int unk390;                         // 390
    unsigned char _pad_394[0x4];
    char* unk398;                       // 398
    int unk3A0;                         // 3A0
    unsigned char _pad_3A4[0x4];
    char* unk3A8;                       // 3A8
    int unk3B0;                         // 3B0
    unsigned char _pad_3B4[0x4];
    char* unk3B8;                       // 3B8
    int unk3C0;                         // 3C0
    unsigned char _pad_3C4[0x4];
    char* unk3C8;                       // 3C8
    int unk3D0;                         // 3D0
    unsigned char _pad_3D4[0x4];
    char* unk3D8;                       // 3D8
    int unk3E0;                         // 3E0
    unsigned char _pad_3E4[0x4];
    char* unk3E8;                       // 3E8
    int unk3F0;                         // 3F0
    unsigned char _pad_3F4[0x4];
    char* unk3F8;                       // 3F8
    int unk400;                         // 400
    unsigned char _pad_404[0x4];
    char* unk408;                       // 408
    int unk410;                         // 410
    unsigned char _pad_414[0x4];
    char* unk418;                       // 418
    int unk420;                         // 420
    unsigned char _pad_424[0x4];
    char* unk428;                       // 428
    int unk430;                         // 430
    unsigned char _pad_434[0x4];
    char* unk438;                       // 438
    int unk440;                         // 440
    unsigned char _pad_444[0x4];
    char* unk448;                       // 448
    int unk450;                         // 450
    unsigned char _pad_454[0x4];
    char* unk458;                       // 458
    int unk460;                         // 460
    unsigned char _pad_464[0x4];
    char* unk468;                       // 468
    int unk470;                         // 470
    unsigned char _pad_474[0x4];
    char* unk478;                       // 478
    int unk480;                         // 480
    unsigned char _pad_484[0x4];
    char* unk488;                       // 488
    int unk490;                         // 490
    unsigned char _pad_494[0x4];
    char* unk498;                       // 498
    int unk4A0;                         // 4A0
    unsigned char _pad_4A4[0x4];
    char* unk4A8;                       // 4A8
    int unk4B0;                         // 4B0
    unsigned char _pad_4B4[0x4];
    char* unk4B8;                       // 4B8
    int unk4C0;                         // 4C0
    unsigned char _pad_4C4[0x4];
    char* unk4C8;                       // 4C8
    int unk4D0;                         // 4D0
    unsigned char _pad_4D4[0x4];
    char* unk4D8;                       // 4D8
    int unk4E0;                         // 4E0
    unsigned char _pad_4E4[0x4];
    char* unk4E8;                       // 4E8
    int unk4F0;                         // 4F0
    unsigned char _pad_4F4[0x4];
    char* unk4F8;                       // 4F8
    int unk500;                         // 500
    unsigned char _pad_504[0x4];
    char* unk508;                       // 508
    int unk510;                         // 510
    unsigned char _pad_514[0x4];
    char* unk518;                       // 518
    int unk520;                         // 520
    unsigned char _pad_524[0x4];
    char* unk528;                       // 528
    int unk530;                         // 530
    unsigned char _pad_534[0x4];
    char* unk538;                       // 538
    int unk540;                         // 540
    unsigned char _pad_544[0x4];
    char* unk548;                       // 548
    int unk550;                         // 550
    unsigned char _pad_554[0x4];
    char* unk558;                       // 558
    int unk560;                         // 560
    unsigned char _pad_564[0x4];
    char* unk568;                       // 568
    int unk570;                         // 570
    unsigned char _pad_574[0x4];
    char* unk578;                       // 578
    int unk580;                         // 580
    unsigned char _pad_584[0x4];
    char* unk588;                       // 588
    int unk590;                         // 590
    unsigned char _pad_594[0x4];
    char* unk598;                       // 598
    int unk5A0;                         // 5A0
    unsigned char _pad_5A4[0x4];
    char* unk5A8;                       // 5A8
    int unk5B0;                         // 5B0
    unsigned char _pad_5B4[0x4];
    char* unk5B8;                       // 5B8
    int unk5C0;                         // 5C0
    unsigned char _pad_5C4[0x4];
    char* unk5C8;                       // 5C8
    int unk5D0;                         // 5D0
    unsigned char _pad_5D4[0x4];
    char* unk5D8;                       // 5D8
    int unk5E0;                         // 5E0
    unsigned char _pad_5E4[0x4];
    char* unk5E8;                       // 5E8
    int unk5F0;                         // 5F0
    unsigned char _pad_5F4[0x4];
    char* unk5F8;                       // 5F8
    int unk600;                         // 600
    unsigned char _pad_604[0x4];
    char* unk608;                       // 608
    int unk610;                         // 610
    unsigned char _pad_614[0x4];
    char* unk618;                       // 618
    int unk620;                         // 620
    unsigned char _pad_624[0x4];
    char* unk628;                       // 628
    int unk630;                         // 630
    unsigned char _pad_634[0x4];
    char* unk638;                       // 638
    int unk640;                         // 640
    unsigned char _pad_644[0x4];
    char* unk648;                       // 648
    int unk650;                         // 650
    unsigned char _pad_654[0x4];
    char* unk658;                       // 658
    int unk660;                         // 660
    unsigned char _pad_664[0x4];
    char* unk668;                       // 668
    int unk670;                         // 670
    unsigned char _pad_674[0x4];
    char* unk678;                       // 678
    int unk680;                         // 680
    unsigned char _pad_684[0x4];
    char* unk688;                       // 688
    int unk690;                         // 690
    unsigned char _pad_694[0x4];
    char* unk698;                       // 698
    int unk6A0;                         // 6A0
    unsigned char _pad_6A4[0x4];
    char* unk6A8;                       // 6A8
    int unk6B0;                         // 6B0
    unsigned char _pad_6B4[0x4];
    char* unk6B8;                       // 6B8
    int unk6C0;                         // 6C0
    unsigned char _pad_6C4[0x4];
    char* unk6C8;                       // 6C8
    int unk6D0;                         // 6D0
    unsigned char _pad_6D4[0x4];
    char* unk6D8;                       // 6D8
    int unk6E0;                         // 6E0
    unsigned char _pad_6E4[0x4];
    char* unk6E8;                       // 6E8
    int unk6F0;                         // 6F0
    unsigned char _pad_6F4[0x4];
    char* unk6F8;                       // 6F8
    int unk700;                         // 700
    unsigned char _pad_704[0x4];
    char* unk708;                       // 708
    int unk710;                         // 710
    unsigned char _pad_714[0x4];
    char* unk718;                       // 718
    int unk720;                         // 720
    unsigned char _pad_724[0x4];
    char* unk728;                       // 728
    int unk730;                         // 730
    unsigned char _pad_734[0x4];
    char* unk738;                       // 738
    int unk740;                         // 740
    unsigned char _pad_744[0x4];
    char* unk748;                       // 748
    int unk750;                         // 750
    unsigned char _pad_754[0x4];
    char* unk758;                       // 758
    int unk760;                         // 760
    unsigned char _pad_764[0x4];
    char* unk768;                       // 768
    int unk770;                         // 770
    unsigned char _pad_774[0x4];
    char* unk778;                       // 778
    int unk780;                         // 780
    unsigned char _pad_784[0x4];
    char* unk788;                       // 788
    int unk790;                         // 790
    unsigned char _pad_794[0x4];
    char* unk798;                       // 798
    int unk7A0;                         // 7A0
    unsigned char _pad_7A4[0x4];
    char* unk7A8;                       // 7A8
    int unk7B0;                         // 7B0
    unsigned char _pad_7B4[0x4];
    char* unk7B8;                       // 7B8
    int unk7C0;                         // 7C0
    unsigned char _pad_7C4[0x4];
    char* unk7C8;                       // 7C8
    int unk7D0;                         // 7D0
    unsigned char _pad_7D4[0x4];
    char* unk7D8;                       // 7D8
    int unk7E0;                         // 7E0
    unsigned char _pad_7E4[0x4];
    char* unk7E8;                       // 7E8
    int unk7F0;                         // 7F0
    unsigned char _pad_7F4[0x4];
    char* unk7F8;                       // 7F8
    int unk800;                         // 800
    unsigned char _pad_804[0x4];
    char* unk808;                       // 808
    int unk810;                         // 810
    unsigned char _pad_814[0x4];
    char* unk818;                       // 818
    int unk820;                         // 820
    unsigned char _pad_824[0x4];
    char* unk828;                       // 828
    int unk830;                         // 830
    unsigned char _pad_834[0x4];
    char* unk838;                       // 838
    int unk840;                         // 840
    unsigned char _pad_844[0x4];
    char* unk848;                       // 848
    int unk850;                         // 850
    unsigned char _pad_854[0x4];
    char* unk858;                       // 858
    int unk860;                         // 860
    unsigned char _pad_864[0x4];
    char* unk868;                       // 868
    int unk870;                         // 870
    unsigned char _pad_874[0x4];
    char* unk878;                       // 878
    int unk880;                         // 880
    unsigned char _pad_884[0x4];
    char* unk888;                       // 888
    int unk890;                         // 890
    unsigned char _pad_894[0x4];
    char* unk898;                       // 898
    int unk8A0;                         // 8A0
    unsigned char _pad_8A4[0x4];
    char* unk8A8;                       // 8A8
    int unk8B0;                         // 8B0
    unsigned char _pad_8B4[0x4];
    char* unk8B8;                       // 8B8
    int unk8C0;                         // 8C0
    unsigned char _pad_8C4[0x4];
    char* unk8C8;                       // 8C8
    int unk8D0;                         // 8D0
    unsigned char _pad_8D4[0x4];
    char* unk8D8;                       // 8D8
    int unk8E0;                         // 8E0
    unsigned char _pad_8E4[0x4];
    char* unk8E8;                       // 8E8
    int unk8F0;                         // 8F0
    unsigned char _pad_8F4[0x4];
    char* unk8F8;                       // 8F8
    int unk900;                         // 900
    unsigned char _pad_904[0x4];
    char* unk908;                       // 908
    int unk910;                         // 910
    unsigned char _pad_914[0x4];
    char* unk918;                       // 918
    int unk920;                         // 920
    unsigned char _pad_924[0x4];
    char* unk928;                       // 928
    int unk930;                         // 930
    unsigned char _pad_934[0x4];
    char* unk938;                       // 938
    int unk940;                         // 940
    unsigned char _pad_944[0x4];
    char* unk948;                       // 948
    int unk950;                         // 950
    unsigned char _pad_954[0x4];
    char* unk958;                       // 958
    int unk960;                         // 960
    unsigned char _pad_964[0x4];
    char* unk968;                       // 968
    int unk970;                         // 970
    unsigned char _pad_974[0x4];
    char* unk978;                       // 978
    int unk980;                         // 980
    unsigned char _pad_984[0x4];
    char* unk988;                       // 988
    int unk990;                         // 990
    unsigned char _pad_994[0x4];
    char* unk998;                       // 998
    int unk9A0;                         // 9A0
    unsigned char _pad_9A4[0x4];
    char* unk9A8;                       // 9A8
    int unk9B0;                         // 9B0
    unsigned char _pad_9B4[0x4];
    char* unk9B8;                       // 9B8
    int unk9C0;                         // 9C0
    unsigned char _pad_9C4[0x4];
    char* unk9C8;                       // 9C8
    int unk9D0;                         // 9D0
    unsigned char _pad_9D4[0x4];
    char* unk9D8;                       // 9D8
    int unk9E0;                         // 9E0
    unsigned char _pad_9E4[0x4];
    char* unk9E8;                       // 9E8
    int unk9F0;                         // 9F0
    unsigned char _pad_9F4[0x4];
    char* unk9F8;                       // 9F8
    int unkA00;                         // A00
    unsigned char _pad_A04[0x4];
    char* unkA08;                       // A08
    int unkA10;                         // A10
    unsigned char _pad_A14[0x4];
    char* unkA18;                       // A18
    int unkA20;                         // A20
    unsigned char _pad_A24[0x4];
    char* unkA28;                       // A28
    int unkA30;                         // A30
    unsigned char _pad_A34[0x4];
    char* unkA38;                       // A38
    int unkA40;                         // A40
    unsigned char _pad_A44[0x4];
    char* unkA48;                       // A48
    int unkA50;                         // A50
    unsigned char _pad_A54[0x4];
    char* unkA58;                       // A58
    int unkA60;                         // A60
    unsigned char _pad_A64[0x4];
    char* unkA68;  // A68
};
static_assert(sizeof(Struct_1412b6070_base) == 0xA70, "Struct_1412b6070_base layout");
}

namespace {
// Struct_1412b6070_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b6070_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    char* unk08;                        // 08
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b6070_entry) == 0x18, "Struct_1412b6070_entry layout");
}

extern "C" __declspec(thread) int boot_tls2a08;

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" char ErrorTextTable_SetText_b73f0(char* self, int* code, unsigned long long* text);  // 1412b73f0
extern "C" const char* BNetErrorCodeToString(long long key);  // 141326980
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSTHashMap_Clear_On_b83a0();  // 1417b83a0

extern "C" char DAT_1433539b0[];
extern "C" int DAT_143354420;
extern "C" char DAT_143354424;
extern "C" char DAT_143354438[];
extern "C" int DAT_143355c58;
extern "C" char DAT_1420d5dc0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" const char* sub_1412b6070(int errorCode /* src: GUESS (medium) */) {
    long long code = errorCode;
    int epoch = boot_tls2a08;

    if (BSPlatform_GetErrorDescription_table_guard > epoch) {
        crt_Init_thread_header(&BSPlatform_GetErrorDescription_table_guard);
        if (BSPlatform_GetErrorDescription_table_guard == -1) {
            Struct_1412b6070_base* base = (Struct_1412b6070_base*)DAT_1433539b0;
            base->unk00 = 0;
            base->unk08 = "The Bethesda.net operation completed successfully.";
            base->unk18 = "The Bethesda.net operation is still in progress.";
            base->unk28 = "The Bethesda.net request ID was invalid.";
            base->unk38 = "An invalid argument was used.";
            base->unk48 = "BNET_UNKNOWN_ERROR";
            base->unk58 = "Bethesda.net is not enabled.";
            base->unk68 = "Bethesda.net is not initialized.";
            base->unk78 = "The Bethesda.net user is not logged in.";
            base->unk88 = "The Bethesda.net user is not logged in.";
            base->unk98 = "The Bethesda.net user is not logged in.";
            base->unkA8 = "This functionality is not supported by this version of the BNET library.";
            base->unkB8 = "BNET_FRIENDS_FRIENDSHIP_CREATED";
            base->unkC8 = "BNET_FRIENDS_REQUEST_FAILED";
            base->unkD8 = "BNET_FRIENDS_RESPONSE_FAILED";
            base->unkE8 = "BNET_FRIENDS_CANCEL_REQUEST_FAILED";
            base->unkF8 = "BNET_FRIENDS_UNFRIEND_FAILED";
            base->unk108 = "BNET_FRIENDS_BLOCK_FAILED";
            base->unk118 = "BNET_FRIENDS_UNBLOCK_FAILED";
            base->unk128 = "BNET_ENTITLEMENT_CONSUME_FAILED";
            base->unk138 = "BNET_ENTITLEMENT_ROLLBACK_CONSUME_FAILED";
            base->unk148 = "BNET_ENTITLEMENT_DELETE_FAILED";
            base->unk158 = "BNET_TITLESTORAGE_FILE_ALREADY_EXISTS";
            base->unk168 = "BNET_CATALOG_ITEM_HAS_NO_VALID_PRICES";
            base->unk178 = "BNET_MTX_STORE_NOT_AVAILABLE";
            base->unk188 = "BNET_FILE_OPEN_FAILURE";
            base->unk198 = "BNET_DOWNLOAD_FILE_CREATE_FAILURE";
            base->unk1A8 = "BNET_DOWNLOAD_STORAGE_WRITE_FAILURE";
            base->unk10 = 0x2F;
            base->unk20 = 0x1;
            base->unk30 = 0x1D;
            base->unk40 = 0x2;
            base->unk50 = 0x4;
            base->unk60 = 0x3;
            base->unk70 = 0x5;
            base->unk80 = 0x6;
            base->unk90 = 0x7;
            base->unkA0 = 0x8;
            base->unkB0 = 0xA;
            base->unkC0 = 0xB;
            base->unkD0 = 0xC;
            base->unkE0 = 0xD;
            base->unkF0 = 0xE;
            base->unk100 = 0xF;
            base->unk110 = 0x10;
            base->unk120 = 0x11;
            base->unk130 = 0x12;
            base->unk140 = 0x13;
            base->unk150 = 0x14;
            base->unk160 = 0x15;
            base->unk170 = 0x16;
            base->unk180 = 0x17;
            base->unk190 = 0x18;
            base->unk1A0 = 0x19;
            base->unk1B0 = 0x1A;
            base->unk1B8 = "BNET_DOWNLOAD_BUFFER_ALLOC_FAILURE";
            base->unk1C8 = "BNET_FUNCTIONALITY_UNSUPPORTED_ON_DRAFTS";
            base->unk1D8 = "BNET_UNEXPECTED_ERROR - This error code indicates the function encountered an unexpected error.";
            base->unk1E8 = "BNET_INVALID_ARGUMENT - This error code indicates that the client passed an invalid argument to the function.";
            base->unk1F8 = "BNET_INTERNAL_ERROR";
            base->unk208 = "BNET_OUT_OF_MEMORY - Insufficient memory for the operation.";
            base->unk218 = "BNET_MISSING_BNET_KEY - A BNET key is required for use with the BDK. The BNET key was not provided, or was invalid.";
            base->unk228 = "BNET_NOT_IMPLEMENTED - The requested API is not (yet) implemented on the target platform.";
            base->unk238 = "BNET_NOT_RUNNING - The BDK is not running. Either it was stopped or was never started.";
            base->unk248 = "BNET_RESPONSE_PARSE_ERROR - The service response could not be handled by this version of the BDK. ";
            base->unk258 = "BNET_DATA_NOT_FOUND";
            base->unk268 = "BNET_DATA_INCONSISTENCY - JSON data internally inconsistent. Contact Partner Engagement, and check for a BDK update.";
            base->unk278 = "BNET_FILE_NOT_FOUND - The file reader could not open the specified file.";
            base->unk288 = "BNET_ERROR_READING_FILE - The file reader could not read data from the file.";
            base->unk298 = "BNET_INVALID_URL - The transport or service could not process the HTTP request due to some error in the URL. ";
            base->unk2A8 = "BNET_INVALID_REQUEST - The service could not process the HTTP request due to some error in the query parameters or JSON body.";
            base->unk2B8 = "BNET_INVALID_HEADER - The service could not process the HTTP request due to some error in the HTTP headers.";
            base->unk2C8 = "BNET_CONFIGURATION_ERROR - The service returned an unexpected error due to invalid game configuration.";
            base->unk2D8 = "BNET_INTERNAL_SERVICE_ERROR";
            base->unk2E8 = "BNET_REQUESTED_DATA_NOT_FOUND - The service was unable to locate the requested data.";
            base->unk2F8 = "BNET_CONNECTION_LOST - Transport errors indicate that the internet connection may have been lost.";
            base->unk308 = "BNET_IN_PROGRESS - The operation was still in progress when it was terminated (only returned by AsyncOperationProxy::GetTerminationState()).";
            base->unk318 = "BNET_CANNOT_CONNECT";
            base->unk328 = "BNET_TIMEOUT";
            base->unk338 = "BNET_DNS_ERROR";
            base->unk348 = "BNET_CANCELLED";
            base->unk358 = "BNET_TOO_MANY_SERVICE_REQUESTS - Too many requests to the service (rate limiting)";
            base->unk1C0 = 0x1B;
            base->unk1D0 = 0x1C;
            base->unk1E0 = 0x1D;
            base->unk1F0 = 0x1E;
            base->unk200 = 0x1F;
            base->unk210 = 0x20;
            base->unk220 = 0x21;
            base->unk230 = 0x22;
            base->unk240 = 0x23;
            base->unk250 = 0x24;
            base->unk260 = 0x25;
            base->unk270 = 0x26;
            base->unk280 = 0x27;
            base->unk290 = 0x28;
            base->unk2A0 = 0x29;
            base->unk2B0 = 0x2A;
            base->unk2C0 = 0x2B;
            base->unk2D0 = 0x2C;
            base->unk2E0 = 0x2D;
            base->unk2F0 = 0x2E;
            base->unk300 = 0x2F;
            base->unk310 = 0x30;
            base->unk320 = 0x31;
            base->unk330 = 0x32;
            base->unk340 = 0x33;
            base->unk350 = 0x34;
            base->unk360 = 0x35;
            base->unk368 = "BNET_SERVICE_IN_MAINTENANCE - Service reports that it is down for maintenance.";
            base->unk378 = "BNET_TRANSPORT_NOT_INITIALIZED - The transport library was not properly initialized by the game client.";
            base->unk388 = "BNET_TRANSPORT_FAILURE - The transport library reported an unexpected or internal failure.";
            base->unk398 = "BNET_SECURITY_CERTIFICATE_ERROR - The SSL certificate common name does not match the web address, or the certificate is invalid, expired or revoked.";
            base->unk3A8 = "BNET_WEB_SOCKET_FAILURE - Transport library failure in websocket operations.";
            base->unk3B8 = "BNET_WEB_SOCKET_CLOSED - Websocket connection closed unexpectedly. ";
            base->unk3C8 = "BNET_WEB_SOCKET_FEATURE_NOT_SUPPORTED - The websocket service that was contacted requested a non-supported websocket feature. ";
            base->unk3D8 = "BNET_TRANSFER_SIZE_ERROR - The file upload or download had a problem due to a mismatch in the expected transfer size.";
            base->unk3E8 = "BNET_ILLEGAL_TRANSFER_OPERATION - The correct order of operations was not followed when uploading or downloading a chunk. ";
            base->unk3F8 = "BNET_SERVICE_UNAVAILABLE - Service reports that it is not available.";
            base->unk408 = "BNET_PROFANITY_DETECTED - Service explicitly reported that the request was rejected due to profanity ";
            base->unk418 = "BNET_BAD_REQUEST - 400 bad request";
            base->unk428 = "BNET_NOT_AUTHORIZED - 401 not authorized";
            base->unk438 = "BNET_ACCESS_FORBIDDEN - 403 access forbidden ";
            base->unk448 = "BNET_HTTP_DATA_NOT_FOUND - 404 data not found ";
            base->unk458 = "BNET_METHOD_NOT_ALLOWED - 405 method not allowed";
            base->unk468 = "BNET_NOT_ACCEPTABLE - 406 not acceptable";
            base->unk478 = "BNET_PROXY_AUTHENTICATION_REQUIRED - 407 proxy authentication required";
            base->unk488 = "BNET_REQUEST_TIMEOUT - 408 request timeout";
            base->unk498 = "BNET_RESOURCE_CONFLICT - 409 conflict";
            base->unk4A8 = "BNET_TOO_MANY_REQUESTS - 429 too many requests (rate limiting)";
            base->unk4B8 = "BNET_HEADER_FIELDS_TOO_LARGE - 431 Request Header Fields Too Large";
            base->unk4C8 = "BNET_CLIENT_ERROR";
            base->unk4D8 = "BNET_INTERNAL_SERVER_ERROR - 500 unexpected internal server error";
            base->unk4E8 = "BNET_HTTP_NOT_IMPLEMENTED - 501 not implemented";
            base->unk4F8 = "BNET_BAD_GATEWAY - 502 bad gateway";
            base->unk508 = "BNET_HTTP_SERVICE_UNAVAILABLE - 503 service unavailable";
            base->unk370 = 0x36;
            base->unk380 = 0x37;
            base->unk390 = 0x38;
            base->unk3A0 = 0x39;
            base->unk3B0 = 0x3A;
            base->unk3C0 = 0x3B;
            base->unk3D0 = 0x3C;
            base->unk3E0 = 0x3D;
            base->unk3F0 = 0x3E;
            base->unk400 = 0x3F;
            base->unk410 = 0x40;
            base->unk420 = 0x41;
            base->unk430 = 0x42;
            base->unk440 = 0x43;
            base->unk450 = 0x44;
            base->unk460 = 0x45;
            base->unk470 = 0x46;
            base->unk480 = 0x47;
            base->unk490 = 0x48;
            base->unk4A0 = 0x49;
            base->unk4B0 = 0x4A;
            base->unk4C0 = 0x4B;
            base->unk4D0 = 0x4C;
            base->unk4E0 = 0x4D;
            base->unk4F0 = 0x4E;
            base->unk500 = 0x4F;
            base->unk510 = 0x50;
            base->unk518 = "BNET_GATEWAY_TIMEOUT - 504 gateway timeout";
            base->unk528 = "BNET_NETWORK_CONNECTION_TIMEOUT - 599 Network connect timeout error";
            base->unk538 = "BNET_SERVER_ERROR";
            base->unk548 = "BNET_HEARTBEAT_FAILURE - Any one of a number of errors maintaining login session and notifications/presence status that should not occur in normal circumstances.";
            base->unk558 = "BNET_PLAYER_NOT_INITIALIZED - The API requires a valid player object. ";
            base->unk568 = "BNET_PLAYER_NOT_LOGGED_IN - The API requires a player that has been logged in to Bethesda.net. The User has not been authenticated, and is not logged in to Bethesda.net. Log the user in before using the API that reported this error.";
            base->unk578 = "BNET_PLAYER_LOGIN_EXPIRED - The User login session is no longer valid. This should not happen under normal operation - is bnet::Pump called regularly?";
            base->unk588 = "BNET_PLAYER_ALREADY_LOGGED_IN - The existing user must be logged out before a new login is allowed.";
            base->unk598 = "BNET_ACCOUNT_INVALID_CREDENTIALS";
            base->unk5A8 = "BNET_ACCOUNT_LEGAL_DOCUMENT_ACCEPTANCE_REQUIRED";
            base->unk5B8 = "BNET_ACCOUNT_IS_GLOBALLY_BANNED - User's account is globally banned from all ZeniMax products.";
            base->unk5C8 = "BNET_ACCOUNT_IS_BANNED_FROM_PRODUCT - User's account is banned from this ZeniMax product.";
            base->unk5D8 = "BNET_ACCOUNT_IS_BANNED_FROM_PRODUCT_WITH_EXPIRATION - User's account is banned from this ZeniMax product for a given period.";
            base->unk5E8 = "BNET_ACCOUNT_NOT_LINKED";
            base->unk5F8 = "BNET_ACCOUNT_ALREADY_EXISTS";
            base->unk608 = "BNET_ACCOUNT_ALREADY_LINKED - Unable to link the first-party account to the specified BNET account. This usually means that the user's BNET account is already linked to another account on the first-party account system.";
            base->unk618 = "BNET_ACCOUNT_USER_NAME_ALREADY_TAKEN";
            base->unk628 = "BNET_ACCOUNT_EMAIL_ADDRESS_ALREADY_TAKEN";
            base->unk638 = "BNET_ACCOUNT_INVALID_CHARACTERS - Provided user name or email contains invalid characters or profanity.";
            base->unk648 = "BNET_ACCOUNT_INVALID_USERNAME";
            base->unk658 = "BNET_ACCOUNT_INVALID_EMAIL_ADDRESS";
            base->unk668 = "BNET_ACCOUNT_INVALID_LEGAL_DOCUMENT_IDS - Invalid legal document IDs were provided when creating the account.";
            base->unk678 = "BNET_ACCOUNT_DISPLAY_NAME_ALREADY_TAKEN - An account cannot be created because a BNET account already exists using the requested display name.";
            base->unk688 = "BNET_ACCOUNT_VERIFICATION_RESEND_FAILURE - An error occurred when attempting to resend the account verification email.";
            base->unk698 = "BNET_ACCOUNT_INVALID_SESSION - The user's login does not permit the requested operation. This is usually due to the user having unaccepted legal documents.";
            base->unk6A8 = "BNET_ACCOUNT_INVALID_TOKEN";
            base->unk6B8 = "BNET_ACCOUNT_MFA_REQUIRED - MFA is required to login with the given account";
            base->unk520 = 0x51;
            base->unk530 = 0x52;
            base->unk540 = 0x53;
            base->unk550 = 0x54;
            base->unk560 = 0x55;
            base->unk570 = 0x56;
            base->unk580 = 0x57;
            base->unk590 = 0x58;
            base->unk5A0 = 0x59;
            base->unk5B0 = 0x5A;
            base->unk5C0 = 0x5B;
            base->unk5D0 = 0x5C;
            base->unk5E0 = 0x5D;
            base->unk5F0 = 0x5E;
            base->unk600 = 0x5F;
            base->unk610 = 0x60;
            base->unk620 = 0x61;
            base->unk630 = 0x62;
            base->unk640 = 0x63;
            base->unk650 = 0x64;
            base->unk660 = 0x65;
            base->unk670 = 0x66;
            base->unk680 = 0x67;
            base->unk690 = 0x68;
            base->unk6A0 = 0x69;
            base->unk6B0 = 0x6A;
            base->unk6C0 = 0x6B;
            base->unk6C8 = "BNET_ACCOUNT_VALID_LINK_CONFLICT - An account conflict exists that prevents account linking.";
            base->unk6D8 = "BNET_ACCOUNT_INVALID_LINK_CONFLICT - The game account specified in the account link request was already linked. This is typically the result of a user error as you can check if a game account is linked with the function bnet::Player::UserHasLinkedGameAccount";
            base->unk6E8 = "BNET_ACCOUNT_DEVICE_BLOCKED - The device has been blocked access to Bethesda.net, by Customer Service.";
            base->unk6F8 = "The account requires parental consent";
            base->unk708 = "The logged-in account requires parental consent";
            base->unk718 = "BNET_FRIENDS_BATCH_CONTAINS_FAILURE - In an operation acting on multiple relationships, some of the requested changes failed, while some succeeded.";
            base->unk728 = "BNET_FRIENDS_NOT_ALLOWED_ON_NON_FRIENDS - The requested operation is only valid on existing friendships.";
            base->unk738 = "BNET_FRIENDS_ALREADY_FRIEND - The specified player is already a friend.";
            base->unk748 = "BNET_FRIENDS_PRIVACTY_RESTRICTION - The requested operation was not allowed due to privacy settings.";
            base->unk758 = "BNET_FRIENDS_FRIENDS_LIMIT_EXCEEDED - The player has too many friends.";
            base->unk768 = "BNET_FRIENDS_SEARCH_TERM_TOO_SHORT - The specified search term is too short. The search term should be at least TBD characters long.";
            base->unk778 = "BNET_FRIENDS_CONCURRENT_MODIFICATION - Two or more changes to a friendship relationship were attempted at the same time. Wait for one operation to complete before starting another.";
            base->unk788 = "BNET_FRIENDS_BLOCKED_USERS_NOT_MESSAGED - The list of recipients included one or more blocked users, who were excluded from receiving the message.";
            base->unk798 = "BNET_FRIENDS_MULTIPLE_FAILURES - There were multiple failures while processing the batch request.";
            base->unk7A8 = "BNET_FRIENDS_GAME_ACCOUNT_NOT_LINKED - The game account used in the request was not linked to a master account";
            base->unk7B8 = "BNET_FRIENDS_INVALID_BUILD - An Invalid build was specified";
            base->unk7C8 = "BNET_FRIENDS_INVALID_PLATFORM - Requested friends list for another platform, on a Social platform where only the target platform and BNET are supported";
            base->unk7D8 = "BNET_PRESENCE_CUSTOM_DATA_ERROR - There was an error in the custom Presence data.";
            base->unk7E8 = "BNET_PRESENCE_NOTIFICATIONS_ID_NOT_SET - The presence / notifications ID for the product was not set. Set the ID in the bnet::StartParams.bnetParams";
            base->unk7F8 = "BNET_NOTIFICATIONS_ID_NOT_SET - The presence / notifications ID for the product was not set. Set the ID in the bnet::StartParams.";
            base->unk808 = "BNET_NOTIFICATION_TERMINATED - Notifications websocket was closed unexpectedly. This could reflect a connectivity problem.";
            base->unk818 = "BNET_NOTIFICATION_RESUMED - Notifications websocket connection was restored. Note: This is not really an error, but is intended to be informative.";
            base->unk828 = "BNET_WALLET_INSUFFICIENT_BALANCE - The wallet has insufficient balance for the transaction.";
            base->unk838 = "BNET_WALLET_VELOCITY_LIMIT_EXCEEDED - The purchase velocity limit has been exceeded.";
            base->unk848 = "BNET_WALLET_DUPLICATE_TRANSACTION_ID - [server] The transaction-id is not unique";
            base->unk858 = "BNET_FULFILLMENT_ALREADY_ACTIVE - The specified fulfillment is already active, and fulfilled.";
            base->unk868 = "BNET_TELEMETRY_TOO_MANY_EVENTS - The caller attempted to log too many events in the batch.";
            base->unk6D0 = 0x6C;
            base->unk6E0 = 0x6D;
            base->unk6F0 = 0x71;
            base->unk700 = 0x72;
            base->unk710 = 0x73;
            base->unk720 = 0x74;
            base->unk730 = 0x75;
            base->unk740 = 0x76;
            base->unk750 = 0x77;
            base->unk760 = 0x78;
            base->unk770 = 0x79;
            base->unk780 = 0x7A;
            base->unk790 = 0x7B;
            base->unk7A0 = 0x7C;
            base->unk7B0 = 0x7D;
            base->unk7C0 = 0x7E;
            base->unk7D0 = 0x7F;
            base->unk7E0 = 0x80;
            base->unk7F0 = 0x81;
            base->unk800 = 0x82;
            base->unk810 = 0x83;
            base->unk820 = 0x84;
            base->unk830 = 0x85;
            base->unk840 = 0x86;
            base->unk850 = 0x87;
            base->unk860 = 0x88;
            base->unk870 = 0x89;
            base->unk878 = "BNET_TELEMETRY_ZERO_EVENTS - The caller attempted to log a batch of zero events.";
            base->unk888 = "BNET_PROFILE_INVALID_DATA - Invalid data was specified when updating the user's profile.";
            base->unk898 = "BNET_PROFILE_INVALID_DATA_OPERATION - An invalid data operation was specified when updating the user's profile.";
            base->unk8A8 = "BNET_PROFILE_MAX_PROFILE_FILES - An attempt was made to attach too many data attachments to a single player account.";
            base->unk8B8 = "BNET_ENTITLEMENT_MAPPING_EXIST_AND_ACTIVE - [server] The to-be-created mapping already exists";
            base->unk8C8 = "BNET_ENTITLEMENT_DUPLICATE_TRANSACTION_ID - [server] The transaction-id is not unique";
            base->unk8D8 = "BNET_CLAN_MEMBERSHIP_LIMIT_EXCEEDED - Member cannot be added because the clan membership limit would be exceeded.";
            base->unk8E8 = "BNET_MODS_INVALID_REQUIRED_DLC - The client passed a required DLC that is not valid";
            base->unk8F8 = "BNET_MODS_ACCESS_DENIED";
            base->unk908 = "BNET_MODS_UPLOAD_IN_PROGRESS - The client has already started an upload of this content and not completed it";
            base->unk918 = "BNET_MODS_COLLECTION_PUBLISHED_FAILED - The client was unable to publish the collection";
            base->unk928 = "BNET_MODS_CONTENT_INCOMPATIBLE - The client included a Mod Content that is not compatible";
            base->unk938 = "BNET_MODS_INVALID_HARDWARE_PLATFORM - The hardware-platform was invalid";
            base->unk948 = "BNET_MODS_INVALID_CATEGORIES - Invalid categories for product passed";
            base->unk958 = "BNET_MODS_DOES_NOT_EXIST - Mod does not exist";
            base->unk968 = "BNET_MODS_IN_CREATIONS_REVIEW - The content is already in creations-review and can't be updated";
            base->unk978 = "BNET_GAMING_PLATFORM_SERVICE_NOT_INITIALIZED - The gaming platform API has not been initialized.";
            base->unk988 = "BNET_GAMING_PLATFORM_SERVICE_USER_NOT_SIGNED_IN - The gaming platform reports that there is no active player signed in.";
            base->unk998 = "BNET_GAMING_PLATFORM_SERVICE_USER_INVALID - The gaming platform reports that the player used in the request is invalid.";
            base->unk9A8 = "BNET_GAMING_PLATFORM_SERVICE_FAILED_TO_RETRIEVE_USER_ID - The gaming platform was unable to determine the active player's user ID.";
            base->unk9B8 = "BNET_GAMING_PLATFORM_SERVICE_INTERNAL_SERVICE_ERROR - The gaming platform reported a severe internal error.";
            base->unk9C8 = "BNET_GAMING_PLATFORM_SERVICE_SHUTDOWN_IN_PROGRESS - The gaming platform is in the process of shutting down.";
            base->unk9D8 = "BNET_GAMING_PLATFORM_SERVICE_NETWORK_SERVICE_UNAVAILABLE - The gaming platform network service is not available.";
            base->unk9E8 = "BNET_GAMING_PLATFORM_SERVICE_OPERATION_WOULD_BLOCK - The gaming platform operation would block due to requiring player consent.";
            base->unk9F8 = "BNET_GAMING_PLATFORM_SERVICE_FAILED_TO_RETRIEVE_FRIENDS_IDS - The gaming platform was unable to retrieve the friends of the specified user.";
            base->unkA08 = "BNET_GAMING_PLATFORM_SERVICE_FAILED_TO_RETRIEVE_BLOCKED_FRIENDS_IDS - The gaming platform was unable to retrieve the blocked friends of the specified user.";
            base->unkA18 = "BNET_PLAYSTATION_NETWORK_SERVICE_UNAVAILABLE - The PlayStation Network fulfillment service is unavailable.";
            base->unk880 = 0x8A;
            base->unk890 = 0x8B;
            base->unk8A0 = 0x8C;
            base->unk8B0 = 0x8D;
            base->unk8C0 = 0x8E;
            base->unk8D0 = 0x8F;
            base->unk8E0 = 0x90;
            base->unk8F0 = 0x91;
            base->unk900 = 0x92;
            base->unk910 = 0x95;
            base->unk920 = 0x96;
            base->unk930 = 0x97;
            base->unk940 = 0x98;
            base->unk950 = 0x99;
            base->unk960 = 0x9A;
            base->unk970 = 0x9B;
            base->unk980 = 0x9C;
            base->unk990 = 0x9D;
            base->unk9A0 = 0x9E;
            base->unk9B0 = 0x9F;
            base->unk9C0 = 0xA0;
            base->unk9D0 = 0xA1;
            base->unk9E0 = 0xA2;
            base->unk9F0 = 0xA3;
            base->unkA00 = 0xA4;
            base->unkA10 = 0xA5;
            base->unkA20 = 0xA6;
            base->unkA28 = "BNET_NINTENDO_CONSUMABLE_SERVICE_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the consumables service is not available (corresponds to Nintendo error 2622-1502).";
            base->unkA30 = 0xA7;
            base->unkA38 = "BNET_NINTENDO_SUBSCRIPTION_SERVICE_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the subscription service is not available (corresponds to Nintendo Error 2621-1202).";
            base->unkA48 = "BNET_NINTENDO_CONSUMABLE_BACKEND_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the consumables Baas is not available (corresponds to Nintendo error 2622-9501).";
            base->unkA58 = "BNET_NINTENDO_SUBSCRIPTION_BACKEND_UNAVAILABLE - Use to support Lotcheck 0132 Requirements, this error indicates the subscription Baas is not available (corresponds to Nintendo Error 2621-9501).";
            base->unkA68 = "BNET_NONE";
            base->unkA40 = 0xA8;
            base->unkA50 = 0xA9;
            base->unkA60 = 0xBE;
            crt_Init_thread_footer(&BSPlatform_GetErrorDescription_table_guard);
        }
    }

    if (BSPlatform_GetErrorDescription_map_guard > epoch) {
        crt_Init_thread_header(&BSPlatform_GetErrorDescription_map_guard);
        if (BSPlatform_GetErrorDescription_map_guard == -1) {
            memset(BSPlatform_GetErrorDescription_map, 0, 0x1820);
            *(unsigned long long*)&((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->unk04 = 0;
            ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->unk10 = DAT_1420d5dc0;
            ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->unk0C = 0;
            ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->unk1818 = 0;
            crt_atexit(BSTHashMap_Clear_On_b83a0);
            crt_Init_thread_footer(&BSPlatform_GetErrorDescription_map_guard);
        }
    }

    if (!DAT_143354424) {
        DAT_143354424 = 1;
        char* p = DAT_1433539b0;
        long long count = 0xA7;
        do {
            ErrorTextTable_SetText_b73f0(BSPlatform_GetErrorDescription_map, (int*)p, (unsigned long long*)(p + 8));
            p += 0x10;
            --count;
        } while (count);
    }

    unsigned int hash;
    BSCRC32_CRC_4Bytes(&hash, code);

    char* table = (char*)((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->unk1818;
    if (!table)
        return BNetErrorCodeToString(code);

    unsigned int mask = ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->unk04 - 1;
    Struct_1412b6070_entry* entry = (Struct_1412b6070_entry*)(table + 0x18ULL * (hash & mask));
    if (!entry->next)
        return BNetErrorCodeToString(code);

    void* sentinel = ((Struct_1412b6070_DAT_143354438*)BSPlatform_GetErrorDescription_map)->unk10;
    while (entry->unk00 != (int)code) {
        entry = (Struct_1412b6070_entry*)entry->next;
        if (entry == sentinel)
            return BNetErrorCodeToString(code);
    }
    return entry->unk08;
}
