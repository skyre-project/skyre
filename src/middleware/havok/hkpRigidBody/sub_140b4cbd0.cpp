// name: hkpRigidBody::getCinfo  // src: HAVOK_SDK (declared in hkpRigidBody.h; copies the body's state into a construction record)
// sub_140b4cbd0: copies/converts a1 state block into a2 (fields, calls sub_140b4d3d0/sub_140b4f4b0, vtable slot 0x28)
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4cbd0_unk150: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4cbd0_unk150 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b4cbd0_unk150) == 0x30, "Struct_140b4cbd0_unk150 layout");
}

namespace {
// Struct_140b4cbd0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4cbd0_a1 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x19];
    unsigned char unk41;  // 41
    unsigned char _pad_42[0x8];
    unsigned char unk4A;  // 4A
    unsigned char _pad_4B[0x1];
    int unk4C;  // 4C
    unsigned char _pad_50[0x38];
    int unk88;  // 88
    unsigned char _pad_8C[0x44];
    unsigned char unkD0;  // D0
    unsigned char _pad_D1[0x1];
    short unkD2;                        // D2
    int unkD4;                          // D4
    int unkD8;                          // D8
    unsigned char _pad_DC[0x22];
    unsigned short unkFE;  // FE
    unsigned char _pad_100[0x38];
    unsigned char unk138;               // 138
    unsigned char unk139;               // 139
    unsigned char _pad_13A[0x16];
    Struct_140b4cbd0_unk150* unk150;  // 150
    unsigned char _pad_158[0x8];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x3F];
    unsigned char unk1A0[0x40];         // 1A0  src: SHAPE (embedded object: address only)
    unsigned char unk1E0[0x10];         // 1E0  src: SHAPE (embedded object: address only)
    unsigned char unk1F0[0x24];         // 1F0  src: SHAPE (embedded object: address only)
    short unk214;                       // 214
    short unk216;                       // 216
    unsigned char _pad_218[0x2];
    unsigned char unk21A;               // 21A
    unsigned char unk21B;               // 21B
    unsigned char unk21C;               // 21C
    unsigned char _pad_21D[0x13];
    unsigned char unk230[0x10];         // 230  src: SHAPE (embedded object: address only)
    unsigned char unk240[0x42];         // 240  src: SHAPE (embedded object: address only)
    short unk282;                       // 282
    unsigned char _pad_284[0x2C];
    void* unk2B0;  // 2B0
};
static_assert(sizeof(Struct_140b4cbd0_a1) == 0x2B8, "Struct_140b4cbd0_a1 layout");
}

namespace {
// Struct_140b4cbd0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b4cbd0_a2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;                        // 08
    void* unk10;                        // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x1];
    unsigned short unk1A;  // 1A
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x30];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x10];          // 90  src: SHAPE (embedded object: address only)
    float unkA0;                        // A0
    float unkA4;                        // A4
    float unkA8;                        // A8
    unsigned char _pad_AC[0x4];
    int unkB0;                          // B0
    int unkB4;                          // B4
    float unkB8;                        // B8
    int unkBC;                          // BC
    unsigned int unkC0;                 // C0
    unsigned int unkC4;                 // C4
    int unkC8;                          // C8
    unsigned char unkCC;                // CC
    unsigned char unkCD;                // CD
    unsigned char unkCE;                // CE
    unsigned char unkCF;                // CF
    unsigned char unkD0;                // D0
    unsigned char _pad_D1[0x1];
    unsigned char unkD2;                // D2
    unsigned char unkD3;                // D3
    unsigned char _pad_D4[0x4];
};
static_assert(sizeof(Struct_140b4cbd0_a2) == 0xD8, "Struct_140b4cbd0_a2 layout");
}

extern "C" bool sub_140b4d3d0(char* a);
extern "C" float bhkRigidBody_GetInverseMass(void* a);  // 140b4f4b0
extern "C" char DAT_1419ba8c0[];

extern "C" int sub_140b4cbd0(Struct_140b4cbd0_a1* body /* src: GUESS (medium) */, Struct_140b4cbd0_a2* snapshot /* src: GUESS (medium) */) {
    snapshot->unkD3 = body->unk41 & 1;
    snapshot->unkD0 = body->unk138;
    snapshot->unkD2 = body->unk139;
    snapshot->unk1A = body->unkFE;
    snapshot->unkCD = sub_140b4d3d0((char*)body);
    snapshot->unk10 = body->unk2B0;
    snapshot->unkB4 = body->unkD4;
    {
        unsigned v = (int)body->unkD2 << 16;
        snapshot->unkB8 = *(float*)&v;
    }
    snapshot->unk18 = body->unkD0;
    snapshot->unkBC = body->unkD8;
    {
        unsigned v = (int)body->unk214 << 16;
        snapshot->unkA4 = *(float*)&v;
    }
    {
        unsigned v = (int)body->unk216 << 16;
        snapshot->unkA8 = *(float*)&v;
    }
    memcpy(&snapshot->unk40, &body->unk230, 16);
    memcpy(&snapshot->unk50, &body->unk240, 16);
    snapshot->unkA0 = bhkRigidBody_GetInverseMass(&body->unk150);
    (*(void (**)(void*, void*))(body->unk150)->unk28)(&body->unk150, &snapshot->unk60);
    snapshot->unkCC = body->unk160;
    snapshot->unkCE = body->unk21C;
    snapshot->unkC0 = ((unsigned*)str_Empty_11)[(size_t)body->unk21A];
    snapshot->unkC4 = ((unsigned*)str_Empty_11)[(size_t)body->unk21B];
    memcpy(&snapshot->unk20, &body->unk1A0, 16);
    memcpy(&snapshot->unk30, &body->unk1E0, 16);
    memcpy(&snapshot->unk90, &body->unk1F0, 16);
    snapshot->unk08 = body->unk20;
    snapshot->unk00 = body->unk4C;
    snapshot->unkC8 = body->unk88;
    snapshot->unkCF = body->unk4A;
    int result = (int)(unsigned)((int)body->unk282 << 16);
    snapshot->unkB0 = result;
    return result;
}
