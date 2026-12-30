// name: GFxGlyphRasterCache::GFxGlyphRasterCache  // src: GUESS (confidence: medium) (clears all fields, sets up the texture slots, the slot queue and the glyph table)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e9d5d0: large Scaleform renderer-state constructor: zeroes the context, links 30 vtable-tagged 0x28-byte slots, builds three
// 256-entry byte lookup tables (floor(i * k)), initialises embedded intrusive list/hash headers.
#include <math.h>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e9d5d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9d5d0_a1_2 {
    unsigned char _pad_0[0x60C];
    unsigned char unk60C[0x4];  // 60C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e9d5d0_a1_2) == 0x610, "Struct_140e9d5d0_a1_2 layout");
}

namespace {
// Struct_140e9d5d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9d5d0_a1 {
    long long textureSize;                    // 00  src: GUESS (medium)
    long long textureCount;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    long long pendingGlyphCount;                    // 20  src: GUESS (medium)
    long long pendingPageCount;                    // 28  src: GUESS (medium)
    long long pendingPageCapacity;                    // 30  src: GUESS (low)
    long long pendingPages;                    // 38  src: GUESS (medium)
    long long updateRects;                    // 40  src: GUESS (medium)
    long long updateRectCount;                    // 48  src: GUESS (medium)
    long long updateRectCapacity;                    // 50  src: GUESS (medium)
    long long firstTexture;                    // 58  src: GUESS (low)
    long long unk60;                    // 60
    long long firstHandlerOwner;                    // 68  src: GUESS (low)
    int firstTextureIndex;                          // 70  src: GUESS (low)
    unsigned char _pad_74[0x4];
    int firstPendingCount;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    int unk98;                          // 98
    unsigned char _pad_9C[0x4];
    int unkA0;  // A0
    unsigned char _pad_A4[0x4];
    long long unkA8;                    // A8
    long long unkB0;                    // B0
    long long unkB8;                    // B8
    int unkC0;                          // C0
    unsigned char _pad_C4[0x4];
    int unkC8;  // C8
    unsigned char _pad_CC[0x4];
    long long unkD0;                    // D0
    long long unkD8;                    // D8
    long long unkE0;                    // E0
    int unkE8;                          // E8
    unsigned char _pad_EC[0x4];
    int unkF0;  // F0
    unsigned char _pad_F4[0x4];
    long long unkF8;                    // F8
    long long unk100;                   // 100
    long long unk108;                   // 108
    int unk110;                         // 110
    unsigned char _pad_114[0x4];
    int unk118;  // 118
    unsigned char _pad_11C[0x4];
    long long unk120;                   // 120
    long long unk128;                   // 128
    long long unk130;                   // 130
    int unk138;                         // 138
    unsigned char _pad_13C[0x4];
    int unk140;  // 140
    unsigned char _pad_144[0x4];
    long long unk148;                   // 148
    long long unk150;                   // 150
    long long unk158;                   // 158
    int unk160;                         // 160
    unsigned char _pad_164[0x4];
    int unk168;  // 168
    unsigned char _pad_16C[0x4];
    long long unk170;                   // 170
    long long unk178;                   // 178
    long long unk180;                   // 180
    int unk188;                         // 188
    unsigned char _pad_18C[0x4];
    int unk190;  // 190
    unsigned char _pad_194[0x4];
    long long unk198;                   // 198
    long long unk1A0;                   // 1A0
    long long unk1A8;                   // 1A8
    int unk1B0;                         // 1B0
    unsigned char _pad_1B4[0x4];
    int unk1B8;  // 1B8
    unsigned char _pad_1BC[0x4];
    long long unk1C0;                   // 1C0
    long long unk1C8;                   // 1C8
    long long unk1D0;                   // 1D0
    int unk1D8;                         // 1D8
    unsigned char _pad_1DC[0x4];
    int unk1E0;  // 1E0
    unsigned char _pad_1E4[0x4];
    long long unk1E8;                   // 1E8
    long long unk1F0;                   // 1F0
    long long unk1F8;                   // 1F8
    int unk200;                         // 200
    unsigned char _pad_204[0x4];
    int unk208;  // 208
    unsigned char _pad_20C[0x4];
    long long unk210;                   // 210
    long long unk218;                   // 218
    long long unk220;                   // 220
    int unk228;                         // 228
    unsigned char _pad_22C[0x4];
    int unk230;  // 230
    unsigned char _pad_234[0x4];
    long long unk238;                   // 238
    long long unk240;                   // 240
    long long unk248;                   // 248
    int unk250;                         // 250
    unsigned char _pad_254[0x4];
    int unk258;  // 258
    unsigned char _pad_25C[0x4];
    long long unk260;                   // 260
    long long unk268;                   // 268
    long long unk270;                   // 270
    int unk278;                         // 278
    unsigned char _pad_27C[0x4];
    int unk280;  // 280
    unsigned char _pad_284[0x4];
    long long unk288;                   // 288
    long long unk290;                   // 290
    long long unk298;                   // 298
    int unk2A0;                         // 2A0
    unsigned char _pad_2A4[0x4];
    int unk2A8;  // 2A8
    unsigned char _pad_2AC[0x4];
    long long unk2B0;                   // 2B0
    long long unk2B8;                   // 2B8
    long long unk2C0;                   // 2C0
    int unk2C8;                         // 2C8
    unsigned char _pad_2CC[0x4];
    int unk2D0;  // 2D0
    unsigned char _pad_2D4[0x4];
    long long unk2D8;                   // 2D8
    long long unk2E0;                   // 2E0
    long long unk2E8;                   // 2E8
    int unk2F0;                         // 2F0
    unsigned char _pad_2F4[0x4];
    int unk2F8;  // 2F8
    unsigned char _pad_2FC[0x4];
    long long unk300;                   // 300
    long long unk308;                   // 308
    long long unk310;                   // 310
    int unk318;                         // 318
    unsigned char _pad_31C[0x4];
    int unk320;  // 320
    unsigned char _pad_324[0x4];
    long long unk328;                   // 328
    long long unk330;                   // 330
    long long unk338;                   // 338
    int unk340;                         // 340
    unsigned char _pad_344[0x4];
    int unk348;  // 348
    unsigned char _pad_34C[0x4];
    long long unk350;                   // 350
    long long unk358;                   // 358
    long long unk360;                   // 360
    int unk368;                         // 368
    unsigned char _pad_36C[0x4];
    int unk370;  // 370
    unsigned char _pad_374[0x4];
    long long unk378;                   // 378
    long long unk380;                   // 380
    long long unk388;                   // 388
    int unk390;                         // 390
    unsigned char _pad_394[0x4];
    int unk398;  // 398
    unsigned char _pad_39C[0x4];
    long long unk3A0;                   // 3A0
    long long unk3A8;                   // 3A8
    long long unk3B0;                   // 3B0
    int unk3B8;                         // 3B8
    unsigned char _pad_3BC[0x4];
    int unk3C0;  // 3C0
    unsigned char _pad_3C4[0x4];
    long long unk3C8;                   // 3C8
    long long unk3D0;                   // 3D0
    long long unk3D8;                   // 3D8
    int unk3E0;                         // 3E0
    unsigned char _pad_3E4[0x4];
    int unk3E8;  // 3E8
    unsigned char _pad_3EC[0x4];
    long long unk3F0;                   // 3F0
    long long unk3F8;                   // 3F8
    long long unk400;                   // 400
    int unk408;                         // 408
    unsigned char _pad_40C[0x4];
    int unk410;  // 410
    unsigned char _pad_414[0x4];
    long long unk418;                   // 418
    long long unk420;                   // 420
    long long unk428;                   // 428
    int unk430;                         // 430
    unsigned char _pad_434[0x4];
    int unk438;  // 438
    unsigned char _pad_43C[0x4];
    long long unk440;                   // 440
    long long unk448;                   // 448
    long long unk450;                   // 450
    int unk458;                         // 458
    unsigned char _pad_45C[0x4];
    int unk460;  // 460
    unsigned char _pad_464[0x4];
    long long unk468;                   // 468
    long long unk470;                   // 470
    long long unk478;                   // 478
    int unk480;                         // 480
    unsigned char _pad_484[0x4];
    int unk488;  // 488
    unsigned char _pad_48C[0x4];
    long long unk490;                   // 490
    long long unk498;                   // 498
    long long unk4A0;                   // 4A0
    int unk4A8;                         // 4A8
    unsigned char _pad_4AC[0x4];
    int unk4B0;  // 4B0
    unsigned char _pad_4B4[0x4];
    long long unk4B8;                   // 4B8
    long long unk4C0;                   // 4C0
    long long unk4C8;                   // 4C8
    int unk4D0;                         // 4D0
    unsigned char _pad_4D4[0x4];
    int unk4D8;  // 4D8
    unsigned char _pad_4DC[0x4];
    long long unk4E0;                   // 4E0
    long long unk4E8;                   // 4E8
    long long unk4F0;                   // 4F0
    int unk4F8;                         // 4F8
    unsigned char _pad_4FC[0x4];
    int unk500;  // 500
    unsigned char _pad_504[0x4];
    long long unk508;                   // 508
    long long unk510;                   // 510
    long long unk518;                   // 518
    int unk520;                         // 520
    unsigned char _pad_524[0x4];
    int unk528;  // 528
    unsigned char _pad_52C[0x4];
    long long unk530;                   // 530
    long long unk538;                   // 538
    long long unk540;                   // 540
    int unk548;                         // 548
    unsigned char _pad_54C[0x4];
    int unk550;  // 550
    unsigned char _pad_554[0x4];
    long long unk558;                   // 558
    long long unk560;                   // 560
    long long unk568;                   // 568
    int unk570;                         // 570
    unsigned char _pad_574[0x4];
    long long knockOutCopy;                   // 578  src: GUESS (medium)
    long long unk580;                   // 580
    long long unk588;                   // 588
    long long unk590;                   // 590
    long long unk598;                   // 598
    long long unk5A0;                   // 5A0
    long long unk5A8;                   // 5A8
    int curveTolerance;                         // 5B0  src: GUESS (low)
    int unk5B4;                         // 5B4
    long long unk5B8;                   // 5B8
    long long unk5C0;                   // 5C0
    long long unk5C8;                   // 5C8
    long long unk5D0;                   // 5D0
    long long unk5D8;                   // 5D8
    long long unk5E0;                   // 5E0
    long long unk5E8;                   // 5E8
    long long unk5F0;                   // 5F0
    long long unk5F8;                   // 5F8
    int unk600;                         // 600
    int unk604;                         // 604
    int unk608;                         // 608
    unsigned char _pad_60C[0x8];
    int unk614;                         // 614
    char unk618;                        // 618
    unsigned char _pad_619[0x7];
    unsigned char rasterizer[0x1A0];        // 620  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char levelTables[0x200];        // 7C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int glyphFitter;                         // 9C0  src: GUESS (medium)
    unsigned char _pad_9C4[0x4];
    long long unk9C8;                   // 9C8
    long long unk9D0;                   // 9D0
    long long unk9D8;                   // 9D8
    long long unk9E0;                   // 9E0
    long long unk9E8;                   // 9E8
    long long unk9F0;                   // 9F0
    long long unk9F8;                   // 9F8
    long long unkA00;                   // A00
    long long unkA08;                   // A08
    long long unkA10;                   // A10
    long long unkA18;                   // A18
    long long unkA20;                   // A20
    long long unkA28;                   // A28
    long long unkA30;                   // A30
    long long unkA38;                   // A38
    long long unkA40;                   // A40
    long long unkA48;                   // A48
    long long unkA50;                   // A50
    long long unkA58;                   // A58
    long long unkA60;                   // A60
    long long unkA68;                   // A68
    unsigned char _pad_A70[0x18];
    long long slotQueue;                   // A88  src: GUESS (medium)
    long long unkA90;                   // A90
    long long unkA98;                   // A98
    int unkAA0;                         // AA0
    unsigned char _pad_AA4[0x4];
    long long unkAA8;                   // AA8
    long long unkAB0;                   // AB0
    int unkAB8;                         // AB8
    unsigned char _pad_ABC[0x4];
    long long unkAC0;                   // AC0
    long long unkAC8;                   // AC8
    long long slotListHead;                   // AD0  src: GUESS (medium)
    long long firstSlot;                   // AD8  src: GUESS (medium)
    int unkAE0;                         // AE0
    unsigned char _pad_AE4[0x4];
    unsigned char activeSlotsHead[0x28];         // AE8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long firstActiveSlot;                   // B10  src: GUESS (low)
    long long lastActiveSlot;                   // B18  src: GUESS (low)
    unsigned char _pad_B20[0x10];
    long long unkB30;                   // B30
    long long unkB38;                   // B38
    int unkB40;                         // B40
    unsigned char _pad_B44[0x4];
    long long unkB48;                   // B48
    long long unkB50;                   // B50
    long long unkB58;                   // B58
    long long unkB60;                   // B60
    long long unkB68;                   // B68
    long long unkB70;                   // B70
    int unkB78;                         // B78
    unsigned char _pad_B7C[0x4];
    long long unkB80;                   // B80
    long long unkB88;                   // B88
};
static_assert(sizeof(Struct_140e9d5d0_a1) == 0xB90, "Struct_140e9d5d0_a1 layout");
}

