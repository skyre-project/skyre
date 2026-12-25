// 292 short functions of the original that write one value, written out mechanically.

#include "types/BSProceduralLightningTasklet.h"
#include "types/SynchronizedMap.h"
#include "types/hkbBlenderGenerator.h"
#include "types/hkbBlendingTransitionEffect.h"
#include "types/hkbClipGenerator.h"
#include "types/hkbRotateCharacterModifier.h"
#include "types/hkbStateMachine.h"
#include "types/hkbTimerModifier.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpEntity.h"
#include "types/hkpMotion.h"

extern "C" char DAT_14207e511[];
extern "C" char DAT_1420b5440[];
extern "C" char DAT_1420bb990[];
extern "C" char DAT_1420bb9a8[];
extern "C" char DAT_1420ccd00[];
extern "C" char DAT_14219dec8[];
extern "C" char DAT_14219ded8[];
extern "C" char DAT_14219df00[];
extern "C" char DAT_14219e570[];
extern "C" char DAT_14219e588[];
extern "C" char DAT_14219e5b8[];
extern "C" char DAT_14219e5c0[];
extern "C" char DAT_14219e5c8[];
extern "C" char DAT_14219e5d0[];
extern "C" char DAT_14219e5d8[];
extern "C" char DAT_14219e5e0[];
extern "C" char DAT_14219e5e8[];
extern "C" char DAT_1421a05a0[];
extern "C" char DAT_1421a05a8[];
extern "C" char DAT_1421a05b0[];
extern "C" char DAT_1421a05b8[];
extern "C" char DAT_1421a05c0[];
extern "C" char DAT_1421a05c8[];
extern "C" char DAT_1421a05d0[];
extern "C" char DAT_1421a05e0[];
extern "C" char DAT_1421a05e8[];
extern "C" char DAT_1421a05f0[];
extern "C" char DAT_1421a05f8[];
extern "C" char DAT_1421a36d0[];
extern "C" char DAT_1421a36e0[];
extern "C" char DAT_1421a36e8[];
extern "C" char DAT_1421a36f0[];
extern "C" char DAT_1421a36f8[];
extern "C" char DAT_1421a3700[];
extern "C" char DAT_1421a3df8[];
extern "C" char DAT_1421a3e00[];
extern "C" char DAT_1431a4f90[];
extern "C" char DAT_1431a5000[];
extern "C" char DAT_1431a5478[];
extern "C" char DAT_1431a5690[];
extern "C" char DAT_1431a5698[];
extern "C" char DAT_1431a5720[];
extern "C" char DAT_1431a57a0[];
extern "C" char DAT_1431df208[];
extern "C" char DAT_1431df408[];
extern "C" char DAT_1431df410[];
extern "C" char DAT_1431df418[];
extern "C" char DAT_1431dfaf0[];
extern "C" char DAT_1431dfd70[];
extern "C" char DAT_1431dfd78[];
extern "C" char DAT_1431dfd80[];
extern "C" char DAT_1431e0138[];
extern "C" char DAT_1431e0140[];
extern "C" char DAT_1431e09f0[];
extern "C" char DAT_1431e09f8[];
extern "C" char DAT_1431e0b30[];
extern "C" char DAT_1431e0b70[];
extern "C" char DAT_1431e91ec[];
extern "C" char DAT_143203fe0[];
extern "C" char DAT_143204670[];
extern "C" char DAT_143204868[];
extern "C" char DAT_143204888[];
extern "C" char DAT_1432048a1[];
extern "C" char DAT_1432048d0[];
extern "C" char DAT_1432049c0[];
extern "C" char DAT_143204b30[];
extern "C" char DAT_143210e60[];
extern "C" char DAT_143210eb0[];
extern "C" char DAT_143211180[];
extern "C" char DAT_143211910[];
extern "C" char DAT_143211948[];
extern "C" char DAT_1432119d8[];
extern "C" char DAT_1432119e0[];
extern "C" char DAT_143211b68[];
extern "C" char DAT_143220818[];
extern "C" char DAT_143220820[];
extern "C" char DAT_143220a90[];
extern "C" char DAT_143220a98[];
extern "C" char DAT_143220b68[];
extern "C" char DAT_143220e70[];
extern "C" char DAT_143223e00[];
extern "C" char DAT_143223e50[];
extern "C" char DAT_143230010[];
extern "C" char DAT_143230018[];
extern "C" char DAT_143230100[];
extern "C" char DAT_1432303b2[];
extern "C" char DAT_1432309c8[];
extern "C" char DAT_1432309e8[];
extern "C" char DAT_1432309f0[];
extern "C" char DAT_1432309f8[];
extern "C" char DAT_143230a00[];
extern "C" char DAT_143230a08[];
extern "C" char DAT_143230a20[];
extern "C" char DAT_143230a28[];
extern "C" char DAT_143242328[];
extern "C" char DAT_143242330[];
extern "C" char DAT_143242338[];
extern "C" char DAT_143242340[];
extern "C" char DAT_143242348[];
extern "C" char DAT_143242350[];
extern "C" char DAT_143242358[];
extern "C" char DAT_143242360[];
extern "C" char DAT_143242368[];
extern "C" char DAT_143242370[];
extern "C" char DAT_143242378[];
extern "C" char DAT_143242380[];
extern "C" char DAT_143242388[];
extern "C" char DAT_143242390[];
extern "C" char DAT_143242398[];
extern "C" char DAT_1432423a0[];
extern "C" char DAT_1432423a8[];
extern "C" char DAT_1432423b0[];
extern "C" char DAT_1432423b8[];
extern "C" char DAT_1432423c0[];
extern "C" char DAT_143242640[];
extern "C" char DAT_143243328[];
extern "C" char DAT_143243330[];
extern "C" char DAT_143243338[];
extern "C" char DAT_143243eb8[];
extern "C" char DAT_143244190[];
extern "C" char DAT_143244a94[];
extern "C" char DAT_143244a98[];
extern "C" char DAT_143244c84[];
extern "C" char DAT_143244c86[];
extern "C" char DAT_143244c87[];
extern "C" char DAT_143245338[];
extern "C" char DAT_14324551c[];
extern "C" char DAT_143254a70[];
extern "C" char DAT_143254a80[];
extern "C" char DAT_143255e40[];
extern "C" char DAT_143256090[];
extern "C" char DAT_143258210[];
extern "C" char DAT_143258218[];
extern "C" char DAT_143258d90[];
extern "C" char DAT_143258ec4[];
extern "C" char DAT_143259048[];
extern "C" char DAT_1432590b0[];
extern "C" char DAT_14325a7d8[];
extern "C" char DAT_14325bb70[];
extern "C" char DAT_143261328[];
extern "C" char DAT_143262a50[];
extern "C" char DAT_143265228[];
extern "C" char DAT_143265230[];
extern "C" char DAT_14326fb78[];
extern "C" char DAT_143271428[];
extern "C" char DAT_143275692[];
extern "C" char DAT_143275718[];
extern "C" char DAT_1433017d4[];
extern "C" char DAT_14331b508[];
extern "C" char DAT_14331b538[];
extern "C" char DAT_14331b540[];
extern "C" char DAT_14331b548[];
extern "C" char DAT_14331b550[];
extern "C" char DAT_14331c370[];
extern "C" char DAT_14331c418[];
extern "C" char DAT_14332e470[];
extern "C" char DAT_143336528[];
extern "C" char DAT_143337660[];
extern "C" char DAT_143337ac8[];
extern "C" char DAT_143338718[];
extern "C" char DAT_1433387c8[];
extern "C" char DAT_14333bca8[];
extern "C" char DAT_1433508f8[];
extern "C" char DAT_143350a00[];
extern "C" char DAT_143351351[];
extern "C" char DAT_1433d3da8[];
extern "C" char DAT_1436939d0[];
extern "C" char DAT_14369b060[];
extern "C" void sub_140b3b230();
extern "C" void sub_140b6ccf0();
extern "C" void sub_1410d2620();
extern "C" void sub_1410d42c0();

