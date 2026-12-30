// name: InitLargeArrayContainer  // src: GUESS (confidence: low) (constructs 0xC4 24-byte elements via EH iterator, zeroes a 0x240-byte block, inits two embedded arra)
// Constructor: builds an array of 0xC4 24-byte elements via the EH vector-constructor iterator, zeroes the 0x240-byte block at +0x1260, then inits two BSTArray-style members at +0x14A0/+0x14B0.

namespace {
// Struct_14093b310_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093b310_self_2 {
    unsigned char _pad_0[0x14A0];
    unsigned char unk14A0[0x10];        // 14A0  src: SHAPE (embedded object: address only)
    unsigned char trackedCount[0x8];         // 14B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14093b310_self_2) == 0x14B8, "Struct_14093b310_self_2 layout");
}

namespace {
// Struct_14093b310_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14093b310_self {
    unsigned char _pad_0[0x1260];
    unsigned long long unk1260;         // 1260
    unsigned long long unk1268;         // 1268
    unsigned long long unk1270;         // 1270
    unsigned long long unk1278;         // 1278
    unsigned long long unk1280;         // 1280
    unsigned long long unk1288;         // 1288
    unsigned long long unk1290;         // 1290
    unsigned long long unk1298;         // 1298
    unsigned long long unk12A0;         // 12A0
    unsigned long long unk12A8;         // 12A8
    unsigned long long unk12B0;         // 12B0
    unsigned long long unk12B8;         // 12B8
    unsigned long long unk12C0;         // 12C0
    unsigned long long unk12C8;         // 12C8
    unsigned long long unk12D0;         // 12D0
    unsigned long long unk12D8;         // 12D8
    unsigned long long unk12E0;         // 12E0
    unsigned long long unk12E8;         // 12E8
    unsigned long long unk12F0;         // 12F0
    unsigned long long unk12F8;         // 12F8
    unsigned long long unk1300;         // 1300
    unsigned long long unk1308;         // 1308
    unsigned long long unk1310;         // 1310
    unsigned long long unk1318;         // 1318
    unsigned long long unk1320;         // 1320
    unsigned long long unk1328;         // 1328
    unsigned long long unk1330;         // 1330
    unsigned long long unk1338;         // 1338
    unsigned long long unk1340;         // 1340
    unsigned long long unk1348;         // 1348
    unsigned long long unk1350;         // 1350
    unsigned long long unk1358;         // 1358
    unsigned long long unk1360;         // 1360
    unsigned long long unk1368;         // 1368
    unsigned long long unk1370;         // 1370
    unsigned long long unk1378;         // 1378
    unsigned long long unk1380;         // 1380
    unsigned long long unk1388;         // 1388
    unsigned long long unk1390;         // 1390
    unsigned long long unk1398;         // 1398
    unsigned long long unk13A0;         // 13A0
    unsigned long long unk13A8;         // 13A8
    unsigned long long unk13B0;         // 13B0
    unsigned long long unk13B8;         // 13B8
    unsigned long long unk13C0;         // 13C0
    unsigned long long unk13C8;         // 13C8
    unsigned long long unk13D0;         // 13D0
    unsigned long long unk13D8;         // 13D8
    unsigned long long unk13E0;         // 13E0
    unsigned long long unk13E8;         // 13E8
    unsigned long long unk13F0;         // 13F0
    unsigned long long unk13F8;         // 13F8
    unsigned long long unk1400;         // 1400
    unsigned long long unk1408;         // 1408
    unsigned long long unk1410;         // 1410
    unsigned long long unk1418;         // 1418
    unsigned long long unk1420;         // 1420
    unsigned long long unk1428;         // 1428
    unsigned long long unk1430;         // 1430
    unsigned long long unk1438;         // 1438
    unsigned long long unk1440;         // 1440
    unsigned long long unk1448;         // 1448
    unsigned long long unk1450;         // 1450
    unsigned long long unk1458;         // 1458
    unsigned long long unk1460;         // 1460
    unsigned long long unk1468;         // 1468
    unsigned long long unk1470;         // 1470
    unsigned long long unk1478;         // 1478
    unsigned long long unk1480;         // 1480
    unsigned long long unk1488;         // 1488
    unsigned long long unk1490;         // 1490
    unsigned long long unk1498;         // 1498
    unsigned char _pad_14A0[0x18];
    unsigned long long unk14B8;         // 14B8
    unsigned int unk14C0;               // 14C0
    unsigned char _pad_14C4[0x4];
};
static_assert(sizeof(Struct_14093b310_self) == 0x14C8, "Struct_14093b310_self layout");
}
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void GFxValue_ctor_75550(void*);  // 140575550
extern "C" void GFxValue_Release(void*);  // 140575960
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0

