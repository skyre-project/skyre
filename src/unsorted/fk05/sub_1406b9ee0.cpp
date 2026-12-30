// name: hkpAllRayHitTempCollector::hkpAllRayHitTempCollector  // src: GUESS (confidence: high) (writes a vtable pointer at offset 0 and initializes an inline array and fields, returns self; the so)
// sub_1406b9ee0 — hkpAllRayHitTempCollector::hkpAllRayHitTempCollector
#include <stdint.h>

namespace {
// Struct_1406b9ee0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b9ee0_arr {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
    unsigned char unk14[0x8];           // 14
    unsigned char _pad_1C[0x4];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x1C];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned long long unk50;  // 50
    unsigned char _pad_58[0x18];
    unsigned int unk70;                 // 70
    unsigned char unk74[0x8];           // 74
    unsigned char _pad_7C[0x4];
    unsigned int unk80;  // 80
    unsigned char _pad_84[0x1C];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0xC];
    unsigned long long unkB0;  // B0
    unsigned char _pad_B8[0x18];
    unsigned int unkD0;                 // D0
    unsigned char unkD4[0x8];           // D4
    unsigned char _pad_DC[0x4];
    unsigned int unkE0;  // E0
    unsigned char _pad_E4[0x1C];
    unsigned int unk100;  // 100
    unsigned char _pad_104[0xC];
    unsigned long long unk110;  // 110
    unsigned char _pad_118[0x18];
    unsigned int unk130;                // 130
    unsigned char unk134[0x8];          // 134
    unsigned char _pad_13C[0x4];
    unsigned int unk140;  // 140
    unsigned char _pad_144[0x1C];
    unsigned int unk160;  // 160
    unsigned char _pad_164[0xC];
    unsigned long long unk170;  // 170
    unsigned char _pad_178[0x18];
    unsigned int unk190;                // 190
    unsigned char unk194[0x8];          // 194
    unsigned char _pad_19C[0x4];
    unsigned int unk1A0;  // 1A0
    unsigned char _pad_1A4[0x1C];
    unsigned int unk1C0;  // 1C0
    unsigned char _pad_1C4[0xC];
    unsigned long long unk1D0;  // 1D0
    unsigned char _pad_1D8[0x18];
    unsigned int unk1F0;                // 1F0
    unsigned char unk1F4[0x8];          // 1F4
    unsigned char _pad_1FC[0x4];
    unsigned int unk200;  // 200
    unsigned char _pad_204[0x1C];
    unsigned int unk220;  // 220
    unsigned char _pad_224[0xC];
    unsigned long long unk230;  // 230
    unsigned char _pad_238[0x18];
    unsigned int unk250;                // 250
    unsigned char unk254[0x8];          // 254
    unsigned char _pad_25C[0x4];
    unsigned int unk260;  // 260
    unsigned char _pad_264[0x1C];
    unsigned int unk280;  // 280
    unsigned char _pad_284[0xC];
    unsigned long long unk290;  // 290
    unsigned char _pad_298[0x18];
    unsigned int unk2B0;                // 2B0
    unsigned char unk2B4[0x8];          // 2B4
    unsigned char _pad_2BC[0x4];
    unsigned int unk2C0;  // 2C0
    unsigned char _pad_2C4[0x1C];
    unsigned int unk2E0;  // 2E0
    unsigned char _pad_2E4[0xC];
    unsigned long long unk2F0;  // 2F0
};
static_assert(sizeof(Struct_1406b9ee0_arr) == 0x2F8, "Struct_1406b9ee0_arr layout");
}

namespace {
// Struct_1406b9ee0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b9ee0_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* entries;                        // 10  src: GUESS (medium)
    unsigned int count;                 // 18  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 1C  src: GUESS (medium)
    unsigned char inlineEntries[0x1];           // 20 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406b9ee0_p) == 0x28, "Struct_1406b9ee0_p layout");
}

extern "C" char vtbl_1417fde48[];

extern "C" void* sub_1406b9ee0(Struct_1406b9ee0_p* self) {
    Struct_1406b9ee0_p* p = self;
    p->vtbl = vtbl_1417fde48;
    Struct_1406b9ee0_arr* arr = (Struct_1406b9ee0_arr*)&p->inlineEntries;
    p->entries = arr;
    p->capacityAndFlags = 0x80000008;

    arr->unk10 = 0x3F800000;
    (*(uint64_t*)&arr->unk14) = ~0ULL;
    arr->unk40 = 0;
    arr->unk20 = 0xFFFFFFFF;
    arr->unk50 = 0;

    arr->unk70 = 0x3F800000;
    (*(uint64_t*)&arr->unk74) = ~0ULL;
    arr->unkA0 = 0;
    arr->unk80 = 0xFFFFFFFF;
    arr->unkB0 = 0;

    arr->unkD0 = 0x3F800000;
    (*(uint64_t*)&arr->unkD4) = ~0ULL;
    arr->unk100 = 0;
    arr->unkE0 = 0xFFFFFFFF;
    arr->unk110 = 0;

    arr->unk130 = 0x3F800000;
    (*(uint64_t*)&arr->unk134) = ~0ULL;
    arr->unk160 = 0;
    arr->unk140 = 0xFFFFFFFF;
    arr->unk170 = 0;

    arr->unk190 = 0x3F800000;
    (*(uint64_t*)&arr->unk194) = ~0ULL;
    arr->unk1C0 = 0;
    arr->unk1A0 = 0xFFFFFFFF;
    arr->unk1D0 = 0;

    arr->unk1F0 = 0x3F800000;
    (*(uint64_t*)&arr->unk1F4) = ~0ULL;
    arr->unk220 = 0;
    arr->unk200 = 0xFFFFFFFF;
    arr->unk230 = 0;

    arr->unk250 = 0x3F800000;
    (*(uint64_t*)&arr->unk254) = ~0ULL;
    arr->unk280 = 0;
    arr->unk260 = 0xFFFFFFFF;
    arr->unk290 = 0;

    arr->unk2B0 = 0x3F800000;
    (*(uint64_t*)&arr->unk2B4) = ~0ULL;
    arr->unk2E0 = 0;
    arr->unk2C0 = 0xFFFFFFFF;
    arr->unk2F0 = 0;

    p->count = 0;
    p->unk08 = 0x3F800000;
    return self;
}
