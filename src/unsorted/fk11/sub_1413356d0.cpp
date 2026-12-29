// name: bnet::Mods::SearchBundlesParams::SearchBundlesParams  // src: GUESS (confidence: medium) (empties all optional parameters of the object that goes to StartSearchBundles)
// sub_1413356d0: initializes flag bytes and 32-byte member blocks on the object and returns this
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1413356d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413356d0_a1 {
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
    unsigned char _pad_338[0x20];
    unsigned long long unk358;          // 358
    unsigned long long unk360;          // 360
    unsigned long long unk368;          // 368
    unsigned long long unk370;          // 370
    unsigned char _pad_378[0x80];
    unsigned char unk3F8;  // 3F8
    unsigned char _pad_3F9[0x4F];
    unsigned char unk448;  // 448
    unsigned char _pad_449[0x7];
    unsigned long long unk450;          // 450
    unsigned long long unk458;          // 458
    unsigned long long unk460;          // 460
    unsigned long long unk468;          // 468
    unsigned char _pad_470[0x180];
    unsigned long long unk5F0;          // 5F0
    unsigned long long unk5F8;          // 5F8
    unsigned long long unk600;          // 600
    unsigned long long unk608;          // 608
    unsigned char _pad_610[0x21];
    unsigned char unk631;  // 631
    unsigned char _pad_632[0x6];
};
static_assert(sizeof(Struct_1413356d0_a1) == 0x638, "Struct_1413356d0_a1 layout");
}

extern "C" void* sub_1413356d0(Struct_1413356d0_a1* object /* src: GUESS (low) */) {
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
    object->unk358 = 0;
    object->unk360 = 0;
    _ReadWriteBarrier();
    object->unk368 = 0;
    object->unk370 = 0;
    object->unk3F8 = 0;
    object->unk448 = 0;
    object->unk450 = 0;
    object->unk458 = 0;
    _ReadWriteBarrier();
    object->unk460 = 0;
    object->unk468 = 0;
    object->unk5F0 = 0;
    object->unk5F8 = 0;
    _ReadWriteBarrier();
    object->unk600 = 0;
    object->unk608 = 0;
    object->unk631 = 0;
    return object;
}