extern "C" char* sub_14093b310(Struct_14093b310_self* self /* src: GUESS (high) */) {
    try {
        EHVectorConstructorIterator(self, 0x18, 0xC4, GFxValue_ctor_75550, GFxValue_Release);  // src: GUESS (low)
        // zero the 0x240-byte block at +0x1260 (72 qwords), kept as unrolled stores
        self->unk1260 = 0;
        self->unk1268 = 0;
        self->unk1270 = 0;
        self->unk1278 = 0;
        self->unk1280 = 0;
        self->unk1288 = 0;
        self->unk1290 = 0;
        self->unk1298 = 0;
        self->unk12A0 = 0;
        self->unk12A8 = 0;
        self->unk12B0 = 0;
        self->unk12B8 = 0;
        self->unk12C0 = 0;
        self->unk12C8 = 0;
        self->unk12D0 = 0;
        self->unk12D8 = 0;
        self->unk12E0 = 0;
        self->unk12E8 = 0;
        self->unk12F0 = 0;
        self->unk12F8 = 0;
        self->unk1300 = 0;
        self->unk1308 = 0;
        self->unk1310 = 0;
        self->unk1318 = 0;
        self->unk1320 = 0;
        self->unk1328 = 0;
        self->unk1330 = 0;
        self->unk1338 = 0;
        self->unk1340 = 0;
        self->unk1348 = 0;
        self->unk1350 = 0;
        self->unk1358 = 0;
        self->unk1360 = 0;
        self->unk1368 = 0;
        self->unk1370 = 0;
        self->unk1378 = 0;
        self->unk1380 = 0;
        self->unk1388 = 0;
        self->unk1390 = 0;
        self->unk1398 = 0;
        self->unk13A0 = 0;
        self->unk13A8 = 0;
        self->unk13B0 = 0;
        self->unk13B8 = 0;
        self->unk13C0 = 0;
        self->unk13C8 = 0;
        self->unk13D0 = 0;
        self->unk13D8 = 0;
        self->unk13E0 = 0;
        self->unk13E8 = 0;
        self->unk13F0 = 0;
        self->unk13F8 = 0;
        self->unk1400 = 0;
        self->unk1408 = 0;
        self->unk1410 = 0;
        self->unk1418 = 0;
        self->unk1420 = 0;
        self->unk1428 = 0;
        self->unk1430 = 0;
        self->unk1438 = 0;
        self->unk1440 = 0;
        self->unk1448 = 0;
        self->unk1450 = 0;
        self->unk1458 = 0;
        self->unk1460 = 0;
        self->unk1468 = 0;
        self->unk1470 = 0;
        self->unk1478 = 0;
        self->unk1480 = 0;
        self->unk1488 = 0;
        self->unk1490 = 0;
        self->unk1498 = 0;
        BSTArrayHeapAllocator_ctor((char*)((Struct_14093b310_self_2*)self)->unk14A0);  // src: GUESS (low)
        BSTArrayBase_ctor((char*)((Struct_14093b310_self_2*)self)->trackedCount);  // src: GUESS (low)
        self->unk14B8 = 0;
        self->unk14C0 = 0;
        return (char*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