extern "C" char vtbl_141a408a8[];
extern "C" void sub_140e853c0(char* p);

extern "C" char* sub_140e9d5d0(Struct_140e9d5d0_a1* self) {
    self->textureSize = 0;  // found by the in-retail A/B test (tools/capture/abrun.py): retail clears +0/+8 first
    self->textureCount = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->pendingGlyphCount = 0;
    self->pendingPageCount = 0;
    self->pendingPageCapacity = 0;
    self->pendingPages = 0;
    self->updateRects = 0;
    self->updateRectCount = 0;
    self->updateRectCapacity = 0;
    self->firstHandlerOwner = 0;
    self->firstTextureIndex = 0xffffffffu;
    self->unk60 = (long long)vtbl_141a408a8;
    self->unk88 = (long long)vtbl_141a408a8;
    self->unk90 = 0;
    self->unk98 = 0xffffffffu;
    self->unkB0 = (long long)vtbl_141a408a8;
    self->unkB8 = 0;
    self->unkC0 = 0xffffffffu;
    self->unkD8 = (long long)vtbl_141a408a8;
    self->unkE0 = 0;
    self->unkE8 = 0xffffffffu;
    self->unk100 = (long long)vtbl_141a408a8;
    self->unk108 = 0;
    self->unk110 = 0xffffffffu;
    self->unk128 = (long long)vtbl_141a408a8;
    self->unk130 = 0;
    self->unk138 = 0xffffffffu;
    self->unk150 = (long long)vtbl_141a408a8;
    self->unk158 = 0;
    self->unk160 = 0xffffffffu;
    self->unk178 = (long long)vtbl_141a408a8;
    self->unk180 = 0;
    self->unk188 = 0xffffffffu;
    self->unk1A0 = (long long)vtbl_141a408a8;
    self->unk1A8 = 0;
    self->unk1B0 = 0xffffffffu;
    self->unk1C8 = (long long)vtbl_141a408a8;
    self->unk1D0 = 0;
    self->unk1D8 = 0xffffffffu;
    self->unk1F0 = (long long)vtbl_141a408a8;
    self->unk1F8 = 0;
    self->unk200 = 0xffffffffu;
    self->unk218 = (long long)vtbl_141a408a8;
    self->unk220 = 0;
    self->unk228 = 0xffffffffu;
    self->unk240 = (long long)vtbl_141a408a8;
    self->unk248 = 0;
    self->unk250 = 0xffffffffu;
    self->unk268 = (long long)vtbl_141a408a8;
    self->unk270 = 0;
    self->unk278 = 0xffffffffu;
    self->unk290 = (long long)vtbl_141a408a8;
    self->unk298 = 0;
    self->unk2A0 = 0xffffffffu;
    self->unk2B8 = (long long)vtbl_141a408a8;
    self->unk2C0 = 0;
    self->unk2C8 = 0xffffffffu;
    self->unk2E0 = (long long)vtbl_141a408a8;
    self->unk2E8 = 0;
    self->unk2F0 = 0xffffffffu;
    self->unk308 = (long long)vtbl_141a408a8;
    self->unk310 = 0;
    self->unk318 = 0xffffffffu;
    self->unk330 = (long long)vtbl_141a408a8;
    self->unk338 = 0;
    self->unk340 = 0xffffffffu;
    self->unk358 = (long long)vtbl_141a408a8;
    self->unk360 = 0;
    self->unk368 = 0xffffffffu;
    self->unk380 = (long long)vtbl_141a408a8;
    self->unk388 = 0;
    self->unk390 = 0xffffffffu;
    self->unk3A8 = (long long)vtbl_141a408a8;
    self->unk3B0 = 0;
    self->unk3B8 = 0xffffffffu;
    self->unk3D0 = (long long)vtbl_141a408a8;
    self->unk3D8 = 0;
    self->unk3E0 = 0xffffffffu;
    self->unk3F8 = (long long)vtbl_141a408a8;
    self->unk400 = 0;
    self->unk408 = 0xffffffffu;
    self->unk420 = (long long)vtbl_141a408a8;
    self->unk428 = 0;
    self->unk430 = 0xffffffffu;
    self->unk448 = (long long)vtbl_141a408a8;
    self->unk450 = 0;
    self->unk458 = 0xffffffffu;
    self->unk470 = (long long)vtbl_141a408a8;
    self->unk478 = 0;
    self->unk480 = 0xffffffffu;
    self->unk498 = (long long)vtbl_141a408a8;
    self->unk4A0 = 0;
    self->unk4A8 = 0xffffffffu;
    self->unk4C0 = (long long)vtbl_141a408a8;
    self->unk4C8 = 0;
    self->unk4D0 = 0xffffffffu;
    self->unk4E8 = (long long)vtbl_141a408a8;
    self->unk4F0 = 0;
    self->unk4F8 = 0xffffffffu;
    self->unk510 = (long long)vtbl_141a408a8;
    self->unk518 = 0;
    self->unk520 = 0xffffffffu;
    self->unk538 = (long long)vtbl_141a408a8;
    self->unk540 = 0;
    self->unk548 = 0xffffffffu;
    self->unk558 = 0;
    self->unk560 = 0;
    self->unk568 = 0;
    self->unk570 = 0;
    self->knockOutCopy = 0;
    self->unk580 = 0;
    self->unk588 = 0;
    self->unk590 = 0;
    self->unk598 = 0;
    self->unk5A0 = 0;
    self->unk5A8 = 0;
    self->curveTolerance = 0x3f800000;
    self->unk5B4 = 0x3d800000;
    self->unk5B8 = 0;
    self->unk5C0 = 0;
    self->unk5C8 = 0;
    self->unk5D0 = 0;
    self->unk5D8 = 0;
    self->unk5E0 = 0;
    self->unk5E8 = 0;
    self->unk5F0 = 0;
    self->unk5F8 = 0;
    self->unk600 = 0x7fffffff;
    self->unk604 = 0x80000001u;
    self->unk608 = 0x3f800000;
    *(long long*)((Struct_140e9d5d0_a1_2*)self)->unk60C = 0x3f800000;
    self->unk614 = 0;
    self->unk618 = 0;
    sub_140e853c0((char*)&self->rasterizer);
    {
        unsigned char* p = (unsigned char*)&self->levelTables;
        for (unsigned i = 0; i < 0x100; ++i) {
            p[-0x100] = (unsigned char)(int)floorf((float)i * 0.47632316f);
            float curveValue = (float)i * 0.050139282f;
            *p++ = (unsigned char)(int)floorf((float)i * 0.21169919f);
            p[0xff] = (unsigned char)(int)floorf(curveValue);
        }
    }
    self->glyphFitter = 0x400;
    self->unk9C8 = 0;
    self->unk9D0 = 0;
    self->unk9D8 = 0;
    self->unk9E0 = 0;
    self->unk9E8 = 0;
    self->unk9F0 = 0;
    self->unk9F8 = 0;
    self->unkA00 = 0;
    self->unkA08 = 0;
    self->unkA10 = 0;
    self->unkA18 = 0;
    self->unkA20 = 0;
    self->unkA28 = 0;
    self->unkA30 = 0;
    self->unkA38 = 0;
    self->unkA40 = 0;
    self->unkA48 = 0;
    self->unkA50 = 0;
    self->unkA58 = 0;
    self->unkA60 = 0;
    self->unkA68 = 0;
    self->slotQueue = 0xa;
    self->unkA90 = 0;
    self->unkA98 = 0;
    self->unkAA0 = 0;
    self->unkAA8 = 0;
    self->unkAB0 = 0;
    self->unkAB8 = 0x7f;
    self->unkAC0 = 0;
    self->unkAC8 = (long long)&self->unkAA8;
    self->slotListHead = (long long)&self->slotListHead;
    self->firstSlot = (long long)&self->slotListHead;
    self->unkAE0 = 0;
    self->firstActiveSlot = (long long)&self->activeSlotsHead;
    self->lastActiveSlot = (long long)&self->activeSlotsHead;
    self->unkB30 = 0;
    self->unkB38 = 0;
    self->unkB40 = 0x7f;
    self->unkB48 = 0;
    self->unkB50 = (long long)&self->unkB30;
    self->unkB58 = 0;
    self->unkB60 = 0;
    self->unkB68 = 0;
    self->unkB70 = 0;
    self->unkB78 = 0;
    self->unkB80 = 0;
    self->unkB88 = 0;
    self->firstTexture = 0;
    self->firstPendingCount = 0;
    self->unk80 = 0;
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->unkC8 = 0;
    self->unkD0 = 0;
    self->unkF0 = 0;
    self->unkF8 = 0;
    self->unk118 = 0;
    self->unk120 = 0;
    self->unk140 = 0;
    self->unk148 = 0;
    self->unk168 = 0;
    self->unk170 = 0;
    self->unk190 = 0;
    self->unk198 = 0;
    self->unk1B8 = 0;
    self->unk1C0 = 0;
    self->unk1E0 = 0;
    self->unk1E8 = 0;
    self->unk208 = 0;
    self->unk210 = 0;
    self->unk230 = 0;
    self->unk238 = 0;
    self->unk258 = 0;
    self->unk260 = 0;
    self->unk280 = 0;
    self->unk288 = 0;
    self->unk2A8 = 0;
    self->unk2B0 = 0;
    self->unk2D0 = 0;
    self->unk2D8 = 0;
    self->unk2F8 = 0;
    self->unk300 = 0;
    self->unk320 = 0;
    self->unk328 = 0;
    self->unk348 = 0;
    self->unk350 = 0;
    self->unk370 = 0;
    self->unk378 = 0;
    self->unk398 = 0;
    self->unk3A0 = 0;
    self->unk3C0 = 0;
    self->unk3C8 = 0;
    self->unk3E8 = 0;
    self->unk3F0 = 0;
    self->unk410 = 0;
    self->unk418 = 0;
    self->unk438 = 0;
    self->unk440 = 0;
    self->unk460 = 0;
    self->unk468 = 0;
    self->unk488 = 0;
    self->unk490 = 0;
    self->unk4B0 = 0;
    self->unk4B8 = 0;
    self->unk4D8 = 0;
    self->unk4E0 = 0;
    self->unk500 = 0;
    self->unk508 = 0;
    self->unk528 = 0;
    self->unk530 = 0;
    self->unk550 = 0;
    return (char*)self;
}