#pragma optimize("t", on)
extern "C" void sub_140121290(char* a) { *(unsigned long long*)(a + 0x8) = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140153570(unsigned char a) { *(unsigned char*)DAT_14219df00 = a; }
// Struct_140186f50_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140186f50_a {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
};
}
extern "C" void sub_140186f50(char* a, unsigned long long b) { ((Struct_140186f50_a*)a)->unk10 = b; }
#pragma optimize("t", on)
extern "C" void sub_140186fa0(char* a) { *(unsigned long long*)(a + 0x38) = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14019adb0() { *(unsigned long long*)DAT_14219e5e8 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1401a9280(char* a, unsigned char b) { *(unsigned char*)(a + 0x13c) = b; }
#pragma optimize("t", on)
extern "C" void sub_1401b28d0() { *(unsigned long long*)DAT_1421a05a0 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1401c2290(char* a, unsigned char b) { *(unsigned char*)(a + 0xda5) = b; }
#pragma optimize("t", on)
extern "C" void sub_1401c67a0() { *(unsigned long long*)DAT_14219ded8 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1401cc6f0(char* a) { *(unsigned char*)(a + 0x478) = 0xffu; }
// Struct_1401dcb30_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1401dcb30_a {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
};
}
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
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void sub_1401dcb30(char* a, unsigned long long b) { ((Struct_1401dcb30_a*)a)->unk30 = b; }
// Struct_1401dcb50_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1401dcb50_a {
    unsigned char _pad_0[0x1A];
    unsigned short unk1A;               // 1A
};
}
extern "C" void sub_1401dcb50(char* a, unsigned short b) { ((Struct_1401dcb50_a*)a)->unk1A = b; }
// Struct_1401dd980_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1401dd980_a {
    unsigned char _pad_0[0x28];
    unsigned long long unk28;           // 28
};
}
extern "C" void sub_1401dd980(char* a, unsigned long long b) { ((Struct_1401dd980_a*)a)->unk28 = b; }
extern "C" void sub_1401e09f0(char* a, unsigned char b) { *(unsigned char*)(a + 0x14) = b; }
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
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140202310() { *(unsigned long long*)DAT_1421a3df8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140205db0() { *(unsigned long long*)DAT_14219e5b8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14020b020() { *(unsigned long long*)DAT_1421a05f8 = 0x0ull; }
// Struct_14022a560_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_14022a560_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
}
#pragma optimize("", on)
extern "C" void sub_14022a560(char* a, unsigned int b) { ((Struct_14022a560_a*)a)->unk10 = b; }
extern "C" void sub_14024a0e0() { *(unsigned char*)DAT_1431a4f90 = 0x1u; }
#pragma optimize("t", on)
extern "C" void sub_14024da70() { *(unsigned long long*)DAT_1431a5000 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140259d50(char* a, unsigned int b) { *(unsigned int*)(a + 0x2c) = b; }
#pragma optimize("t", on)
extern "C" void sub_1402640a0(char* a) { *(unsigned long long*)(a + 0x80) = 0x0ull; }
// Struct_140329970_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140329970_a {
    unsigned char _pad_0[0x24];
    float unk24;                        // 24
};
}
#pragma optimize("", on)
extern "C" void sub_140329970(char* a, float b) { ((Struct_140329970_a*)a)->unk24 = b; }
// Struct_1403299e0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1403299e0_a {
    unsigned char _pad_0[0x1A];
    unsigned short unk1A;               // 1A
};
}
extern "C" void sub_1403299e0(char* a, unsigned short b) { ((Struct_1403299e0_a*)a)->unk1A = b; }
#pragma optimize("t", on)
extern "C" void sub_14032dd50() { *(unsigned long long*)DAT_1431dfaf0 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140346390(unsigned char a) { *(unsigned char*)DAT_14207e511 = a; }
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void sub_14038cf10(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x30) = b; }
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1403ba9e0() { *(unsigned long long*)DAT_1421a05f0 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1403bc100(char* a, unsigned char b) { *(unsigned char*)(a + 0x242) = b; }
#pragma optimize("t", on)
extern "C" void sub_1403fc730() { *(unsigned long long*)DAT_1421a05b8 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1403fff10(char* a) { *(unsigned int*)(a + 0x8) = 0x7f7fffeeu; }
extern "C" void sub_140409b70(char* a) { *(unsigned char*)(a + 0x8) = 0x0u; }
#pragma optimize("t", on)
extern "C" void sub_14040b360() { *(unsigned long long*)DAT_1431e0b70 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140432570(char* a, unsigned char b) { *(unsigned char*)(a + 0x10) = b; }
#pragma optimize("t", on)
extern "C" void sub_140434750() { *(unsigned long long*)DAT_14219e5e0 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_14043e4e0(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x8) = b; }
#pragma optimize("t", on)
extern "C" void sub_1404411a0() { *(unsigned long long*)DAT_14219e5d8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140446bb0() { *(unsigned long long*)DAT_14219dec8 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140456550() { *(unsigned char*)DAT_1431e91ec = 0x0u; }
// Struct_140496600_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140496600_a {
    unsigned char _pad_0[0x10];
    unsigned char nodeDone;             // 10  // src: FO4_PDB (confidence: medium) (BGSProcessContext::bNodeDone)
};
}
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void sub_140496600(char* a) { ((Struct_140496600_a*)a)->nodeDone = 0x1u; }
extern "C" void sub_140498870(char* a, unsigned char b) { *(unsigned char*)(a + 0x26) = b; }
// Struct_1404a5cf0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1404a5cf0_a {
    unsigned char _pad_0[0x10];
    unsigned int value;                 // 10  // src: FO4_PDB (confidence: medium) (PackageTarget::iValue)
};
}
extern "C" void sub_1404a5cf0(char* a, unsigned int b) { ((Struct_1404a5cf0_a*)a)->value = b; }
#pragma optimize("t", on)
extern "C" void sub_1404d30a0() { *(unsigned long long*)DAT_1421a05a8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1404dea60() { *(unsigned long long*)DAT_1431df208 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140522680() { *(unsigned long long*)DAT_1421a05e0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140524490() { *(unsigned long long*)DAT_143203fe0 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140525000(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x38) = b; }
// Struct_14052c660_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_14052c660_a {
    unsigned char _pad_0[0x98];
    unsigned long long currentWaterType; // 98  // src: FO4_PDB (confidence: medium) (TESWaterSystem::pCurrentWaterType)
};
}
extern "C" void sub_14052c660(char* a, unsigned long long b) { ((Struct_14052c660_a*)a)->currentWaterType = b; }
#pragma optimize("t", on)
extern "C" void sub_14052ec10() { *(unsigned long long*)DAT_1421a05e8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140535190() { *(unsigned long long*)DAT_1421a3700 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14053cf60() { *(unsigned long long*)DAT_1421a36e8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405412b0() { *(unsigned long long*)DAT_1431e09f0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140544990() { *(unsigned long long*)DAT_1431e09f8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14054c220() { *(unsigned long long*)DAT_1431df418 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405514e0() { *(unsigned long long*)DAT_1431df410 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140558c70() { *(unsigned long long*)DAT_143204868 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140559d90() { *(unsigned long long*)DAT_143204888 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_14055a2f0() { *(unsigned char*)DAT_1432048a1 = 0x1u; }
extern "C" void sub_14057f9f0(char* a) { *(unsigned char*)(a + 0x49) = 0x1u; }
#pragma optimize("t", on)
extern "C" void sub_140585f00() { *(unsigned long long*)DAT_143210e60 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1405a7770(unsigned long long a) { *(unsigned long long*)DAT_143211180 = a; }
#pragma optimize("t", on)
extern "C" void sub_1405a7780() { *(unsigned long long*)DAT_143211180 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void sub_1405e9770(unsigned char a) { *(unsigned char*)DAT_1432119e0 = a; }
#pragma optimize("t", on)
extern "C" void sub_1405e9ac0() { *(unsigned long long*)DAT_1432119d8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405eacc0() { *(unsigned long long*)DAT_1431dfd80 = 0x0ull; }
// Struct_1405ece60_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1405ece60_a {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
};
}
#pragma optimize("", on)
extern "C" void sub_1405ece60(char* a, unsigned long long b) { ((Struct_1405ece60_a*)a)->unk40 = b; }
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405f22b0() { *(unsigned long long*)DAT_1431df408 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1405fc080() { *(unsigned long long*)DAT_1432049c0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140603650() { *(unsigned long long*)DAT_143211b68 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140606ca0() { *(unsigned long long*)DAT_143220818 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14060adf0() { *(unsigned long long*)DAT_143210eb0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14060eea0() { *(unsigned long long*)DAT_143220a90 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14060fc50() { *(unsigned long long*)DAT_143220b68 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14060ffa0() { *(unsigned long long*)DAT_143220b68 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406110b0() { *(unsigned long long*)DAT_143220e70 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140611360() { *(unsigned long long*)DAT_143223e00 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140614860(char* a, unsigned short b) { *(unsigned short*)(a + 0x66) = b; }
extern "C" void sub_1406149c0(char* a, unsigned int b) { *(unsigned int*)(a + 0x6c) = b; }
extern "C" void sub_1406149e0(char* a, unsigned int b) { *(unsigned int*)(a + 0x70) = b; }
extern "C" void sub_1406233b0(char* a, unsigned char b) { *(unsigned char*)(a + 0x2f0) = b; }
extern "C" void sub_140623d90(unsigned char a) { *(unsigned char*)DAT_1420b5440 = a; }
#pragma optimize("t", on)
extern "C" void sub_14063c960() { *(unsigned long long*)DAT_143230100 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140641020() { *(unsigned long long*)DAT_14219e588 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140646d80() { *(unsigned long long*)DAT_1421a05d0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14064aa70() { *(unsigned long long*)DAT_143220820 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406503c0() { *(unsigned long long*)DAT_14219e5d0 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_14065c460() { *(unsigned char*)DAT_1432303b2 = 0x0u; }
#pragma optimize("t", on)
extern "C" void sub_140660790() { *(unsigned long long*)DAT_143230a20 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406607a0() { *(unsigned long long*)DAT_1432309c8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406607b0() { *(unsigned long long*)DAT_1431dfd70 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406607c0() { *(unsigned long long*)DAT_143223e50 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406607d0() { *(unsigned long long*)DAT_143211948 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406607e0() { *(unsigned long long*)DAT_143230a28 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406607f0() { *(unsigned long long*)DAT_143211910 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140660800() { *(unsigned long long*)DAT_1421a05b0 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140660980() { *(unsigned char*)DAT_14332e470 = 0x0u; }
extern "C" void sub_140665f80() { *(unsigned int*)DAT_143242640 = 0x1u; }
#pragma optimize("t", on)
extern "C" void sub_1406baa60() { *(unsigned long long*)DAT_143243328 = 0x0ull; }
// Struct_1406e0610_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1406e0610_a {
    unsigned char _pad_0[0x10];
    unsigned long long data;            // 10  // src: FO4_PDB (confidence: medium) (ActorPackage::pData)
};
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1406e0610(char* a) { ((Struct_1406e0610_a*)a)->data = 0x0ull; }
// Struct_1406e96a0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1406e96a0_a {
    unsigned char _pad_0[0x90];
    float essentialDownTimer;           // 90  // src: FO4_PDB (confidence: medium) (AIProcess::fEssentialDownTimer)
};
}
#pragma optimize("", on)
extern "C" void sub_1406e96a0(char* a, float b) { ((Struct_1406e96a0_a*)a)->essentialDownTimer = b; }
extern "C" void sub_1406e97e0(char* a, unsigned int b) { *(unsigned int*)(a + 0x58) = b; }
// Struct_1406ea7e0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1406ea7e0_a {
    unsigned char _pad_0[0x128];
    unsigned long long unk128;          // 128
};
}
extern "C" void sub_1406ea7e0(char* a, unsigned long long b) { ((Struct_1406ea7e0_a*)a)->unk128 = b; }
// Struct_1406eab10_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1406eab10_a {
    unsigned char _pad_0[0x94];
    float deathTime;                    // 94  // src: FO4_PDB (confidence: medium) (AIProcess::fDeathTime)
};
}
extern "C" void sub_1406eab10(char* a, float b) { ((Struct_1406eab10_a*)a)->deathTime = b; }
extern "C" void sub_1406f0090() { *(unsigned char*)DAT_143244190 = 0x0u; }
extern "C" void sub_14074a4c0(unsigned char a) { *(unsigned char*)DAT_143244c86 = a; }
extern "C" void sub_14074a4e0(unsigned char a) { *(unsigned char*)DAT_143244c87 = a; }
extern "C" void sub_14074a6d0(unsigned char a) { *(unsigned char*)DAT_143244c84 = a; }
extern "C" void sub_140757410() { *(unsigned char*)DAT_143244a94 = 0x0u; }
#pragma optimize("t", on)
extern "C" void sub_140757420() { *(unsigned long long*)DAT_143244a98 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140779bc0() { *(unsigned long long*)DAT_1421a36f0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140783f00() { *(unsigned int*)DAT_14324551c = 0x0u; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14078b800() { *(unsigned long long*)DAT_14219e570 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140794870() { *(unsigned long long*)DAT_143230a08 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1ce0() { *(unsigned long long*)DAT_143242390 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1cf0() { *(unsigned long long*)DAT_143242388 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d00() { *(unsigned long long*)DAT_143242350 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d10() { *(unsigned long long*)DAT_143242348 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d20() { *(unsigned long long*)DAT_143242358 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d30() { *(unsigned long long*)DAT_143242378 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d40() { *(unsigned long long*)DAT_1432423a0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d50() { *(unsigned long long*)DAT_143242368 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d60() { *(unsigned long long*)DAT_143242398 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d70() { *(unsigned long long*)DAT_143242338 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d80() { *(unsigned long long*)DAT_143242360 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1d90() { *(unsigned long long*)DAT_143242340 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1da0() { *(unsigned long long*)DAT_143242380 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1db0() { *(unsigned long long*)DAT_143242328 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1dc0() { *(unsigned long long*)DAT_143242370 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1dd0() { *(unsigned long long*)DAT_143242330 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1de0() { *(unsigned long long*)DAT_1432423c0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1df0() { *(unsigned long long*)DAT_1432423b8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1e00() { *(unsigned long long*)DAT_1432423b0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407a1e10() { *(unsigned long long*)DAT_1432423a8 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1407a49a0(char* a, float b) { *(float*)(a + 0x28) = b; }
// Struct_1407a6100_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1407a6100_a {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C;                // 1C
};
}
extern "C" void sub_1407a6100(char* a, unsigned char b) { ((Struct_1407a6100_a*)a)->unk1C = b; }
// Struct_1407a6740_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1407a6740_a {
    unsigned char _pad_0[0x28];
    unsigned long long registerInterface; // 28  // src: FO4_PDB (confidence: medium) (MovementHandlerAgentStairsHelper::pRegisterInterface)
};
}
extern "C" void sub_1407a6740(char* a, unsigned long long b) { ((Struct_1407a6740_a*)a)->registerInterface = b; }
// Struct_1407a6750_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_1407a6750_a {
    unsigned char _pad_0[0x28];
    unsigned long long registerInterface; // 28  // src: FO4_PDB (confidence: medium) (MovementHandlerAgentStairsHelper::pRegisterInterface)
};
}
#pragma optimize("t", on)
extern "C" void sub_1407a6750(char* a) { ((Struct_1407a6750_a*)a)->registerInterface = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407b1680() { *(unsigned long long*)DAT_1431a5698 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d7aa0() { *(unsigned long long*)DAT_143243eb8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407d8f80() { *(unsigned long long*)DAT_14219e5c8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407dafd0() { *(unsigned long long*)DAT_143243330 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1407dc710() { *(unsigned long long*)DAT_143243338 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408048c0() { *(unsigned long long*)DAT_1421a36d0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408094d0() { *(unsigned long long*)DAT_1431a5720 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14084d8c0() { *(unsigned long long*)DAT_143254a70 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140855810(char* a, char* b) { *(unsigned int*)b = 0xff7fffffu; }
extern "C" void sub_14089ec00(char* a, char* b) { *(unsigned int*)(b + 0x8) = 0xff7fffffu; }
#pragma optimize("t", on)
extern "C" void sub_1408dd6d0() { *(unsigned long long*)DAT_143254a80 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1408fc3b0() { *(unsigned long long*)DAT_1431a5478 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_14090a810(unsigned long long a) { *(unsigned long long*)DAT_143255e40 = a; }
#pragma optimize("t", on)
extern "C" void sub_14090cdc0() { *(unsigned long long*)DAT_143256090 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14093ba30() { *(unsigned long long*)DAT_143245338 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14093f660() { *(unsigned long long*)DAT_1432309f8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14095e190() { *(unsigned long long*)DAT_143258218 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14095e2d0() { *(unsigned long long*)DAT_143258210 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_14095f730(char* a, unsigned char b) { *(unsigned char*)(a + 0x81) = b; }
#pragma optimize("t", on)
extern "C" void sub_140960aa0() { *(unsigned long long*)DAT_1431dfd78 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1409844d0(unsigned char a, unsigned char b) { *(unsigned char*)DAT_1420bb990 = b; }
extern "C" void sub_1409844e0(unsigned char a, unsigned char b) { *(unsigned char*)DAT_1420bb9a8 = b; }
#pragma optimize("t", on)
extern "C" void sub_14098c550() { *(unsigned long long*)DAT_143230a00 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14098cb00() { *(unsigned long long*)DAT_143230018 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1409911a0() { *(unsigned long long*)DAT_1431e0140 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1409a29c0() { *(unsigned char*)DAT_143258d90 = 0x1u; }
extern "C" void sub_1409ad150() { *(unsigned char*)DAT_143258ec4 = 0x0u; }
#pragma optimize("t", on)
extern "C" void sub_1409c2a40() { *(unsigned long long*)DAT_143259048 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1409caf60() { *(unsigned long long*)DAT_1432590b0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1409eccc0() { *(unsigned long long*)DAT_1421a36e0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140a6be00() { *(unsigned long long*)DAT_1421a36f8 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140aaa540(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x60) = b; }
extern "C" void sub_140ab1cc0(char* a, unsigned int b) { *(unsigned int*)(a + 0x10) = b; }
extern "C" void sub_140abfb40(unsigned long long a) { *(unsigned long long*)DAT_14325bb70 = a; }
// Struct_140ad4280_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ad4280_a {
    unsigned char _pad_0[0x4C];
    float unk4C;                        // 4C
};
}
extern "C" void sub_140ad4280(char* a, float b) { ((Struct_140ad4280_a*)a)->unk4C = b; }
extern "C" void sub_140ae9b40(char* a, float b) { *(float*)(a + 0xf0) = b; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140aeb5b0(char* a) { *(unsigned char*)&((hkbClipGenerator*)a)->ignoreStartTime = 0x0u; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140af3790(char* a) { *(unsigned char*)&((hkbStateMachine*)a)->echoNextUpdate = 0x1u; }
extern "C" void sub_140afac00(char* a) { *(unsigned char*)(a + 0x20) = 0x0u; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140b02500(char* a) { *(unsigned char*)&((hkbBlenderGenerator*)a)->initSync = 0x1u; }
extern "C" void sub_140b07930(char* a) { *(unsigned char*)(a + 0x70) = 0x0u; }
#pragma optimize("t", on)
extern "C" void sub_140b147b0(char* a) { *(unsigned int*)(a + 0x60) = 0x0u; }
// class: GUESS (confidence: medium) (recorded in the running game)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b172a0(char* a) { *(unsigned int*)&((hkbRotateCharacterModifier*)a)->angle = 0x0u; }
// class: GUESS (confidence: medium) (recorded in the running game)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140b18f90(char* a) { *(unsigned int*)&((hkbTimerModifier*)a)->secondsElapsed = 0x0u; }
// class: GUESS (confidence: medium) (recorded in the running game)
#pragma optimize("", on)
extern "C" void sub_140b1ba70(char* a, unsigned long long b) { *(unsigned long long*)&((hkbBlendingTransitionEffect*)a)->fromGenerator = b; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140b1ba80(char* a, unsigned long long b) { *(unsigned long long*)&((hkbBlendingTransitionEffect*)a)->toGenerator = b; }
extern "C" void sub_140b1d020(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x68) = b; }
extern "C" void sub_140b1d030(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x70) = b; }
extern "C" void sub_140b27b90(char* a, float b) { *(float*)(a + 0x78) = b; }
extern "C" void sub_140b27ba0(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x88) = b; }
extern "C" void sub_140b2ecf0(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x10) = b; }
extern "C" void sub_140b2fc40(char* a, unsigned short b) { *(unsigned short*)(a + 0x1e) = b; }
extern "C" void sub_140b349c0(char* a, unsigned char b) { *(unsigned char*)(a + 0x2953) = b; }
extern "C" void sub_140b3b200() { *(void**)DAT_143261328 = (char*)sub_140b3b230; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140b4d550(char* a, float b) { ((hkpEntity*)a)->material.friction = b; }
// Struct_140b4f510_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140b4f510_a {
    unsigned char _pad_0[0xDC];
    float unkDC;                        // DC
};
}
extern "C" void sub_140b4f510(char* a, float b) { ((Struct_140b4f510_a*)a)->unkDC = b; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140b4f640(char* a, unsigned char b) { *(unsigned char*)&((hkpMotion*)a)->motionState.deactivationClass = b; }
extern "C" void sub_140b63440(char* a, float b) { *(float*)(a + 0xcc) = b; }
extern "C" void sub_140b64b60(char* a, float b) { *(float*)(a + 0x100) = b; }
extern "C" void sub_140b656a0(char* a, float b) { *(float*)(a + 0x128) = b; }
extern "C" void sub_140b656b0(char* a, float b) { *(float*)(a + 0x170) = b; }
extern "C" void sub_140b65c50(char* a, float b) { *(float*)(a + 0x68) = b; }
extern "C" void sub_140b6cc70() { *(void**)DAT_143265228 = (char*)sub_140b6ccf0; }
extern "C" void sub_140b86b00(char* a, unsigned char b) { *(unsigned char*)a = b; }
extern "C" void sub_140b86b10(char* a, unsigned char b) { *(unsigned char*)a = b; }
extern "C" void sub_140b99e10(char* a, float b) { *(float*)(a + 0x68) = b; }
extern "C" void sub_140bb1b60(char* a, float b) { *(float*)(a + 0x10) = b; }
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void sub_140bd3030(char* a) { *(unsigned char*)(a + 0x242) = 0x1u; }
#pragma optimize("t", on)
extern "C" void sub_140bdde10() { *(unsigned long long*)DAT_143204670 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140beb0c0() { *(unsigned long long*)DAT_1431e0b30 = 0x0ull; }
// Struct_140bf1240_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140bf1240_a {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
};
}
#pragma optimize("", on)
extern "C" void sub_140bf1240(char* a, unsigned long long b) { ((Struct_140bf1240_a*)a)->unk40 = b; }
extern "C" void sub_140bfec80(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x50) = b; }
extern "C" void sub_140c1eca0(unsigned int a) { *(unsigned int*)DAT_143271428 = a; }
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
extern "C" void sub_140cbfee0(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x10) = b; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" void sub_140cc3a40(char* a) { *(unsigned char*)&((hkpCdBodyPairCollector*)a)->earlyOut = 0x1u; }
extern "C" void sub_140cd4b70(char* a) { *(unsigned char*)(a + 0x8) = 0x0u; }
extern "C" void sub_140cd6170(char* a) { *(unsigned char*)(a + 0x8) = 0x0u; }
#pragma optimize("t", on)
extern "C" void sub_140ce7400(char* a) { *(unsigned long long*)a = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140ce91c0() { *(unsigned char*)DAT_143275692 = 0x0u; }
#pragma optimize("t", on)
extern "C" void sub_140cedf10() { *(unsigned int*)DAT_143275718 = 0x0u; }
#pragma optimize("", on)
extern "C" void sub_140cee6e0(unsigned char a) { *(unsigned char*)DAT_1420ccd00 = a; }
#pragma optimize("t", on)
extern "C" void sub_140cf2770() { *(unsigned long long*)DAT_1431a5690 = 0x0ull; }
// Struct_140cf9000_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140cf9000_a {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
};
}
#pragma optimize("", on)
extern "C" void sub_140cf9000(char* a, unsigned long long b) { ((Struct_140cf9000_a*)a)->unk30 = b; }
#pragma optimize("t", on)
extern "C" void sub_140cfa330() { *(unsigned long long*)DAT_14325a7d8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140cfa340() { *(unsigned long long*)DAT_143204b30 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140cfada0(char* a, unsigned int b) { *(unsigned int*)(a + 0xc0) = b; }
#pragma optimize("t", on)
extern "C" void sub_140d04890() { *(unsigned long long*)DAT_1432048d0 = 0x0ull; }
// Struct_140d76fd0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d76fd0_a {
    unsigned char _pad_0[0x68];
    unsigned char unk68;                // 68
};
}
#pragma optimize("", on)
extern "C" void sub_140d76fd0(char* a) { ((Struct_140d76fd0_a*)a)->unk68 = 0x0u; }
// Struct_140ded760_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ded760_a {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
};
}
extern "C" void sub_140ded760(char* a, unsigned long long b) { ((Struct_140ded760_a*)a)->unk10 = b; }
extern "C" void sub_140e33f30(char* a, unsigned int b) { *(unsigned int*)(a + 0x3c) = b; }
// Struct_140e68260_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140e68260_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
}
extern "C" void sub_140e68260(char* a, unsigned int b) { ((Struct_140e68260_a*)a)->unk10 = b; }
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void sub_140eb7490() { *(unsigned int*)DAT_1433017d4 = 0x20000u; }
// Struct_140ec0990_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ec0990_a {
    unsigned char _pad_0[0x8];
    unsigned long long fileHandle;      // 08  // src: FO4_PDB (confidence: medium) (BSSystemFile::hFile)
};
}
#pragma optimize("t", on)
extern "C" void sub_140ec0990(char* a) { ((Struct_140ec0990_a*)a)->fileHandle = 0xffffffffffffffffull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ec2090() { *(unsigned long long*)DAT_143220a98 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ec7e40(char* a) { *(unsigned long long*)a = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140ecdba0(unsigned int a) { *(unsigned int*)DAT_14331b508 = a; }
#pragma optimize("t", on)
extern "C" void sub_140ed0700() { *(unsigned long long*)DAT_14331b548 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ed0710() { *(unsigned long long*)DAT_14331b538 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ed0720() { *(unsigned long long*)DAT_14331b540 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140ed0730() { *(unsigned long long*)DAT_14331b550 = 0x0ull; }
// Struct_140ed56a0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ed56a0_a {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;           // 30
};
}
#pragma optimize("", on)
extern "C" void sub_140ed56a0(char* a, char* b, unsigned long long c) { ((Struct_140ed56a0_a*)a)->unk30 = c; }
#pragma optimize("t", on)
extern "C" void sub_140ed7d30() { *(unsigned long long*)DAT_14331c370 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140edbb30() { *(unsigned long long*)DAT_14331c418 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_140ee4810(char* a, unsigned int b) { *(unsigned int*)(a + 0x410) = b; }
// class: GUESS (confidence: medium) (recorded in the running game)
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_140fc4970(char* a) { *(unsigned long long*)&((SynchronizedMap*)a)->unk10 = 0x0ull; }
// class: GUESS (confidence: medium) (recorded in the running game)
#pragma optimize("", on)
extern "C" void sub_140ffe8e0(char* a) { ((unsigned char*)&((BSProceduralLightningTasklet*)a)->unkA8)[4] = 0x1u; }
extern "C" void sub_14104df40(unsigned char a) { *(unsigned char*)DAT_143336528 = a; }
extern "C" void sub_1410542a0(unsigned long long a) { *(unsigned long long*)DAT_143337660 = a; }
#pragma optimize("t", on)
extern "C" void sub_14107f280() { *(unsigned long long*)DAT_1421a3e00 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_141094480(unsigned int a) { *(unsigned int*)DAT_143337ac8 = a; }
#pragma optimize("t", on)
extern "C" void sub_141095a20() { *(unsigned long long*)DAT_143338718 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1410a12c0() { *(unsigned int*)DAT_1433387c8 = 0x1u; }
#pragma optimize("t", on)
extern "C" void sub_1410a1fb0() { *(unsigned long long*)DAT_14326fb78 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1410d2600() { *(void**)DAT_143262a50 = (char*)sub_1410d2620; }
extern "C" void sub_1410d4120() { *(void**)DAT_143265230 = (char*)sub_1410d42c0; }
extern "C" void sub_141128380(char* a, unsigned char b) { *(unsigned char*)(a + 0x64) = b; }
extern "C" void sub_141149910(char* a) { *(unsigned char*)(a + 0x108) = 0x1u; }
extern "C" void sub_141149920(char* a) { *(unsigned char*)(a + 0x108) = 0x1u; }
extern "C" void sub_141149930(char* a) { *(unsigned char*)(a + 0x108) = 0x1u; }
extern "C" void sub_141149940(char* a) { *(unsigned char*)(a + 0x108) = 0x1u; }
#pragma optimize("t", on)
extern "C" void sub_14116c960() { *(unsigned long long*)DAT_14219e5c0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_14116c970() { *(unsigned long long*)DAT_1421a05c0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411720b0() { *(unsigned long long*)DAT_14333bca8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411720c0() { *(unsigned long long*)DAT_14369b060 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411780c0() { *(unsigned long long*)DAT_1421a05c8 = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1411b4290(char* a) { *(unsigned char*)(a + 0x41) = 0x1u; }
#pragma optimize("t", on)
extern "C" void sub_1411b5010() { *(unsigned long long*)DAT_1431a57a0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411f1f60() { *(unsigned long long*)DAT_1433508f8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1411fd8d0() { *(unsigned long long*)DAT_143350a00 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412114e0() { *(unsigned long long*)DAT_143230010 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141211f80() { *(unsigned long long*)DAT_1432309f0 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141212c90() { *(unsigned long long*)DAT_1432309e8 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141218ca0(char* a) { *(unsigned int*)a = 0x0u; }
// Struct_141221a90_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_141221a90_a {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
};
}
#pragma optimize("", on)
extern "C" void sub_141221a90(char* a, unsigned int b) { ((Struct_141221a90_a*)a)->unk18 = b; }
// Struct_141225030_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_141225030_a {
    unsigned char _pad_0[0xC];
    unsigned char unk0C;                // 0C
};
}
#pragma optimize("t", on)
#pragma optimize("", on)
extern "C" void sub_141225030(char* a) { ((Struct_141225030_a*)a)->unk0C = 0x0u; }
#pragma optimize("t", on)
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141259260() { *(unsigned long long*)DAT_1431e0138 = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412592b0(char* a) { *(unsigned long long*)a = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_14128d6a0(unsigned char a) { *(unsigned char*)DAT_143351351 = a; }
extern "C" void sub_1412a37e0(char* a, unsigned int b) { *(unsigned int*)(a + 0x8) = b; }
#pragma optimize("t", on)
extern "C" void sub_1412a37f0(char* a) { *(unsigned int*)(a + 0x8) = 0x0u; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_1412fb5c0(char* a) { *(unsigned long long*)(a + 0xda28) = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141314060(char* a) { *(unsigned long long*)a = 0x0ull; }
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" void sub_141378970(char* a) { *(unsigned long long*)a = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1413d70c0(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x21fb0) = b; }
extern "C" void sub_1413d70d0(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x21fa8) = b; }
extern "C" void sub_1413d70e0(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x21fa0) = b; }
extern "C" void sub_1413dbbb0(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x21fb8) = b; }
#pragma optimize("t", on)
extern "C" void sub_1414817c0(char* a) { *(unsigned long long*)a = 0x0ull; }
#pragma optimize("", on)
extern "C" void sub_1414acfa0(char* a, unsigned char b) { *(unsigned char*)(a + 0x41) = b; }
extern "C" void sub_1414ecba0(unsigned long long a) { *(unsigned long long*)DAT_1433d3da8 = a; }
// Struct_141555120_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_141555120_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
}
extern "C" void sub_141555120(char* a, unsigned int b) { ((Struct_141555120_a*)a)->unk10 = b; }
extern "C" void sub_141555130(char* a, unsigned int b) { *(unsigned int*)(a + 0x14) = b; }
#pragma optimize("t", on)
extern "C" void sub_1415606d0() { *(unsigned int*)DAT_1436939d0 = 0x0u; }
#pragma optimize("", on)
extern "C" void sub_141562440(char* a, unsigned long long b) { *(unsigned long long*)(a + 0x28) = b; }
// Struct_141569460_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_141569460_a {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
};
}
#pragma optimize("t", on)
extern "C" void sub_141569460(char* a) { ((Struct_141569460_a*)a)->unk18 = 0x0u; }
#pragma optimize("", on)
