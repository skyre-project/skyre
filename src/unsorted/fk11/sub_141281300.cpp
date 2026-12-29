// name: bnet::Mods::SearchPlayerContentRequest::SearchPlayerContentRequest  // src: GUESS (confidence: low) (zeroes a large block of fields with barriers and returns `this`; the caller is the SearchPlayerConte)
// sub_141281300: field initializer (constructor)
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141281300_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141281300_a1 {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
    unsigned char _pad_5[0x7];
    unsigned char unk0C;  // 0C
    unsigned char _pad_D[0xB];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0xF];
    unsigned char unk28;  // 28
    unsigned char _pad_29[0xF];
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x117];
    unsigned char unk150;  // 150
    unsigned char _pad_151[0x7];
    unsigned char unk158;  // 158
    unsigned char _pad_159[0x67];
    unsigned char unk1C0;  // 1C0
    unsigned char _pad_1C1[0xDF];
    unsigned char unk2A0;  // 2A0
    unsigned char _pad_2A1[0x8];
    unsigned char unk2A9;  // 2A9
    unsigned char _pad_2AA[0x6];
    unsigned long long unk2B0;          // 2B0
    unsigned long long unk2B8;          // 2B8
    unsigned long long unk2C0;          // 2C0
    unsigned long long unk2C8;          // 2C8
    unsigned char _pad_2D0[0x48];
    unsigned long long unk318;          // 318
    unsigned long long unk320;          // 320
    unsigned long long unk328;          // 328
    unsigned long long unk330;          // 330
    unsigned char _pad_338[0x21];
    unsigned char unk359;  // 359
    unsigned char _pad_35A[0x6];
    unsigned long long unk360;          // 360
    unsigned long long unk368;          // 368
    unsigned long long unk370;          // 370
    unsigned long long unk378;          // 378
    unsigned char _pad_380[0x20];
    unsigned long long unk3A0;          // 3A0
    unsigned long long unk3A8;          // 3A8
    unsigned long long unk3B0;          // 3B0
    unsigned long long unk3B8;          // 3B8
    unsigned char _pad_3C0[0x80];
    unsigned char unk440;  // 440
    unsigned char _pad_441[0x4F];
    unsigned char unk490;  // 490
    unsigned char _pad_491[0x7];
    unsigned long long unk498;          // 498
    unsigned long long unk4A0;          // 4A0
    unsigned long long unk4A8;          // 4A8
    unsigned long long unk4B0;          // 4B0
    unsigned char _pad_4B8[0x180];
    unsigned long long unk638;          // 638
    unsigned long long unk640;          // 640
    unsigned long long unk648;          // 648
    unsigned long long unk650;          // 650
    unsigned char _pad_658[0x21];
    unsigned char unk679;  // 679
    unsigned char _pad_67A[0x6];
};
static_assert(sizeof(Struct_141281300_a1) == 0x680, "Struct_141281300_a1 layout");
}

extern "C" void* sub_141281300(Struct_141281300_a1* object /* src: GUESS (medium) */) {
    object->unk04 = 0;
    object->unk0C = 0;
    object->unk18 = 0;
    object->unk28 = 0;
    object->unk38 = 0;
    object->unk150 = 0;
    object->unk158 = 1;
    object->unk1C0 = 0;
    object->unk2A0 = 0;
    object->unk2A9 = 0;
    object->unk2B0 = 0;
    object->unk2B8 = 0;
    _ReadWriteBarrier();
    object->unk2C0 = 0;
    object->unk2C8 = 0;
    object->unk318 = 0;
    object->unk320 = 0;
    _ReadWriteBarrier();
    object->unk328 = 0;
    object->unk330 = 0;
    object->unk359 = 0;
    object->unk360 = 0;
    object->unk368 = 0;
    _ReadWriteBarrier();
    object->unk370 = 0;
    object->unk378 = 0;
    object->unk3A0 = 0;
    object->unk3A8 = 0;
    _ReadWriteBarrier();
    object->unk3B0 = 0;
    object->unk3B8 = 0;
    object->unk440 = 0;
    object->unk490 = 0;
    object->unk498 = 0;
    object->unk4A0 = 0;
    _ReadWriteBarrier();
    object->unk4A8 = 0;
    object->unk4B0 = 0;
    object->unk638 = 0;
    object->unk640 = 0;
    _ReadWriteBarrier();
    object->unk648 = 0;
    object->unk650 = 0;
    object->unk679 = 0;
    return object;
}
