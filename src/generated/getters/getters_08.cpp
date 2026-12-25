// 173 short functions of the original that read one value, written out mechanically.

#include "types/BGSLightingTemplate.h"
#include "types/TESFile.h"

extern "C" char DAT_1417f41d8[];
extern "C" char DAT_1417fbf70[];
extern "C" char DAT_141802510[];
extern "C" char DAT_141825e18[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_142076c78[];
extern "C" char DAT_142076c90[];
extern "C" char DAT_142076ca8[];
extern "C" char DAT_142077750[];
extern "C" char DAT_142077768[];
extern "C" char DAT_142079f38[];
extern "C" char DAT_14207acc0[];
extern "C" char DAT_14207ace8[];
extern "C" char DAT_142199010[];
extern "C" char DAT_1421992a0[];
extern "C" char DAT_142199730[];
extern "C" char DAT_1421999c0[];
extern "C" char DAT_142199c80[];
extern "C" char DAT_14219a000[];
extern "C" char DAT_14219a220[];
extern "C" char DAT_14219a390[];
extern "C" char DAT_14219a5b0[];
extern "C" char DAT_14219a870[];
extern "C" char DAT_14219abd0[];
extern "C" char DAT_14219ad40[];
extern "C" char DAT_14219b180[];
extern "C" char DAT_14219b4e0[];
extern "C" char DAT_14219b580[];
extern "C" char DAT_14219b6d0[];
extern "C" char DAT_14219b810[];
extern "C" char DAT_14219b8e0[];
extern "C" char DAT_14219b9c0[];
extern "C" char DAT_14219bfe0[];
extern "C" char DAT_14219c040[];
extern "C" char DAT_14219c240[];
extern "C" char DAT_14219c3b0[];
extern "C" char DAT_14219c4d0[];
extern "C" char DAT_14219c760[];
extern "C" char DAT_14219c8d0[];
extern "C" char DAT_14219ca50[];
extern "C" char DAT_14219cb30[];
extern "C" char DAT_14219cc40[];
extern "C" char DAT_14219cce0[];
extern "C" char DAT_14219dee0[];
extern "C" char DAT_14219df00[];
extern "C" char DAT_1421a3d40[];
extern "C" char DAT_1421a3d60[];
extern "C" char DAT_1421a3e10[];
extern "C" char DAT_1421a3f70[];
extern "C" char DAT_1431a4fa8[];
extern "C" char DAT_1431a4fc0[];
extern "C" char DAT_1431a5428[];
extern "C" char DAT_1431dee98[];
extern "C" char DAT_1431def00[];
extern "C" char DAT_1431df1a0[];
extern "C" char DAT_1431df440[];
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331c6b8[];
extern "C" char DAT_14331c6d0[];
extern "C" char DAT_14331d7e0[];
extern "C" char DAT_14331eba8[];
extern "C" char DAT_14331ebc8[];
extern "C" char DAT_143327830[];
extern "C" char DAT_143327848[];
extern "C" char DAT_14332de20[];
extern "C" char DAT_14332e228[];
extern "C" char DAT_14332e268[];
extern "C" char DAT_143337678[];
extern "C" char DAT_143337690[];
extern "C" char DAT_143337840[];
extern "C" char DAT_143337870[];
extern "C" char DAT_143337888[];
extern "C" char DAT_1433378a0[];
extern "C" char DAT_1433378b8[];
extern "C" char DAT_1433378d0[];
extern "C" char DAT_1433378e8[];
extern "C" char DAT_1433378f8[];
extern "C" char DAT_143337920[];
extern "C" char DAT_143337938[];
extern "C" char DAT_143337968[];
extern "C" char DAT_143337980[];
extern "C" char DAT_14369b058[];

extern "C" char* sub_14010cdc0(char* a) { return a; }
extern "C" char* sub_140112670(char* a) { return a + 0x8; }
extern "C" void* sub_140112680() { return DAT_142199010; }
extern "C" void* sub_1401188a0() { return DAT_14369b058; }
extern "C" char* sub_14011b3b0(char* a) { return a + 0x8; }
extern "C" void* sub_14011b3c0() { return DAT_1421999c0; }
extern "C" char* sub_14011b460(char* a) { return a + 0x8; }
extern "C" void* sub_14011b470() { return DAT_1421992a0; }
extern "C" char* sub_14011b510(char* a) { return a + 0x8; }
extern "C" void* sub_14011b520() { return DAT_142199730; }
// Struct_140120dd0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140120dd0_a {
    unsigned char _pad_0[0x28];
    unsigned char unk28;                // 28
};
}
extern "C" unsigned int sub_140120dd0(char* a) { return ((Struct_140120dd0_a*)a)->unk28; }
// Struct_140120e10_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140120e10_a {
    unsigned char _pad_0[0x24];
    unsigned int unk24;                 // 24
};
}
extern "C" unsigned int sub_140120e10(char* a) { return ((Struct_140120e10_a*)a)->unk24; }
extern "C" long long sub_140120e20(char* a) { return *(int*)(a + 0x24); }
extern "C" unsigned int sub_140120e30(char* a) { return *(unsigned int*)(a + 0x20); }
extern "C" long long sub_140120e40(char* a) { return *(int*)(a + 0x20); }
extern "C" char* sub_140122720(char* a) { return a + 0x8; }
extern "C" void* sub_140122730() { return DAT_14219a000; }
extern "C" char* sub_140122800(char* a) { return a + 0x8; }
extern "C" void* sub_140122810() { return DAT_14219a220; }
extern "C" char* sub_140122870(char* a) { return a + 0x8; }
extern "C" void* sub_140122880() { return DAT_142199c80; }
extern "C" char* sub_14012d830(char* a) { return a + 0x8; }
extern "C" void* sub_14012d840() { return DAT_14219a390; }
extern "C" char* sub_14012e280(char* a) { return a + 0x8; }
extern "C" void* sub_14012e290() { return DAT_14219a5b0; }
extern "C" char* sub_140130720(char* a) { return a + 0x8; }
extern "C" void* sub_140130730() { return DAT_14219a870; }
extern "C" char* sub_1401307d0(char* a) { return a + 0x8; }
extern "C" void* sub_1401307e0() { return DAT_14219abd0; }
extern "C" char* sub_140132850(char* a) { return a + 0x8; }
extern "C" void* sub_140132860() { return DAT_14219ad40; }
extern "C" char* sub_1401333a0(char* a) { return a + 0x8; }
extern "C" void* sub_1401333b0() { return DAT_14219b4e0; }
extern "C" char* sub_140133410(char* a) { return a + 0x8; }
extern "C" void* sub_140133420() { return DAT_14219b180; }
extern "C" char* sub_140133cc0(char* a) { return a + 0x8; }
extern "C" void* sub_140133cd0() { return DAT_14219b580; }
extern "C" char* sub_140135460(char* a) { return a + 0x8; }
extern "C" void* sub_140135470() { return DAT_14219b6d0; }
extern "C" char* sub_140136a70(char* a) { return a + 0x8; }
extern "C" void* sub_140136a80() { return DAT_14219b810; }
extern "C" char* sub_1401375b0(char* a) { return a + 0x8; }
extern "C" void* sub_1401375c0() { return DAT_14219b8e0; }
extern "C" char* sub_140138390(char* a) { return a + 0x8; }
extern "C" void* sub_1401383a0() { return DAT_14219b9c0; }
extern "C" char* sub_14013f280(char* a) { return a + 0x8; }
extern "C" void* sub_14013f290() { return DAT_14219c040; }
extern "C" char* sub_14013f330(char* a) { return a + 0x8; }
extern "C" void* sub_14013f340() { return DAT_14219bfe0; }
extern "C" char* sub_140140200(char* a) { return a + 0x8; }
extern "C" void* sub_140140210() { return DAT_14219c3b0; }
extern "C" char* sub_140140270(char* a) { return a + 0x8; }
extern "C" void* sub_140140280() { return DAT_14219c240; }
extern "C" char* sub_140141210(char* a) { return a + 0x8; }
extern "C" void* sub_140141220() { return DAT_14219c4d0; }
extern "C" char* sub_140142090(char* a) { return a + 0x8; }
extern "C" void* sub_1401420a0() { return DAT_14219c8d0; }
extern "C" char* sub_140142100(char* a) { return a + 0x8; }
extern "C" void* sub_140142110() { return DAT_14219c760; }
extern "C" char* sub_140143100(char* a) { return a + 0x8; }
extern "C" void* sub_140143110() { return DAT_14219ca50; }
extern "C" char* sub_140143cc0(char* a) { return a + 0x8; }
extern "C" void* sub_140143cd0() { return DAT_14219cb30; }
extern "C" char* sub_1401441b0(char* a) { return a + 0x8; }
extern "C" void* sub_1401441c0() { return DAT_14219cc40; }
extern "C" char* sub_140144a80(char* a) { return a + 0x8; }
extern "C" void* sub_140144a90() { return DAT_14219cce0; }
extern "C" char* sub_140146650(char* a) { return a; }
extern "C" char* sub_1401466b0(char* a) { return a + 0x138; }
extern "C" char* sub_1401466c0(char* a) { return a + 0x138; }
extern "C" void* sub_140146710() { return DAT_141b58020; }
extern "C" void* sub_1401467b0() { return DAT_141b58020; }
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" bool sub_1401475a0(char* a) { return *(unsigned long long*)(a + 0x110) != 0; }
extern "C" bool sub_1401475b0(char* a) { return *(unsigned long long*)(a + 0x110) != 0; }
extern "C" unsigned long long sub_14014d670() { return *(unsigned long long*)DAT_14219dee0; }
extern "C" char* sub_14014e770(char* a) { return a + 0x90; }
extern "C" char* sub_14014e780(char* a) { return a + 0x90; }
extern "C" char* sub_14014fd00(char* a) { return a + 0x130; }
extern "C" char* sub_14014fd10(char* a) { return a + 0x130; }
extern "C" unsigned int sub_140153580() { return *(unsigned char*)DAT_14219df00; }
extern "C" float sub_1401535c0() { return *(float*)DAT_142076c78; }
extern "C" float sub_1401535d0() { return *(float*)DAT_142076c90; }
extern "C" float sub_1401537d0() { return *(float*)DAT_142076ca8; }
extern "C" char* sub_140154cf0(char* a) { return a + 0xc0; }
extern "C" char* sub_140154d00(char* a) { return a + 0xc0; }
// Struct_14017ee20_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_14017ee20_a {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
};
}
extern "C" unsigned long long sub_14017ee20(char* a) { return ((Struct_14017ee20_a*)a)->unk18; }
// Struct_140184b80_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140184b80_a {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
};
}
extern "C" unsigned long long sub_140184b80(char* a) { return ((Struct_140184b80_a*)a)->unk10; }
extern "C" bool sub_1401868e0(char* a) { return *(unsigned int*)(a + 0x20) == 0; }
extern "C" unsigned long long sub_140186f90(char* a) { return *(unsigned long long*)(a + 0x38); }
// Struct_140190b00_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140190b00_a {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10
};
}
#pragma optimize("t", on)
extern "C" bool sub_140190b00(char* a) { return (((Struct_140190b00_a*)a)->unk10 & 1) != 0; }
// Struct_140190b40_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140190b40_a {
    unsigned char _pad_0[0x10];
    unsigned char unk10;                // 10
};
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_140190b40(char* a) { return ((((Struct_140190b40_a*)a)->unk10 >> 1) & 1) != 0; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_140190b80(char* a) { return ((*(unsigned char*)(a + 0x10) >> 2) & 1) != 0; }
// Struct_140190bc0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140190bc0_a {
    unsigned char _pad_0[0x12];
    unsigned short unk12;               // 12
};
}
#pragma optimize("", on)
extern "C" unsigned short sub_140190bc0(char* a) { return ((Struct_140190bc0_a*)a)->unk12; }
extern "C" char* sub_140191880(char* a) { return a + 0x4; }
extern "C" char* sub_140191890(char* a) { return a + 0x10; }
// Struct_140196600_b: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140196600_b {
    unsigned char _pad_0[0x9A];
    unsigned char unk9A;                // 9A
};
}
extern "C" bool sub_140196600(char* a, char* b) { return ((Struct_140196600_b*)b)->unk9A == 0x1u; }
extern "C" unsigned int sub_1401a7f90() { return *(unsigned int*)DAT_142077768; }
extern "C" unsigned int sub_1401a7fa0() { return *(unsigned int*)DAT_142077750; }
extern "C" void* sub_1401b4c30() { return DAT_14332de20; }
extern "C" char* sub_1401b4d10(char* a) { return a; }
extern "C" unsigned short sub_1401bade0(char* a) { return *(unsigned short*)(a + 0xd1c); }
// Struct_1401c2280_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1401c2280_a {
    unsigned char _pad_0[0xDA5];
    unsigned char unkDA5;               // DA5
};
}
extern "C" unsigned int sub_1401c2280(char* a) { return ((Struct_1401c2280_a*)a)->unkDA5; }
extern "C" char* sub_1401c8520(char* a) { return a + 0x40; }
// class: GUESS (confidence: medium) (every caller passes it)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_1401ce4c0(char* a) { return ((*(unsigned char*)&((TESFile*)a)->recordFlags >> 4) & 1) != 0; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_1401ce510(char* a) { return ((*(unsigned char*)(a + 0x438) >> 2) & 1) != 0; }
// class: GUESS (confidence: medium) (every caller passes it)
#pragma optimize("", on)
#pragma optimize("t", on)
// Struct_1401dcb20_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1401dcb20_a {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
};
}
#pragma optimize("", on)
extern "C" unsigned long long sub_1401dcb20(char* a) { return ((Struct_1401dcb20_a*)a)->unk30; }
// Struct_1401dede0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1401dede0_a {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
};
}
extern "C" bool sub_1401dede0(char* a) { return ((((Struct_1401dede0_a*)a)->unk08 >> 20) & 1) != 0; }
extern "C" void* sub_1401e85e0() { return DAT_1417f41d8; }
#pragma optimize("t", on)
extern "C" bool sub_1401e88b0(char* a) { return (*(unsigned char*)(a + 0x11) & 1) != 0; }
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void* sub_1401f3320() { return DAT_1417fbf70; }
extern "C" void* sub_1401f4ff0() { return DAT_1421a3d40; }
extern "C" void* sub_1401f5030() { return DAT_1421a3d60; }
extern "C" void* sub_140203b10() { return DAT_1421a3e10; }
extern "C" void* sub_14020bea0() { return DAT_14331c6d0; }
extern "C" void* sub_14020beb0() { return DAT_14331c6b8; }
extern "C" void* sub_140213c20() { return DAT_143327830; }
extern "C" void* sub_140213c30() { return DAT_143327848; }
extern "C" void* sub_140213c40() { return DAT_14332e228; }
extern "C" void* sub_140213c50() { return DAT_14332e268; }
extern "C" void* sub_1402178c0() { return DAT_141802510; }
extern "C" void* sub_140220f00() { return DAT_1421a3f70; }
extern "C" unsigned short sub_140222d70(char* a) { return *(unsigned short*)(a + 0x2); }
// Struct_140228e80_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140228e80_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
}
extern "C" unsigned int sub_140228e80(char* a) { return ((Struct_140228e80_a*)a)->unk10; }
extern "C" void* sub_140242e80() { return DAT_142079f38; }
extern "C" unsigned int sub_14024a670() { return *(unsigned int*)DAT_1431a4fa8; }
extern "C" void* sub_14024db00() { return DAT_1431a4fc0; }
extern "C" unsigned int sub_140259d40(char* a) { return *(unsigned int*)(a + 0x2c); }
extern "C" void* sub_14025c1d0() { return DAT_1431a5428; }
extern "C" char* sub_140260a20(char* a) { return a + 0x98; }
extern "C" char* sub_140261fb0(char* a) { return a + 0x80; }
extern "C" unsigned long long sub_140267450(char* a) { return *(unsigned long long*)(a + 0xc8); }
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" float sub_140269780(char* a) { return *(float*)(a + 0x80); }
extern "C" void* sub_14026d470() { return DAT_14331d7e0; }
extern "C" char* sub_14026d490(char* a) { return a; }
extern "C" char* sub_14026d4a0(char* a) { return a; }
extern "C" char* sub_14026d4d0(char* a) { return a; }
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" unsigned int sub_140271820() { return *(unsigned int*)DAT_14207acc0; }
extern "C" unsigned int sub_140272110() { return *(unsigned int*)DAT_14207ace8; }
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
// class: GUESS (confidence: medium) (recorded in the running game)
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" unsigned int sub_140295600(char* a) { return *(unsigned int*)&((BGSLightingTemplate*)a)->data.ambient.red; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140295680(char* a) { return *(unsigned int*)&((BGSLightingTemplate*)a)->data.directional.red; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140295780(char* a) { return *(unsigned int*)&((BGSLightingTemplate*)a)->data.fogColorNear.red; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140295790(char* a) { return *(unsigned int*)&((BGSLightingTemplate*)a)->data.fogColorFar.red; }
extern "C" void* sub_1402a56f0() { return DAT_14331c470; }
extern "C" char* sub_1402a5720(char* a) { return a; }
extern "C" void* sub_1402a8e50() { return DAT_14331ebc8; }
extern "C" void* sub_1402a8e60() { return DAT_14331eba8; }
#pragma optimize("t", on)
extern "C" bool sub_1402b2600(char* a) { return ((*(unsigned char*)(a + 0x28) >> 3) & 1) != 0; }
#pragma optimize("", on)
extern "C" unsigned long long sub_1402b2630() { return *(unsigned long long*)DAT_1431def00; }
extern "C" unsigned long long sub_1402b2640() { return *(unsigned long long*)DAT_1431dee98; }
extern "C" unsigned long long sub_1402b6530(char* a) { return *(unsigned long long*)(a + 0x10); }
extern "C" char* sub_1402b6f90(char* a) { return a + 0x40; }
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void* sub_1402d6b10() { return DAT_1431df1a0; }
extern "C" void* sub_1402dd360() { return DAT_141825e18; }
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void* sub_1402fa0b0() { return DAT_1433378b8; }
extern "C" void* sub_1402fa0c0() { return DAT_143337968; }
extern "C" void* sub_1402fa0d0() { return DAT_143337690; }
extern "C" void* sub_1402fa0e0() { return DAT_1433378e8; }
extern "C" void* sub_1402fa0f0() { return DAT_143337888; }
extern "C" void* sub_1402fa100() { return DAT_1433378f8; }
extern "C" void* sub_1402fa110() { return DAT_1433378a0; }
extern "C" void* sub_1402fa120() { return DAT_143337678; }
extern "C" void* sub_1402fa130() { return DAT_143337840; }
extern "C" void* sub_1402fa140() { return DAT_143337870; }
extern "C" void* sub_1402fa150() { return DAT_143337920; }
extern "C" void* sub_1402fa160() { return DAT_143337938; }
extern "C" void* sub_1402fa170() { return DAT_1433378d0; }
extern "C" void* sub_1402fa180() { return DAT_143337980; }
extern "C" char* sub_1402fa2e0(char* a) { return a; }
extern "C" char* sub_1402fa2f0(char* a) { return a; }
extern "C" char* sub_1402fa350(char* a) { return a; }
extern "C" char* sub_1402fa360(char* a) { return a; }
extern "C" void* sub_140305d60() { return DAT_1431df440; }
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_14030db60(char* a) { return (*(unsigned char*)(a + 0xa0) & 1) != 0; }
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
