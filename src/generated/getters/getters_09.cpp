// 359 short functions of the original that read one value, written out mechanically.

#include "types/BGSAIWorldLocationPointRadius.h"
#include "types/BGSProcedureTreeSequenceExecState.h"
#include "types/BGSProcedureTreeStackedExecState.h"
#include "types/BGSSoundOutput__DynamicAttenuationCharacteristics.h"
#include "types/TESPackage.h"

extern "C" char DAT_1417ed6a8[];
extern "C" char DAT_1417f423c[];
extern "C" char DAT_1417fbf70[];
extern "C" char DAT_1418215d4[];
extern "C" char DAT_141845608[];
extern "C" char DAT_1418c22e0[];
extern "C" char DAT_1418c40c0[];
extern "C" char DAT_1418e31c0[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_14207e511[];
extern "C" char DAT_1420aa7a8[];
extern "C" char DAT_1420b0330[];
extern "C" char DAT_1420b3a58[];
extern "C" char DAT_1420b3bc0[];
extern "C" char DAT_1420b3c90[];
extern "C" char DAT_1420b3c94[];
extern "C" char DAT_1420e8720[];
extern "C" char DAT_142101ef0[];
extern "C" char DAT_142101f20[];
extern "C" char DAT_142102360[];
extern "C" char DAT_1421023a0[];
extern "C" char DAT_142102420[];
extern "C" char DAT_1421028b0[];
extern "C" char DAT_142102a38[];
extern "C" char DAT_1431df550[];
extern "C" char DAT_1431dfaf0[];
extern "C" char DAT_1431e0190[];
extern "C" char DAT_1431e0290[];
extern "C" char DAT_1431e02a0[];
extern "C" char DAT_1431e0320[];
extern "C" char DAT_1431e0390[];
extern "C" char DAT_1431e0978[];
extern "C" char DAT_1431e0a40[];
extern "C" char DAT_1431e0ab8[];
extern "C" char DAT_1431e0ac8[];
extern "C" char DAT_1431e0ad8[];
extern "C" char DAT_1431e1118[];
extern "C" char DAT_1431e7640[];
extern "C" char DAT_1431e7668[];
extern "C" char DAT_1431e7678[];
extern "C" char DAT_1431e7688[];
extern "C" char DAT_1431e7698[];
extern "C" char DAT_1431e76d8[];
extern "C" char DAT_1431e7788[];
extern "C" char DAT_1431e7790[];
extern "C" char DAT_1431e7798[];
extern "C" char DAT_1431e9190[];
extern "C" char DAT_1431e9198[];
extern "C" char DAT_1431e91a0[];
extern "C" char DAT_1431e91a8[];
extern "C" char DAT_1431e91b0[];
extern "C" char DAT_1431e91b8[];
extern "C" char DAT_1431e91c0[];
extern "C" char DAT_1431e91d0[];
extern "C" char DAT_1431e91d8[];
extern "C" char DAT_1431e91e0[];
extern "C" char DAT_1431eadf0[];
extern "C" char DAT_1431eadf8[];
extern "C" char DAT_1431ec680[];
extern "C" char DAT_1431ec688[];
extern "C" char DAT_1431ec698[];
extern "C" char DAT_1431ec6a0[];
extern "C" char DAT_1431ec6c0[];
extern "C" char DAT_1431ec6c8[];
extern "C" char DAT_1431ec6f8[];
extern "C" char DAT_1431ec700[];
extern "C" char DAT_1431ec720[];
extern "C" char DAT_1431ec728[];
extern "C" char DAT_1431ec758[];
extern "C" char DAT_1431ec760[];
extern "C" char DAT_1431ec780[];
extern "C" char DAT_1431ec788[];
extern "C" char DAT_1431ec798[];
extern "C" char DAT_1431ec7a0[];
extern "C" char DAT_1431ec7c8[];
extern "C" char DAT_1431ec7d0[];
extern "C" char DAT_1431ec7f0[];
extern "C" char DAT_1431ec7f8[];
extern "C" char DAT_1431ec800[];
extern "C" char DAT_1431ec818[];
extern "C" char DAT_1431ec828[];
extern "C" char DAT_1431ec830[];
extern "C" char DAT_1431ec840[];
extern "C" char DAT_1431ec848[];
extern "C" char DAT_1431ec858[];
extern "C" char DAT_1431ec860[];
extern "C" char DAT_1431ec870[];
extern "C" char DAT_1431ec878[];
extern "C" char DAT_1431ec888[];
extern "C" char DAT_1431ec890[];
extern "C" char DAT_1431ec898[];
extern "C" char DAT_1431ec8a8[];
extern "C" char DAT_1431ec8b0[];
extern "C" char DAT_1431ec8c0[];
extern "C" char DAT_1431ec8c8[];
extern "C" char DAT_1431ec8e0[];
extern "C" char DAT_1431ec908[];
extern "C" char DAT_1431ec910[];
extern "C" char DAT_1431ec920[];
extern "C" char DAT_1431ec928[];
extern "C" char DAT_1431ec938[];
extern "C" char DAT_1431ec940[];
extern "C" char DAT_1431ec950[];
extern "C" char DAT_1431ec958[];
extern "C" char DAT_1431ec960[];
extern "C" char DAT_1431ec970[];
extern "C" char DAT_1431ec978[];
extern "C" char DAT_1431ec988[];
extern "C" char DAT_1431ec990[];
extern "C" char DAT_1431ec998[];
extern "C" char DAT_1431ec9a0[];
extern "C" char DAT_1431ec9a8[];
extern "C" char DAT_1431ec9b0[];
extern "C" char DAT_1431ec9b8[];
extern "C" char DAT_1431ec9c0[];
extern "C" char DAT_1431ec9c8[];
extern "C" char DAT_1431ec9d0[];
extern "C" char DAT_1431ec9d8[];
extern "C" char DAT_1431ec9e8[];
extern "C" char DAT_1431ec9f0[];
extern "C" char DAT_1431eca00[];
extern "C" char DAT_1431eca08[];
extern "C" char DAT_1431eca18[];
extern "C" char DAT_1431eca20[];
extern "C" char DAT_1431eca30[];
extern "C" char DAT_1431eca38[];
extern "C" char DAT_1431ecaa8[];
extern "C" char DAT_1431ecb28[];
extern "C" char DAT_1431ecb48[];
extern "C" char DAT_1431ecbf8[];
extern "C" char DAT_1431ecc20[];
extern "C" char DAT_1431ecc38[];
extern "C" char DAT_143204020[];
extern "C" char DAT_143204860[];
extern "C" char DAT_143204864[];
extern "C" char DAT_143204d0d[];
extern "C" char DAT_143262e60[];
extern "C" char DAT_14331c458[];
extern "C" char DAT_14331d828[];
extern "C" char DAT_14332e430[];
extern "C" char DAT_143337998[];
extern "C" char DAT_143337a58[];
extern "C" char DAT_143337a70[];
extern "C" char DAT_143337a88[];
extern "C" char DAT_143337aa0[];
extern "C" char DAT_143337ab8[];
extern "C" char DAT_143436338[];
extern "C" char DAT_143436348[];
extern "C" char DAT_1434866d0[];

#pragma optimize("t", on)
extern "C" bool sub_140317000(char* a) { return (*(unsigned char*)(a + 0x38) & 1) != 0; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_140317030(char* a) { return ((*(unsigned char*)(a + 0x38) >> 1) & 1) != 0; }
#pragma optimize("", on)
extern "C" unsigned long long sub_140318010() { return *(unsigned long long*)DAT_1431df550; }
extern "C" char* sub_1403182f0(char* a) { return a; }
// class: GUESS (confidence: medium) (the function stands in its vtable)
extern "C" float sub_14032b5b0(char* a) { return *(float*)&((BGSSoundOutput__DynamicAttenuationCharacteristics*)a)->data.curve[4]; }
// class: GUESS (confidence: medium) (the function stands in its vtable)
extern "C" float sub_14032b5c0(char* a) { return *(float*)&((BGSSoundOutput__DynamicAttenuationCharacteristics*)a)->data.curve[0]; }
// Struct_14032b5f0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_14032b5f0_a {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
};
}
extern "C" bool sub_14032b5f0(char* a) { return ((Struct_14032b5f0_a*)a)->unk0C == 0; }
// Struct_14032b600_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_14032b600_a {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
};
}
extern "C" bool sub_14032b600(char* a) { return ((Struct_14032b600_a*)a)->unk0C == 0x1u; }
// Struct_14032b620_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_14032b620_a {
    unsigned char _pad_0[0x8];
    unsigned char unk08;                // 08
};
}
#pragma optimize("t", on)
extern "C" bool sub_14032b620(char* a) { return (((Struct_14032b620_a*)a)->unk08 & 1) != 0; }
// Struct_14032b630_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_14032b630_a {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
};
}
#pragma optimize("", on)
extern "C" unsigned long long sub_14032b630(char* a) { return ((Struct_14032b630_a*)a)->unk10; }
extern "C" unsigned long long sub_14032dd70() { return *(unsigned long long*)DAT_1431dfaf0; }
extern "C" void* sub_14032dfd0() { return DAT_143436348; }
extern "C" void* sub_14032dfe0() { return DAT_143436338; }
extern "C" unsigned int sub_1403463a0() { return *(unsigned char*)DAT_14207e511; }
extern "C" char* sub_140347910(char* a) { return a; }
extern "C" char* sub_140385860(char* a) { return a + 0x8; }
extern "C" void* sub_140385890() { return DAT_1420e8720; }
extern "C" char* sub_14038b6a0(char* a) { return a + 0x50; }
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" bool sub_140391da0(char* a) { return *(unsigned long long*)a != 0; }
extern "C" void* sub_140392e00() { return DAT_1431e0190; }
extern "C" void* sub_1403a3020() { return DAT_1431e0290; }
extern "C" void* sub_1403a5d90() { return DAT_1431e02a0; }
extern "C" char* sub_1403a5f10(char* a) { return a + 0x8; }
extern "C" unsigned long long sub_1403a5f20(char* a) { return *(unsigned long long*)(a + 0x58); }
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void* sub_1403acba0() { return DAT_1431e0320; }
extern "C" char* sub_1403acd70(char* a) { return a + 0x8; }
extern "C" unsigned long long sub_1403acd80(char* a) { return *(unsigned long long*)(a + 0x58); }
extern "C" void* sub_1403ad8a0() { return DAT_1431e0390; }
extern "C" char* sub_1403ada70(char* a) { return a + 0x8; }
extern "C" unsigned long long sub_1403ada80(char* a) { return *(unsigned long long*)(a + 0x58); }
extern "C" bool sub_1403b03a0(char* a) { return *(unsigned int*)(a - 0xd4) == 0x7u; }
extern "C" char* sub_1403cc620(char* a) { return a; }
extern "C" void* sub_1403cc710() { return DAT_1431e7640; }
extern "C" char* sub_1403dfeb0(char* a) { return a + 0x108; }
extern "C" void* sub_1403e12a0() { return DAT_1431e0978; }
extern "C" char* sub_1403e1480(char* a) { return a + 0x8; }
extern "C" unsigned long long sub_1403e1490(char* a) { return *(unsigned long long*)(a + 0x58); }
#pragma optimize("t", on)
extern "C" bool sub_1403e2ba0(char* a) { return (*(unsigned char*)a & 1) != 0; }
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" char* sub_1403f0f50(char* a) { return a + 0x8; }
extern "C" unsigned long long sub_1403f0f60(char* a) { return *(unsigned long long*)(a + 0x58); }
extern "C" void* sub_1403f4780() { return DAT_1431e0a40; }
extern "C" void* sub_1403f9be0() { return DAT_143337aa0; }
extern "C" void* sub_1403f9bf0() { return DAT_1431e0ab8; }
extern "C" void* sub_1403f9c00() { return DAT_143337a70; }
extern "C" void* sub_1403f9c10() { return DAT_143337a88; }
extern "C" void* sub_1403f9c20() { return DAT_1431e0ac8; }
extern "C" void* sub_1403f9c30() { return DAT_143337a58; }
extern "C" void* sub_1403f9c40() { return DAT_1431e0ad8; }
extern "C" void* sub_1403fa230() { return DAT_143262e60; }
extern "C" void* sub_1403fb900() { return DAT_143337998; }
extern "C" void* sub_1403fb910() { return DAT_143337ab8; }
extern "C" unsigned long long sub_14040b710(char* a) { return *(unsigned long long*)(a + 0x18); }
extern "C" void* sub_1404103b0() { return DAT_14332e430; }
extern "C" void* sub_14041cce0() { return DAT_14331d828; }
extern "C" float sub_140421640() { return *(float*)DAT_1420aa7a8; }
extern "C" float sub_140423e20() { return *(float*)DAT_1420b0330; }
extern "C" void* sub_140426ff0() { return DAT_1431e1118; }
extern "C" unsigned int sub_1404324d0(char* a) { return *(unsigned char*)(a + 0x10); }
extern "C" void* sub_1404390c0() { return DAT_1431e7668; }
extern "C" void* sub_1404390d0() { return DAT_1431e7678; }
extern "C" void* sub_1404390e0() { return DAT_1431e7698; }
extern "C" void* sub_1404390f0() { return DAT_1431e7688; }
extern "C" void* sub_14043ac70() { return DAT_1431e76d8; }
extern "C" void* sub_140441480() { return DAT_1434866d0; }
extern "C" void* sub_140442e20() { return DAT_1418c22e0; }
extern "C" void* sub_140446200() { return DAT_1417fbf70; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" float sub_140448e10(char* a) { return *(float*)&((BGSAIWorldLocationPointRadius*)a)->orientation[0]; }
extern "C" char* sub_140448e20(char* a) { return a + 0x8; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140448e60(char* a) { return *(unsigned char*)&((BGSAIWorldLocationPointRadius*)a)->shouldOrient[0]; }
extern "C" char* sub_1404497b0(char* a) { return a + 0x10; }
extern "C" float sub_1404497c0() { return *(float*)DAT_141b5be28; }
extern "C" float sub_1404497e0() { return *(float*)DAT_1417ed6a8; }
extern "C" float sub_140449800() { return *(float*)DAT_1418c40c0; }
extern "C" void* sub_140449910() { return DAT_1431e7798; }
extern "C" void* sub_140449920() { return DAT_1431e7790; }
extern "C" void* sub_140449930() { return DAT_1431e7788; }
extern "C" void* sub_14044d970() { return DAT_1431e91a0; }
extern "C" void* sub_14044e3b0() { return DAT_1431e91c0; }
extern "C" void* sub_14044e7d0() { return DAT_1431e9198; }
extern "C" void* sub_14044eac0() { return DAT_1431e91a8; }
extern "C" void* sub_14044f030() { return DAT_1431e9190; }
extern "C" void* sub_14044f5a0() { return DAT_1431e91b0; }
extern "C" void* sub_14044f800() { return DAT_1431e91b8; }
extern "C" void* sub_1404511c0() { return DAT_1431e91d0; }
extern "C" void* sub_1404525f0() { return DAT_1431e91d0; }
extern "C" char* sub_140452600(char* a) { return a + 0x18; }
extern "C" void* sub_140453990() { return DAT_1431e91d8; }
extern "C" void* sub_140454a30() { return DAT_1431e91e0; }
extern "C" char* sub_14045ac10(char* a) { return a + 0x18; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_14045af30(char* a) { return *(unsigned int*)&((BGSProcedureTreeSequenceExecState*)a)->nodeIndex[0]; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_14045af40(char* a) { return *(unsigned int*)&((BGSProcedureTreeStackedExecState*)a)->nodeIndex[0]; }
extern "C" void* sub_14045af50() { return DAT_1431ec6c8; }
extern "C" void* sub_14045af60() { return DAT_1431eadf0; }
extern "C" void* sub_14045af70() { return DAT_1431ec728; }
extern "C" void* sub_14045af80() { return DAT_1431ec788; }
extern "C" void* sub_14045af90() { return DAT_1431ec830; }
extern "C" void* sub_14045afa0() { return DAT_1431ec848; }
extern "C" void* sub_14045afb0() { return DAT_1431ec878; }
extern "C" void* sub_14045afc0() { return DAT_1431ec928; }
extern "C" void* sub_14045afd0() { return DAT_1431ec9c0; }
extern "C" void* sub_14045afe0() { return DAT_1431ec9c8; }
extern "C" void* sub_14045aff0() { return DAT_1431ec990; }
extern "C" void* sub_14045b000() { return DAT_1431ec998; }
extern "C" void* sub_14045b010() { return DAT_1431ec9b0; }
extern "C" void* sub_14045b020() { return DAT_1431ec9b8; }
extern "C" void* sub_14045b030() { return DAT_1431ec9a0; }
extern "C" void* sub_14045b040() { return DAT_1431ec9a8; }
extern "C" void* sub_14045b050() { return DAT_1431eca20; }
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void* sub_14045d300() { return DAT_1431eadf8; }
extern "C" void* sub_14045d6c0() { return DAT_1431e91d8; }
extern "C" void* sub_14045d700() { return DAT_1431e91a8; }
extern "C" void* sub_14045d710() { return DAT_1431e91a8; }
extern "C" void* sub_14045d750() { return DAT_1431e91a0; }
extern "C" void* sub_14045d760() { return DAT_1431e91a0; }
extern "C" void* sub_14045eef0() { return DAT_1431ec680; }
extern "C" void* sub_14045ef00() { return DAT_1431ec688; }
extern "C" void* sub_140461b80() { return DAT_1431ec698; }
extern "C" void* sub_140461b90() { return DAT_1431ec6a0; }
extern "C" void* sub_140461ba0() { return DAT_1431e91e0; }
extern "C" void* sub_140461bb0() { return DAT_1431e91e0; }
extern "C" void* sub_140462710() { return DAT_1431ec6c0; }
extern "C" void* sub_1404627b0() { return DAT_1431e91b0; }
extern "C" char* sub_140464540(char* a) { return a + 0x28; }
extern "C" void* sub_1404645d0() { return DAT_1431ec6f8; }
extern "C" void* sub_1404645e0() { return DAT_1431ec700; }
extern "C" void* sub_1404645f0() { return DAT_1431e91b8; }
extern "C" void* sub_140464600() { return DAT_1431e91b8; }
extern "C" void* sub_140465390() { return DAT_1431ec720; }
extern "C" void* sub_140465430() { return DAT_1431e91d0; }
extern "C" void* sub_140465470() { return DAT_1431e9198; }
extern "C" void* sub_140465480() { return DAT_1431e9198; }
extern "C" void* sub_1404680b0() { return DAT_1431ec758; }
extern "C" void* sub_1404680c0() { return DAT_1431ec760; }
extern "C" void* sub_140468270() { return DAT_1431e91d0; }
extern "C" void* sub_140468280() { return DAT_1431e91d0; }
extern "C" void* sub_1404696c0() { return DAT_1431ec780; }
extern "C" void* sub_14046d450() { return DAT_1431ec798; }
extern "C" void* sub_14046d460() { return DAT_1431ec7a0; }
extern "C" void* sub_14046e910() { return DAT_1431ec7c8; }
extern "C" void* sub_14046e920() { return DAT_1431ec7d0; }
extern "C" void* sub_14046e9c0() { return DAT_1431e91d8; }
extern "C" void* sub_140472b50() { return DAT_1431ec7f0; }
extern "C" void* sub_140472b60() { return DAT_1431ec7f8; }
extern "C" void* sub_140472b70() { return DAT_1431ec800; }
extern "C" void* sub_140473350() { return DAT_1431ec818; }
extern "C" void* sub_140474090() { return DAT_1431ec828; }
extern "C" void* sub_140474810() { return DAT_1431ec840; }
extern "C" void* sub_140475d50() { return DAT_1431ec858; }
extern "C" void* sub_140475d60() { return DAT_1431ec860; }
extern "C" void* sub_1404769e0() { return DAT_1431ec870; }
extern "C" void* sub_140477c90() { return DAT_1431ec888; }
extern "C" void* sub_140477ca0() { return DAT_1431ec890; }
extern "C" void* sub_140477cb0() { return DAT_1431ec898; }
extern "C" void* sub_140479290() { return DAT_1431ec8a8; }
extern "C" void* sub_1404792a0() { return DAT_1431ec8b0; }
extern "C" void* sub_14047cc50() { return DAT_1431ec8c0; }
extern "C" void* sub_14047cc60() { return DAT_1431ec8c8; }
extern "C" void* sub_14047d490() { return DAT_1431ec8e0; }
extern "C" void* sub_140482ea0() { return DAT_1431ec908; }
extern "C" void* sub_140482eb0() { return DAT_1431ec910; }
extern "C" void* sub_1404837e0() { return DAT_1431ec920; }
extern "C" void* sub_140485630() { return DAT_1431ec938; }
extern "C" void* sub_140485640() { return DAT_1431ec940; }
extern "C" void* sub_140487f70() { return DAT_1431ec950; }
extern "C" void* sub_140487f80() { return DAT_1431ec958; }
extern "C" void* sub_140487f90() { return DAT_1431ec960; }
extern "C" void* sub_14048a1d0() { return DAT_1431ec970; }
extern "C" void* sub_14048a1e0() { return DAT_1431ec978; }
extern "C" void* sub_14048d2f0() { return DAT_1431ec988; }
extern "C" void* sub_14048edc0() { return DAT_1431ec9d0; }
extern "C" void* sub_14048edd0() { return DAT_1431ec9d8; }
extern "C" void* sub_140491370() { return DAT_1431ec9e8; }
extern "C" void* sub_140491380() { return DAT_1431ec9f0; }
extern "C" void* sub_1404944d0() { return DAT_1431eca00; }
extern "C" void* sub_1404944e0() { return DAT_1431eca08; }
extern "C" void* sub_140494a80() { return DAT_1431eca18; }
extern "C" void* sub_1404963c0() { return DAT_1431eca30; }
extern "C" void* sub_1404963d0() { return DAT_1431eca38; }
extern "C" void* sub_1404969a0() { return DAT_141845608; }
extern "C" void* sub_1404969e0() { return DAT_141845608; }
// class: GUESS (confidence: medium) (recorded in the running game)
#pragma optimize("t", on)
extern "C" bool sub_1404972b0(char* a) { return ((*(unsigned char*)&((TESPackage*)a)->packData.packFlags >> 6) & 1) != 0; }
#pragma optimize("", on)
extern "C" char* sub_1404a5640(char* a) { return a; }
extern "C" unsigned int sub_1404a5b10(char* a) { return *(unsigned char*)a; }
// Struct_1404a5ba0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1404a5ba0_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
}
extern "C" unsigned int sub_1404a5ba0(char* a) { return ((Struct_1404a5ba0_a*)a)->unk10; }
extern "C" void* sub_1404a9fb0() { return DAT_1431ecaa8; }
extern "C" void* sub_1404aae40() { return DAT_1431ecb28; }
extern "C" void* sub_1404adc80() { return DAT_1431ecb48; }
extern "C" void* sub_1404b04e0() { return DAT_1431ecbf8; }
extern "C" void* sub_1404b4ac0() { return DAT_1431ecc20; }
extern "C" void* sub_1404b57f0() { return DAT_1431ecc38; }
extern "C" unsigned int sub_1404b9120(char* a) { return *(unsigned int*)(a - 0x14); }
extern "C" float sub_1404dad70() { return *(float*)DAT_1418215d4; }
extern "C" void* sub_14051c9f0() { return DAT_1418e31c0; }
extern "C" float sub_140527430(char* a) { return *(float*)(a - 0x28); }
extern "C" void* sub_140527ce0() { return DAT_143204020; }
// Struct_14052c540_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_14052c540_a {
    unsigned char _pad_0[0x90];
    unsigned long long unk90;           // 90
};
}
extern "C" unsigned long long sub_14052c540(char* a) { return ((Struct_14052c540_a*)a)->unk90; }
extern "C" void* sub_14052dde0() { return DAT_1420b3a58; }
extern "C" void* sub_14053fff0() { return DAT_14331c458; }
extern "C" unsigned int sub_140549d00() { return *(unsigned char*)DAT_1420b3bc0; }
extern "C" float sub_14054aef0() { return *(float*)DAT_141b5be28; }
extern "C" float sub_1405527c0() { return *(float*)DAT_1417f423c; }
// Struct_140556990_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140556990_a {
    unsigned char _pad_0[0x2D0];
    unsigned long long unk2D0;          // 2D0
};
}
extern "C" unsigned long long sub_140556990(char* a) { return ((Struct_140556990_a*)a)->unk2D0; }
extern "C" float sub_140558c30() { return *(float*)DAT_143204860; }
extern "C" float sub_140558c40() { return *(float*)DAT_143204864; }
extern "C" unsigned int sub_14055a420() { return *(unsigned int*)DAT_1420b3c90; }
extern "C" unsigned int sub_14055a430() { return *(unsigned int*)DAT_1420b3c94; }
extern "C" bool sub_14055fe80(char* a, char* b) { return *(unsigned int*)(b + 0x20) == 0x1u; }
extern "C" bool sub_14055fe90(char* a, char* b) { return *(unsigned int*)(b + 0x20) == 0x1u; }
extern "C" char* sub_1405761f0(char* a) { return a + 0x8; }
extern "C" char* sub_140576200(char* a) { return a + 0x8; }
extern "C" void* sub_1405762c0() { return DAT_142101f20; }
extern "C" void* sub_1405762d0() { return DAT_142101ef0; }
extern "C" bool sub_140576930(char* a) { return *(unsigned long long*)(a + 0x8) != 0; }
extern "C" unsigned int sub_14057b9b0() { return *(unsigned char*)DAT_143204d0d; }
extern "C" char* sub_14057e880(char* a) { return a + 0x8; }
extern "C" char* sub_14057e890(char* a) { return a + 0x8; }
extern "C" char* sub_14057e8a0(char* a) { return a + 0x8; }
extern "C" void* sub_14057e910() { return DAT_142102360; }
extern "C" void* sub_14057e920() { return DAT_1421023a0; }
extern "C" void* sub_14057e930() { return DAT_142102420; }
extern "C" char* sub_140586340(char* a) { return a + 0x8; }
extern "C" void* sub_140586360() { return DAT_1421028b0; }
extern "C" char* sub_14059c470(char* a, char* b) { return b; }
extern "C" char* sub_14059f790(char* a) { return a + 0x8; }
extern "C" void* sub_14059f7c0() { return DAT_142102a38; }
extern "C" char* sub_1405ae530(char* a) { return a + 0x8; }
extern "C" char* sub_1405ae540(char* a) { return a + 0x8; }
extern "C" char* sub_1405ae550(char* a) { return a + 0x8; }
extern "C" char* sub_1405ae560(char* a) { return a + 0x8; }
