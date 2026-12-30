// name: BSFixedObjectPool::BSFixedObjectPool  // src: GUESS (confidence: low) (in-place ctor building 64 eh-constructed 0x10 elements plus a 64-slot free-pointer table and free co)
// sub_14051dbe0 -- in-place ctor of a fixed 64-slot pool: eh-vector-constructs 0x40 elements of
// 0x10 bytes at +0x000, then a free-pointer table at +0x400 (slot i -> &elem[i]) and the
// free count (0x40) at +0x600.

namespace {
// Struct_14051dbe0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051dbe0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // +10
    unsigned char unk20[0x10];  // +20
    unsigned char unk30[0x10];  // +30
    unsigned char unk40[0x10];  // +40
    unsigned char unk50[0x10];  // +50
    unsigned char unk60[0x10];  // +60
    unsigned char unk70[0x10];  // +70
    unsigned char unk80[0x10];  // +80
    unsigned char unk90[0x10];  // +90
    unsigned char unkA0[0x10];  // +A0
    unsigned char unkB0[0x10];  // +B0
    unsigned char unkC0[0x10];  // +C0
    unsigned char unkD0[0x10];  // +D0
    unsigned char unkE0[0x10];  // +E0
    unsigned char unkF0[0x10];  // +F0
    unsigned char unk100[0x10];  // +100
    unsigned char unk110[0x10];  // +110
    unsigned char unk120[0x10];  // +120
    unsigned char unk130[0x10];  // +130
    unsigned char unk140[0x10];  // +140
    unsigned char unk150[0x10];  // +150
    unsigned char unk160[0x10];  // +160
    unsigned char unk170[0x10];  // +170
    unsigned char unk180[0x10];  // +180
    unsigned char unk190[0x10];  // +190
    unsigned char unk1A0[0x10];  // +1A0
    unsigned char unk1B0[0x10];  // +1B0
    unsigned char unk1C0[0x10];  // +1C0
    unsigned char unk1D0[0x10];  // +1D0
    unsigned char unk1E0[0x10];  // +1E0
    unsigned char unk1F0[0x10];  // +1F0
    unsigned char unk200[0x10];  // +200
    unsigned char unk210[0x10];  // +210
    unsigned char unk220[0x10];  // +220
    unsigned char unk230[0x10];  // +230
    unsigned char unk240[0x10];  // +240
    unsigned char unk250[0x10];  // +250
    unsigned char unk260[0x10];  // +260
    unsigned char unk270[0x10];  // +270
    unsigned char unk280[0x10];  // +280
    unsigned char unk290[0x10];  // +290
    unsigned char unk2A0[0x10];  // +2A0
    unsigned char unk2B0[0x10];  // +2B0
    unsigned char unk2C0[0x10];  // +2C0
    unsigned char unk2D0[0x10];  // +2D0
    unsigned char unk2E0[0x10];  // +2E0
    unsigned char unk2F0[0x10];  // +2F0
    unsigned char unk300[0x10];  // +300
    unsigned char unk310[0x10];  // +310
    unsigned char unk320[0x10];  // +320
    unsigned char unk330[0x10];  // +330
    unsigned char unk340[0x10];  // +340
    unsigned char unk350[0x10];  // +350
    unsigned char unk360[0x10];  // +360
    unsigned char unk370[0x10];  // +370
    unsigned char unk380[0x10];  // +380
    unsigned char unk390[0x10];  // +390
    unsigned char unk3A0[0x10];  // +3A0
    unsigned char unk3B0[0x10];  // +3B0
    unsigned char unk3C0[0x10];  // +3C0
    unsigned char unk3D0[0x10];  // +3D0
    unsigned char unk3E0[0x10];  // +3E0
    unsigned char unk3F0[0x10];  // +3F0
    char* freeSlots;  // +400  src: GUESS (medium)
    char* unk408;  // +408
    char* unk410;  // +410
    char* unk418;  // +418
    char* unk420;  // +420
    char* unk428;  // +428
    char* unk430;  // +430
    char* unk438;  // +438
    char* unk440;  // +440
    char* unk448;  // +448
    char* unk450;  // +450
    char* unk458;  // +458
    char* unk460;  // +460
    char* unk468;  // +468
    char* unk470;  // +470
    char* unk478;  // +478
    char* unk480;  // +480
    char* unk488;  // +488
    char* unk490;  // +490
    char* unk498;  // +498
    char* unk4A0;  // +4A0
    char* unk4A8;  // +4A8
    char* unk4B0;  // +4B0
    char* unk4B8;  // +4B8
    char* unk4C0;  // +4C0
    char* unk4C8;  // +4C8
    char* unk4D0;  // +4D0
    char* unk4D8;  // +4D8
    char* unk4E0;  // +4E0
    char* unk4E8;  // +4E8
    char* unk4F0;  // +4F0
    char* unk4F8;  // +4F8
    char* unk500;  // +500
    char* unk508;  // +508
    char* unk510;  // +510
    char* unk518;  // +518
    char* unk520;  // +520
    char* unk528;  // +528
    char* unk530;  // +530
    char* unk538;  // +538
    char* unk540;  // +540
    char* unk548;  // +548
    char* unk550;  // +550
    char* unk558;  // +558
    char* unk560;  // +560
    char* unk568;  // +568
    char* unk570;  // +570
    char* unk578;  // +578
    char* unk580;  // +580
    char* unk588;  // +588
    char* unk590;  // +590
    char* unk598;  // +598
    char* unk5A0;  // +5A0
    char* unk5A8;  // +5A8
    char* unk5B0;  // +5B0
    char* unk5B8;  // +5B8
    char* unk5C0;  // +5C0
    char* unk5C8;  // +5C8
    char* unk5D0;  // +5D0
    char* unk5D8;  // +5D8
    char* unk5E0;  // +5E0
    char* unk5E8;  // +5E8
    char* unk5F0;  // +5F0
    char* unk5F8;  // +5F8
    unsigned int freeCount;  // 600  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051dbe0_self) == 0x608, "Struct_14051dbe0_self layout");
}
extern "C" void EHVectorConstructorIterator(void* base, unsigned long long size, unsigned long long count,  // src: GUESS (medium) eh vector ctor args
                                            void (*ctor)(void*), void (*dtor)(void*));  // eh vector ctor iterator  // src: GUESS (medium) element ctor/dtor
