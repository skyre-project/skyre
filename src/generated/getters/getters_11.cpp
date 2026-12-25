// 309 short functions of the original that read one value, written out mechanically.

#include "types/hkbBlendingTransitionEffect.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbRagdollDriver.h"
#include "types/hkpEntity.h"
#include "types/hkpSingleShapeContainer.h"

extern "C" char DAT_141820b98[];
extern "C" char DAT_141820ba8[];
extern "C" char DAT_141867468[];
extern "C" char DAT_1419c07d8[];
extern "C" char DAT_1419c09a8[];
extern "C" char DAT_1419dd2f8[];
extern "C" char DAT_1419dd378[];
extern "C" char DAT_1419dd398[];
extern "C" char DAT_1419dd3b8[];
extern "C" char DAT_1419dd478[];
extern "C" char DAT_1419dd498[];
extern "C" char DAT_1419dd4b8[];
extern "C" char DAT_1419dd7a8[];
extern "C" char DAT_1419dd7c8[];
extern "C" char DAT_1419dd818[];
extern "C" char DAT_1419dd8f8[];
extern "C" char DAT_1419dd950[];
extern "C" char DAT_1419dd9e8[];
extern "C" char DAT_1419dda08[];
extern "C" char DAT_1419dda28[];
extern "C" char DAT_1419ddb90[];
extern "C" char DAT_1419de0e8[];
extern "C" char DAT_1419de2c0[];
extern "C" char DAT_1419de330[];
extern "C" char DAT_1419de470[];
extern "C" char DAT_1419de4d0[];
extern "C" char DAT_1419de650[];
extern "C" char DAT_1419de9f0[];
extern "C" char DAT_1419df028[];
extern "C" char DAT_1419df1b8[];
extern "C" char DAT_1419df348[];
extern "C" char DAT_1419df4f0[];
extern "C" char DAT_1419df6a0[];
extern "C" char DAT_1419df828[];
extern "C" char DAT_1419dfa60[];
extern "C" char DAT_1419dfbd8[];
extern "C" char DAT_1419dfc58[];
extern "C" char DAT_1419dfe58[];
extern "C" char DAT_1419e0140[];
extern "C" char DAT_1419e01b0[];
extern "C" char DAT_1419e0340[];
extern "C" char DAT_1419e0930[];
extern "C" char DAT_1419e0aa0[];
extern "C" char DAT_1419e0ff8[];
extern "C" char DAT_1419e1268[];
extern "C" char DAT_1419e1bb8[];
extern "C" char DAT_1419e1ff0[];
extern "C" char DAT_1419e2160[];
extern "C" char DAT_1419e23f8[];
extern "C" char DAT_1419e2508[];
extern "C" char DAT_1419e25c0[];
extern "C" char DAT_1419e25e8[];
extern "C" char DAT_1419e2610[];
extern "C" char DAT_1419e2638[];
extern "C" char DAT_1419e28b8[];
extern "C" char DAT_1419e2928[];
extern "C" char DAT_1419e2948[];
extern "C" char DAT_1419e2d28[];
extern "C" char DAT_1419e2f20[];
extern "C" char DAT_1419e30f0[];
extern "C" char DAT_1419e5858[];
extern "C" char DAT_1419e6888[];
extern "C" char DAT_1419e6920[];
extern "C" char DAT_1419e6bb8[];
extern "C" char DAT_1419e6bf8[];
extern "C" char DAT_1419e6e00[];
extern "C" char DAT_1419e70f8[];
extern "C" char DAT_1419e7178[];
extern "C" char DAT_1419e7248[];
extern "C" char DAT_1419e72f0[];
extern "C" char DAT_1419e99e8[];
extern "C" char DAT_1419e9c58[];
extern "C" char DAT_1419e9ed8[];
extern "C" char DAT_1419e9fa8[];
extern "C" char DAT_1419ea078[];
extern "C" char DAT_1419ea130[];
extern "C" char DAT_1419ea250[];
extern "C" char DAT_1419ea358[];
extern "C" char DAT_1419ea430[];
extern "C" char DAT_1419ea508[];
extern "C" char DAT_1419ea630[];
extern "C" char DAT_1419eabc0[];
extern "C" char DAT_1419ead18[];
extern "C" char DAT_1419eae98[];
extern "C" char DAT_1419eaf10[];
extern "C" char DAT_1419eb738[];
extern "C" char DAT_1419eb900[];
extern "C" char DAT_1419ebab0[];
extern "C" char DAT_1419f27d8[];
extern "C" char DAT_1419f2a20[];
extern "C" char DAT_1419f2b50[];
extern "C" char DAT_1419f2c78[];
extern "C" char DAT_1419f3e78[];
extern "C" char DAT_1419f4898[];
extern "C" char DAT_14215c660[];
extern "C" char DAT_14215c6a0[];
extern "C" char DAT_14215c6e0[];
extern "C" char DAT_14325a850[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325b910[];
extern "C" char DAT_14325b960[];
extern "C" char DAT_14325ba70[];
extern "C" char DAT_14325bb20[];
extern "C" char DAT_14325bb70[];
extern "C" char DAT_14325bc70[];
extern "C" char DAT_14325c8c0[];
extern "C" char DAT_14325cbc0[];
extern "C" char DAT_14325cc90[];
extern "C" char DAT_14325cf30[];
extern "C" char DAT_14325d0b0[];
extern "C" char DAT_14325d1b0[];
extern "C" char DAT_14325d230[];
extern "C" char DAT_14325d330[];
extern "C" char DAT_14325dfb0[];
extern "C" char DAT_14325e130[];
extern "C" char DAT_14325eb00[];
extern "C" char DAT_14325ff50[];
extern "C" char DAT_143260380[];
extern "C" char DAT_143260480[];
extern "C" char DAT_1432612d0[];
extern "C" char DAT_143261330[];
extern "C" char DAT_143270908[];
extern "C" char DAT_143270910[];
extern "C" char DAT_143270918[];

extern "C" bool sub_140a1db90(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a1e3c0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a1eba0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a1ebb0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a218b0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a218b0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a218b0(char* a) { return ((Struct_140a218b0_a*)a)->unk50 != 0; }
extern "C" bool sub_140a218c0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a218f0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a21910(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a21920(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a22c20(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a22f10(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2aff0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b010(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b020(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b030(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b050(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b060(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b070(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b0c0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b0d0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a2b0e0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a2b0e0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a2b0e0(char* a) { return ((Struct_140a2b0e0_a*)a)->unk50 != 0; }
// Struct_140a2b0f0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a2b0f0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a2b0f0(char* a) { return ((Struct_140a2b0f0_a*)a)->unk50 != 0; }
extern "C" bool sub_140a2b100(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a2b110_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a2b110_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a2b110(char* a) { return ((Struct_140a2b110_a*)a)->unk50 != 0; }
extern "C" bool sub_140a2b130(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b140(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b1a0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b1c0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2b1d0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2f0b0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2f0c0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2f0d0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a2f0e0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a30120(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a316a0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a323d0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a33a80(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a33a90(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a33aa0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a33aa0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a33aa0(char* a) { return ((Struct_140a33aa0_a*)a)->unk50 != 0; }
// Struct_140a33ab0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a33ab0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a33ab0(char* a) { return ((Struct_140a33ab0_a*)a)->unk50 != 0; }
extern "C" bool sub_140a36720(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a36730(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a36740(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a36750(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a36760(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a36770(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a36780(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a36790(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a367a0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a367b0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a367c0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a392c0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a392d0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a392f0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a39320_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a39320_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a39320(char* a) { return ((Struct_140a39320_a*)a)->unk50 != 0; }
// Struct_140a3abb0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a3abb0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a3abb0(char* a) { return ((Struct_140a3abb0_a*)a)->unk50 != 0; }
// Struct_140a3abd0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a3abd0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a3abd0(char* a) { return ((Struct_140a3abd0_a*)a)->unk50 != 0; }
extern "C" bool sub_140a3b540(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a3bde0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a3c6d0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a3c6e0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a3e260(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a3e270(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a3e280(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a3e290(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a3e2b0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a3eb90(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a400a0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a400b0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a400c0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a400e0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a400f0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a40100(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a40120(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a40130(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a41420(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a50300_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a50300_a {
    unsigned char _pad_0[0x18];
    unsigned char unk18;                // 18
};
}
#pragma optimize("t", on)
extern "C" bool sub_140a50300(char* a) { return ((((Struct_140a50300_a*)a)->unk18 >> 1) & 1) != 0; }
// Struct_140a50310_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a50310_a {
    unsigned char _pad_0[0x18];
    unsigned char unk18;                // 18
};
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_140a50310(char* a) { return (((Struct_140a50310_a*)a)->unk18 & 1) != 0; }
// Struct_140a504e0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a504e0_a {
    unsigned char _pad_0[0x18];
    unsigned char unk18;                // 18
};
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_140a504e0(char* a) { return ((((Struct_140a504e0_a*)a)->unk18 >> 1) & 1) != 0; }
// Struct_140a504f0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a504f0_a {
    unsigned char _pad_0[0x18];
    unsigned char unk18;                // 18
};
}
#pragma optimize("", on)
#pragma optimize("t", on)
extern "C" bool sub_140a504f0(char* a) { return (((Struct_140a504f0_a*)a)->unk18 & 1) != 0; }
#pragma optimize("", on)
extern "C" bool sub_140a571a0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a571e0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a57230_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57230_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57230(char* a) { return ((Struct_140a57230_a*)a)->unk50 != 0; }
// Struct_140a57240_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57240_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57240(char* a) { return ((Struct_140a57240_a*)a)->unk50 != 0; }
extern "C" bool sub_140a57250(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a57280(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a572e0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a57330_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57330_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57330(char* a) { return ((Struct_140a57330_a*)a)->unk50 != 0; }
// Struct_140a57340_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57340_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57340(char* a) { return ((Struct_140a57340_a*)a)->unk50 != 0; }
// Struct_140a57350_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57350_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57350(char* a) { return ((Struct_140a57350_a*)a)->unk50 != 0; }
extern "C" bool sub_140a57360(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a57370(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a57380_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57380_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57380(char* a) { return ((Struct_140a57380_a*)a)->unk50 != 0; }
extern "C" bool sub_140a57390(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a573a0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a573c0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a573d0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a573d0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a573d0(char* a) { return ((Struct_140a573d0_a*)a)->unk50 != 0; }
extern "C" bool sub_140a573e0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a573f0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a57410_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57410_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57410(char* a) { return ((Struct_140a57410_a*)a)->unk50 != 0; }
// Struct_140a57420_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57420_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57420(char* a) { return ((Struct_140a57420_a*)a)->unk50 != 0; }
// Struct_140a57430_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57430_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57430(char* a) { return ((Struct_140a57430_a*)a)->unk50 != 0; }
extern "C" bool sub_140a57450(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a57480(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a57490(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a574a0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a574e0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a574e0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a574e0(char* a) { return ((Struct_140a574e0_a*)a)->unk50 != 0; }
// Struct_140a574f0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a574f0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a574f0(char* a) { return ((Struct_140a574f0_a*)a)->unk50 != 0; }
extern "C" bool sub_140a57500(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a57510(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a57520_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a57520_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a57520(char* a) { return ((Struct_140a57520_a*)a)->unk50 != 0; }
// Struct_140a5e6e0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a5e6e0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a5e6e0(char* a) { return ((Struct_140a5e6e0_a*)a)->unk50 != 0; }
// Struct_140a61810_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a61810_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a61810(char* a) { return ((Struct_140a61810_a*)a)->unk50 != 0; }
extern "C" bool sub_140a61820(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a61830(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a61840_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a61840_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a61840(char* a) { return ((Struct_140a61840_a*)a)->unk50 != 0; }
extern "C" bool sub_140a63020(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a63030(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a636e0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a649b0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" bool sub_140a649e0(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
// Struct_140a663f0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140a663f0_a {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
};
}
extern "C" bool sub_140a663f0(char* a) { return ((Struct_140a663f0_a*)a)->unk50 != 0; }
extern "C" bool sub_140a66410(char* a) { return *(unsigned long long*)(a + 0x50) != 0; }
extern "C" char* sub_140a6c950(char* a) { return a + 0x8; }
extern "C" char* sub_140a6c960(char* a) { return a + 0x8; }
extern "C" char* sub_140a6c970(char* a) { return a + 0x8; }
extern "C" void* sub_140a6ca20() { return DAT_14215c6e0; }
extern "C" void* sub_140a6ca30() { return DAT_14215c6a0; }
extern "C" void* sub_140a6ca40() { return DAT_14215c660; }
extern "C" bool sub_140a86de0(char* a) { return *(unsigned char*)(a + 0x8) == 0x5u; }
extern "C" bool sub_140a876a0(char* a) { return *(unsigned char*)(a + 0x8) == 0; }
extern "C" bool sub_140a87700(char* a) { return *(unsigned char*)(a + 0x8) == 0x7u; }
extern "C" bool sub_140a87720(char* a) { return *(unsigned char*)(a + 0x8) == 0x4u; }
extern "C" void* sub_140aa2e00() { return DAT_141820b98; }
extern "C" unsigned int sub_140aa36c0(unsigned int a, unsigned int b, unsigned int c) { return c; }
extern "C" long long sub_140aa3a50(char* a, char* b) { return *(int*)(b - 0x8); }
extern "C" char* sub_140aa3a60(char* a, char* b) { return b - 0x10; }
extern "C" char* sub_140aa46c0(char* a) { return a; }
extern "C" char* sub_140aa77c0(char* a) { return a; }
extern "C" void* sub_140aa9bc0() { return DAT_14325acd0; }
extern "C" unsigned long long sub_140aaa480(char* a) { return *(unsigned long long*)(a + 0x68); }
extern "C" unsigned long long sub_140aaa4a0(char* a) { return *(unsigned long long*)(a + 0x60); }
extern "C" void* sub_140aaa4e0() { return DAT_141820ba8; }
extern "C" void* sub_140aaaa40() { return DAT_14325a850; }
extern "C" void* sub_140aacde0() { return DAT_14325b910; }
extern "C" char* sub_140aaebb0(char* a) { return a; }
extern "C" void* sub_140aaf450() { return DAT_14325b960; }
extern "C" void* sub_140aaf7a0() { return DAT_14325ba70; }
extern "C" unsigned int sub_140aaf800(char* a) { return *(unsigned int*)(a + 0x18); }
extern "C" unsigned long long sub_140ab01d0(char* a) { return *(unsigned long long*)(a + 0x8); }
extern "C" unsigned long long sub_140ab01e0(char* a) { return *(unsigned long long*)a; }
extern "C" unsigned long long sub_140ab01f0(char* a) { return *(unsigned long long*)a; }
// Struct_140ab0ad0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ab0ad0_a {
    unsigned char _pad_0[0x19];
    unsigned char unk19;                // 19
};
}
extern "C" unsigned int sub_140ab0ad0(char* a) { return ((Struct_140ab0ad0_a*)a)->unk19; }
// Struct_140ab1030_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ab1030_a {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
};
}
extern "C" unsigned long long sub_140ab1030(char* a) { return ((Struct_140ab1030_a*)a)->unk08; }
// Struct_140ab1040_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ab1040_a {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
};
}
extern "C" unsigned long long sub_140ab1040(char* a) { return ((Struct_140ab1040_a*)a)->unk08; }
// Struct_140ab1050_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ab1050_a {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
};
}
extern "C" unsigned long long sub_140ab1050(char* a) { return ((Struct_140ab1050_a*)a)->unk10; }
// Struct_140ab1060_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ab1060_a {
    unsigned char _pad_0[0x1A];
    short unk1A;                        // 1A
};
}
extern "C" int sub_140ab1060(char* a) { return ((Struct_140ab1060_a*)a)->unk1A; }
extern "C" unsigned long long sub_140ab16c0(char* a) { return *(unsigned long long*)a; }
// Struct_140ab16d0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ab16d0_a {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
};
}
extern "C" unsigned long long sub_140ab16d0(char* a) { return ((Struct_140ab16d0_a*)a)->unk08; }
extern "C" unsigned long long sub_140ab16e0(char* a) { return *(unsigned long long*)(a + 0x8); }
extern "C" unsigned int sub_140ab17f0(char* a) { return *(unsigned int*)(a + 0x14); }
extern "C" unsigned int sub_140ab19c0(char* a) { return *(unsigned int*)(a + 0x20); }
extern "C" unsigned int sub_140ab1ca0(char* a) { return *(unsigned int*)(a + 0x30); }
// Struct_140ab1cb0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140ab1cb0_a {
    unsigned char _pad_0[0x10];
    unsigned int unk10;                 // 10
};
}
extern "C" unsigned int sub_140ab1cb0(char* a) { return ((Struct_140ab1cb0_a*)a)->unk10; }
extern "C" unsigned int sub_140ab2140(char* a) { return *(unsigned int*)(a + 0x4c); }
extern "C" char* sub_140ab23a0(char* a) { return a + 0x48; }
extern "C" unsigned int sub_140ab54f0(char* a) { return *(unsigned int*)(a + 0x58); }
extern "C" unsigned long long sub_140ab7ea0(char* a) { return *(unsigned long long*)(a + 0x10); }
extern "C" void* sub_140abf3e0() { return DAT_14325bb20; }
extern "C" unsigned long long sub_140abfb50() { return *(unsigned long long*)DAT_14325bb70; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned long long sub_140ac6cb0(char* a) { return *(unsigned long long*)&((hkbRagdollDriver*)a)->ragdoll; }
extern "C" char* sub_140ad4290(char* a) { return a + 0x10; }
extern "C" char* sub_140ad9890(char* a) { return a + 0x30; }
extern "C" void* sub_140adcc50() { return DAT_14325c8c0; }
extern "C" void* sub_140adcdf0() { return DAT_14325bc70; }
extern "C" void* sub_140add5c0() { return DAT_14325cbc0; }
extern "C" void* sub_140add660() { return DAT_14325cc90; }
extern "C" void* sub_140add7d0() { return DAT_14325cf30; }
extern "C" void* sub_140add930() { return DAT_14325d0b0; }
extern "C" void* sub_140add9f0() { return DAT_14325d1b0; }
extern "C" void* sub_140adda60() { return DAT_14325d230; }
extern "C" void* sub_140addad0() { return DAT_14325d330; }
extern "C" void* sub_140ade270() { return DAT_14325dfb0; }
extern "C" void* sub_140ade3f0() { return DAT_14325e130; }
extern "C" void* sub_140adeb60() { return DAT_14325eb00; }
extern "C" void* sub_140adf870() { return DAT_14325ff50; }
extern "C" void* sub_140adf8b0() { return DAT_143260380; }
extern "C" void* sub_140adfb20() { return DAT_143260480; }
extern "C" void* sub_140ae5b30() { return DAT_1419dd2f8; }
extern "C" void* sub_140ae5bb0() { return DAT_1419dd7c8; }
extern "C" void* sub_140ae5bc0() { return DAT_1419dd818; }
extern "C" void* sub_140ae5bd0() { return DAT_1419dd7a8; }
extern "C" void* sub_140ae5c50() { return DAT_1419c07d8; }
extern "C" void* sub_140ae5cb0() { return DAT_1419de0e8; }
extern "C" void* sub_140ae5cc0() { return DAT_1419de2c0; }
extern "C" void* sub_140ae5d20() { return DAT_1419e2f20; }
extern "C" void* sub_140ae5d30() { return DAT_1419dd8f8; }
extern "C" void* sub_140ae5d40() { return DAT_1419dd950; }
extern "C" void* sub_140ae5d50() { return DAT_1419e2610; }
extern "C" void* sub_140ae5dd0() { return DAT_1419df028; }
extern "C" void* sub_140ae5ea0() { return DAT_1419de470; }
extern "C" void* sub_140ae5eb0() { return DAT_1419de330; }
extern "C" void* sub_140ae5f10() { return DAT_1419df1b8; }
extern "C" void* sub_140ae5f20() { return DAT_1419ddb90; }
extern "C" void* sub_140ae5f80() { return DAT_1419df348; }
extern "C" void* sub_140ae5fe0() { return DAT_1419df4f0; }
extern "C" void* sub_140ae6040() { return DAT_1419df6a0; }
extern "C" void* sub_140ae60a0() { return DAT_1419df828; }
extern "C" void* sub_140ae6100() { return DAT_1419dfa60; }
extern "C" void* sub_140ae6160() { return DAT_1419dfbd8; }
extern "C" void* sub_140ae6190() { return DAT_1419dfe58; }
extern "C" void* sub_140ae6240() { return DAT_1419e0140; }
extern "C" void* sub_140ae6250() { return DAT_1419dd378; }
extern "C" void* sub_140ae6260() { return DAT_1419dd478; }
extern "C" void* sub_140ae6270() { return DAT_1419e01b0; }
extern "C" void* sub_140ae6280() { return DAT_1419e25c0; }
extern "C" void* sub_140ae62e0() { return DAT_1419e0340; }
extern "C" void* sub_140ae6320() { return DAT_1419dfc58; }
extern "C" void* sub_140ae63d0() { return DAT_1419dd9e8; }
extern "C" void* sub_140ae6450() { return DAT_1419e30f0; }
extern "C" void* sub_140ae6520() { return DAT_1419e0930; }
extern "C" void* sub_140ae6580() { return DAT_1419e0aa0; }
extern "C" void* sub_140ae65e0() { return DAT_1419dda08; }
extern "C" void* sub_140ae6640() { return DAT_1419dd4b8; }
extern "C" void* sub_140ae6650() { return DAT_1419dd3b8; }
extern "C" void* sub_140ae6660() { return DAT_1419e2638; }
extern "C" void* sub_140ae6710() { return DAT_1419e0ff8; }
extern "C" void* sub_140ae6770() { return DAT_1419de650; }
extern "C" void* sub_140ae67d0() { return DAT_1419dda28; }
extern "C" void* sub_140ae6960() { return DAT_1419e1268; }
extern "C" void* sub_140ae6ad0() { return DAT_1419de9f0; }
extern "C" void* sub_140ae6c10() { return DAT_1419dd398; }
extern "C" void* sub_140ae6c20() { return DAT_1419e25e8; }
extern "C" void* sub_140ae6c70() { return DAT_1419de4d0; }
extern "C" void* sub_140ae6d20() { return DAT_1419e1bb8; }
extern "C" void* sub_140ae6d70() { return DAT_1419e2508; }
extern "C" void* sub_140ae6d80() { return DAT_1419e23f8; }
extern "C" void* sub_140ae6de0() { return DAT_1419e28b8; }
extern "C" void* sub_140ae6e10() { return DAT_1419e2948; }
extern "C" void* sub_140ae6e20() { return DAT_1419e2d28; }
extern "C" void* sub_140ae6e80() { return DAT_1419e2928; }
extern "C" void* sub_140ae6f40() { return DAT_1419e1ff0; }
extern "C" void* sub_140ae6fa0() { return DAT_1419e2160; }
extern "C" void* sub_140ae6fd0() { return DAT_1419dd498; }
extern "C" void* sub_140ae6fe0() { return DAT_1419c09a8; }
extern "C" float sub_140ae9b50(char* a) { return *(float*)(a + 0xf0); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned long long sub_140b00070(char* a) { return *(unsigned long long*)&((hkbCharacterSetup*)a)->characterPropertyIdMap; }
extern "C" float sub_140b1ba90(char* a) { return *(float*)(a + 0x50); }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" float sub_140b1baa0(char* a) { return ((hkbBlendingTransitionEffect*)a)->duration; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" float sub_140b1c3b0(char* a) { return ((hkbBlendingTransitionEffect*)a)->duration; }
extern "C" float sub_140b1d040(char* a) { return *(float*)(a + 0x80); }
extern "C" float sub_140b1d050(char* a) { return *(float*)(a + 0x84); }
extern "C" unsigned long long sub_140b2e4f0() { return *(unsigned long long*)DAT_143270908; }
extern "C" unsigned long long sub_140b2e500() { return *(unsigned long long*)DAT_143270918; }
extern "C" unsigned long long sub_140b2e510() { return *(unsigned long long*)DAT_143270910; }
extern "C" unsigned long long sub_140b2ece0(char* a) { return *(unsigned long long*)(a + 0x10); }
extern "C" void* sub_140b2f250() { return DAT_1432612d0; }
extern "C" char* sub_140b31a20(char* a, char* b) { return b; }
extern "C" unsigned long long sub_140b323e0(char* a) { return *(unsigned long long*)(a + 0x10); }
extern "C" unsigned long long sub_140b32cc0(char* a) { return *(unsigned long long*)(a + 0x10); }
extern "C" unsigned int sub_140b33970(char* a) { return *(unsigned int*)(a + 0x38); }
extern "C" unsigned int sub_140b341e0(char* a) { return *(unsigned int*)(a + 0x28); }
extern "C" unsigned long long sub_140b341f0(char* a) { return *(unsigned long long*)(a + 0x18); }
extern "C" void* sub_140b34220() { return DAT_1419e5858; }
extern "C" char* sub_140b36e10(char* a) { return a + 0x28; }
extern "C" void* sub_140b3cbe0() { return DAT_143261330; }
extern "C" void* sub_140b3e520() { return DAT_1419e6e00; }
extern "C" void* sub_140b3e530() { return DAT_1419e6bf8; }
extern "C" void* sub_140b3e540() { return DAT_1419e7248; }
extern "C" void* sub_140b3e550() { return DAT_1419e99e8; }
extern "C" void* sub_140b3e560() { return DAT_1419ea250; }
extern "C" void* sub_140b3e570() { return DAT_1419e9ed8; }
extern "C" void* sub_140b3e580() { return DAT_1419e9fa8; }
extern "C" void* sub_140b3e590() { return DAT_1419ea078; }
extern "C" void* sub_140b3e5c0() { return DAT_1419e6888; }
extern "C" void* sub_140b3e5d0() { return DAT_1419e72f0; }
extern "C" void* sub_140b3e620() { return DAT_1419ea430; }
extern "C" void* sub_140b3e630() { return DAT_1419ea358; }
extern "C" void* sub_140b3e640() { return DAT_1419e6920; }
extern "C" void* sub_140b3e650() { return DAT_1419e9c58; }
extern "C" void* sub_140b3e660() { return DAT_1419ea630; }
extern "C" void* sub_140b3e670() { return DAT_1419e6bb8; }
extern "C" void* sub_140b3e680() { return DAT_1419e7178; }
extern "C" void* sub_140b3e690() { return DAT_1419ea508; }
extern "C" void* sub_140b3e6a0() { return DAT_1419ea130; }
// class: GUESS (confidence: medium) (the function stands in its vtable)
extern "C" unsigned long long sub_140b3e710(char* a) { return *(unsigned long long*)&((hkpSingleShapeContainer*)a)->childShape; }
extern "C" void* sub_140b3f820() { return DAT_1419eabc0; }
extern "C" void* sub_140b3f830() { return DAT_1419e70f8; }
extern "C" void* sub_140b3f840() { return DAT_1419ead18; }
extern "C" void* sub_140b3f850() { return DAT_1419eae98; }
extern "C" void* sub_140b3f860() { return DAT_1419eaf10; }
extern "C" char* sub_140b42170(char* a) { return a + 0x28; }
extern "C" char* sub_140b42630(char* a) { return a + 0x28; }
extern "C" float sub_140b42a40(char* a) { return *(float*)(a + 0x28); }
extern "C" unsigned int sub_140b45580(char* a) { return *(unsigned int*)(a + 0x48); }
extern "C" unsigned int sub_140b45ba0(char* a) { return *(unsigned int*)(a + 0x20); }
extern "C" char* sub_140b46c40(char* a) { return a + 0x20; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" bool sub_140b4d3d0(char* a) { return *(unsigned char*)&((hkpEntity*)a)->motion.deactivationIntegrateCounter != 0xffu; }
extern "C" char* sub_140b4de00(char* a) { return a + 0x170; }
extern "C" float sub_140b50050() { return *(float*)DAT_141867468; }
extern "C" void* sub_140b52c90() { return DAT_1419f2a20; }
extern "C" void* sub_140b52cc0() { return DAT_1419eb900; }
extern "C" void* sub_140b52d10() { return DAT_1419f3e78; }
extern "C" void* sub_140b52d20() { return DAT_1419ebab0; }
extern "C" void* sub_140b52d30() { return DAT_1419f2b50; }
extern "C" void* sub_140b52db0() { return DAT_1419f27d8; }
extern "C" void* sub_140b52e00() { return DAT_1419f4898; }
extern "C" void* sub_140b52e30() { return DAT_1419eb738; }
extern "C" void* sub_140b52e60() { return DAT_1419f2c78; }