extern "C" void InitElementUninitPattern(void*);  // 14051df90: element ctor
extern "C" void EmptyFunction_1e680(void*);  // 14051e680: element dtor

// Free table is pre-filled with every element's address so all 64 slots start free.

extern "C" char* sub_14051dbe0(char* self) {
    EHVectorConstructorIterator(self, 0x10, 0x40, InitElementUninitPattern, EmptyFunction_1e680);
    ((Struct_14051dbe0_self*)self)->freeCount = 0x40;
    ((Struct_14051dbe0_self*)self)->freeSlots = self + (0x00) * 0x10;
    ((Struct_14051dbe0_self*)self)->unk408 = (char*)&((Struct_14051dbe0_self*)self)->unk10[0];
    ((Struct_14051dbe0_self*)self)->unk410 = (char*)&((Struct_14051dbe0_self*)self)->unk20[0];
    ((Struct_14051dbe0_self*)self)->unk418 = (char*)&((Struct_14051dbe0_self*)self)->unk30[0];
    ((Struct_14051dbe0_self*)self)->unk420 = (char*)&((Struct_14051dbe0_self*)self)->unk40[0];
    ((Struct_14051dbe0_self*)self)->unk428 = (char*)&((Struct_14051dbe0_self*)self)->unk50[0];
    ((Struct_14051dbe0_self*)self)->unk430 = (char*)&((Struct_14051dbe0_self*)self)->unk60[0];
    ((Struct_14051dbe0_self*)self)->unk438 = (char*)&((Struct_14051dbe0_self*)self)->unk70[0];
    ((Struct_14051dbe0_self*)self)->unk440 = (char*)&((Struct_14051dbe0_self*)self)->unk80[0];
    ((Struct_14051dbe0_self*)self)->unk448 = (char*)&((Struct_14051dbe0_self*)self)->unk90[0];
    ((Struct_14051dbe0_self*)self)->unk450 = (char*)&((Struct_14051dbe0_self*)self)->unkA0[0];
    ((Struct_14051dbe0_self*)self)->unk458 = (char*)&((Struct_14051dbe0_self*)self)->unkB0[0];
    ((Struct_14051dbe0_self*)self)->unk460 = (char*)&((Struct_14051dbe0_self*)self)->unkC0[0];
    ((Struct_14051dbe0_self*)self)->unk468 = (char*)&((Struct_14051dbe0_self*)self)->unkD0[0];
    ((Struct_14051dbe0_self*)self)->unk470 = (char*)&((Struct_14051dbe0_self*)self)->unkE0[0];
    ((Struct_14051dbe0_self*)self)->unk478 = (char*)&((Struct_14051dbe0_self*)self)->unkF0[0];
    ((Struct_14051dbe0_self*)self)->unk480 = (char*)&((Struct_14051dbe0_self*)self)->unk100[0];
    ((Struct_14051dbe0_self*)self)->unk488 = (char*)&((Struct_14051dbe0_self*)self)->unk110[0];
    ((Struct_14051dbe0_self*)self)->unk490 = (char*)&((Struct_14051dbe0_self*)self)->unk120[0];
    ((Struct_14051dbe0_self*)self)->unk498 = (char*)&((Struct_14051dbe0_self*)self)->unk130[0];
    ((Struct_14051dbe0_self*)self)->unk4A0 = (char*)&((Struct_14051dbe0_self*)self)->unk140[0];
    ((Struct_14051dbe0_self*)self)->unk4A8 = (char*)&((Struct_14051dbe0_self*)self)->unk150[0];
    ((Struct_14051dbe0_self*)self)->unk4B0 = (char*)&((Struct_14051dbe0_self*)self)->unk160[0];
    ((Struct_14051dbe0_self*)self)->unk4B8 = (char*)&((Struct_14051dbe0_self*)self)->unk170[0];
    ((Struct_14051dbe0_self*)self)->unk4C0 = (char*)&((Struct_14051dbe0_self*)self)->unk180[0];
    ((Struct_14051dbe0_self*)self)->unk4C8 = (char*)&((Struct_14051dbe0_self*)self)->unk190[0];
    ((Struct_14051dbe0_self*)self)->unk4D0 = (char*)&((Struct_14051dbe0_self*)self)->unk1A0[0];
    ((Struct_14051dbe0_self*)self)->unk4D8 = (char*)&((Struct_14051dbe0_self*)self)->unk1B0[0];
    ((Struct_14051dbe0_self*)self)->unk4E0 = (char*)&((Struct_14051dbe0_self*)self)->unk1C0[0];
    ((Struct_14051dbe0_self*)self)->unk4E8 = (char*)&((Struct_14051dbe0_self*)self)->unk1D0[0];
    ((Struct_14051dbe0_self*)self)->unk4F0 = (char*)&((Struct_14051dbe0_self*)self)->unk1E0[0];
    ((Struct_14051dbe0_self*)self)->unk4F8 = (char*)&((Struct_14051dbe0_self*)self)->unk1F0[0];
    ((Struct_14051dbe0_self*)self)->unk500 = (char*)&((Struct_14051dbe0_self*)self)->unk200[0];
    ((Struct_14051dbe0_self*)self)->unk508 = (char*)&((Struct_14051dbe0_self*)self)->unk210[0];
    ((Struct_14051dbe0_self*)self)->unk510 = (char*)&((Struct_14051dbe0_self*)self)->unk220[0];
    ((Struct_14051dbe0_self*)self)->unk518 = (char*)&((Struct_14051dbe0_self*)self)->unk230[0];
    ((Struct_14051dbe0_self*)self)->unk520 = (char*)&((Struct_14051dbe0_self*)self)->unk240[0];
    ((Struct_14051dbe0_self*)self)->unk528 = (char*)&((Struct_14051dbe0_self*)self)->unk250[0];
    ((Struct_14051dbe0_self*)self)->unk530 = (char*)&((Struct_14051dbe0_self*)self)->unk260[0];
    ((Struct_14051dbe0_self*)self)->unk538 = (char*)&((Struct_14051dbe0_self*)self)->unk270[0];
    ((Struct_14051dbe0_self*)self)->unk540 = (char*)&((Struct_14051dbe0_self*)self)->unk280[0];
    ((Struct_14051dbe0_self*)self)->unk548 = (char*)&((Struct_14051dbe0_self*)self)->unk290[0];
    ((Struct_14051dbe0_self*)self)->unk550 = (char*)&((Struct_14051dbe0_self*)self)->unk2A0[0];
    ((Struct_14051dbe0_self*)self)->unk558 = (char*)&((Struct_14051dbe0_self*)self)->unk2B0[0];
    ((Struct_14051dbe0_self*)self)->unk560 = (char*)&((Struct_14051dbe0_self*)self)->unk2C0[0];
    ((Struct_14051dbe0_self*)self)->unk568 = (char*)&((Struct_14051dbe0_self*)self)->unk2D0[0];
    ((Struct_14051dbe0_self*)self)->unk570 = (char*)&((Struct_14051dbe0_self*)self)->unk2E0[0];
    ((Struct_14051dbe0_self*)self)->unk578 = (char*)&((Struct_14051dbe0_self*)self)->unk2F0[0];
    ((Struct_14051dbe0_self*)self)->unk580 = (char*)&((Struct_14051dbe0_self*)self)->unk300[0];
    ((Struct_14051dbe0_self*)self)->unk588 = (char*)&((Struct_14051dbe0_self*)self)->unk310[0];
    ((Struct_14051dbe0_self*)self)->unk590 = (char*)&((Struct_14051dbe0_self*)self)->unk320[0];
    ((Struct_14051dbe0_self*)self)->unk598 = (char*)&((Struct_14051dbe0_self*)self)->unk330[0];
    ((Struct_14051dbe0_self*)self)->unk5A0 = (char*)&((Struct_14051dbe0_self*)self)->unk340[0];
    ((Struct_14051dbe0_self*)self)->unk5A8 = (char*)&((Struct_14051dbe0_self*)self)->unk350[0];
    ((Struct_14051dbe0_self*)self)->unk5B0 = (char*)&((Struct_14051dbe0_self*)self)->unk360[0];
    ((Struct_14051dbe0_self*)self)->unk5B8 = (char*)&((Struct_14051dbe0_self*)self)->unk370[0];
    ((Struct_14051dbe0_self*)self)->unk5C0 = (char*)&((Struct_14051dbe0_self*)self)->unk380[0];
    ((Struct_14051dbe0_self*)self)->unk5C8 = (char*)&((Struct_14051dbe0_self*)self)->unk390[0];
    ((Struct_14051dbe0_self*)self)->unk5D0 = (char*)&((Struct_14051dbe0_self*)self)->unk3A0[0];
    ((Struct_14051dbe0_self*)self)->unk5D8 = (char*)&((Struct_14051dbe0_self*)self)->unk3B0[0];
    ((Struct_14051dbe0_self*)self)->unk5E0 = (char*)&((Struct_14051dbe0_self*)self)->unk3C0[0];
    ((Struct_14051dbe0_self*)self)->unk5E8 = (char*)&((Struct_14051dbe0_self*)self)->unk3D0[0];
    ((Struct_14051dbe0_self*)self)->unk5F0 = (char*)&((Struct_14051dbe0_self*)self)->unk3E0[0];
    ((Struct_14051dbe0_self*)self)->unk5F8 = (char*)&((Struct_14051dbe0_self*)self)->unk3F0[0];
    return self;
}
