// name: bnet::LibrarySettings::LibrarySettings_1412f8ee0  // src: GUESS (confidence: medium) (constructs/initializes a 0x1878+ byte object at a1 and returns a1)
// sub_1412f8ee0: constructs/initializes a 0x1878+ byte object at a1 and returns a1.
#include <stdint.h>

namespace {
// Struct_1412f8ee0_rdi_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412f8ee0_rdi_2 {
    unsigned char _pad_0[0x1471];
    unsigned char unk1471[0x7];  // 1471  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f8ee0_rdi_2) == 0x1478, "Struct_1412f8ee0_rdi_2 layout");
}

namespace {
// Struct_1412f8ee0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be LibrarySettings (confidence: medium), field names from there)
struct Struct_1412f8ee0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x107];
    unsigned long long unk118;          // 118
    unsigned char unk120;               // 120
    unsigned char _pad_121[0xC7];
    unsigned int unk1E8;  // 1E8
    unsigned char _pad_1EC[0xC];
    unsigned long long unk1F8;          // 1F8
    unsigned char unk200;               // 200
    unsigned char _pad_201[0xC7];
    unsigned int unk2C8;  // 2C8
    unsigned char _pad_2CC[0xC];
    unsigned long long unk2D8;          // 2D8
    unsigned char unk2E0;               // 2E0
    unsigned char _pad_2E1[0xA7];
    unsigned long long unk388;          // 388
    unsigned char unk390;               // 390
    unsigned char _pad_391[0x67];
    unsigned char unk3F8;  // 3F8
    unsigned char _pad_3F9[0x7];
    unsigned char options[0x1478];       // 400  src: SHAPE (embedded object: address only)
    unsigned char entries[0x8];         // 1878  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f8ee0_a1) == 0x1880, "Struct_1412f8ee0_a1 layout");
}

namespace {
// Struct_1412f8ee0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f8ee0_p {
    unsigned long long treeHead;           // 00  src: GUESS (medium)
    unsigned long long treeSize;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412f8ee0_p) == 0x10, "Struct_1412f8ee0_p layout");
}

namespace {
// Struct_1412f8ee0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f8ee0_rbx {
    unsigned char _pad_0[0x8];
    unsigned char unk08;  // 08
    unsigned char _pad_9[0xF];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0x7];
    unsigned int unk20;                 // 20
    unsigned char unk24;                // 24
    unsigned char _pad_25[0x3];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x100];
    unsigned int unk138;  // 138
    unsigned char _pad_13C[0x4];
    unsigned long long unk140;          // 140
    unsigned int unk148;                // 148
    unsigned char _pad_14C[0x4];
    unsigned long long unk150;  // 150
    unsigned char _pad_158[0x8];
    unsigned long long unk160;          // 160
    unsigned char unk168;               // 168
    unsigned char _pad_169[0x107];
    unsigned long long unk270;          // 270
    unsigned char unk278;               // 278
    unsigned char _pad_279[0x807];
    unsigned long long unkA80;          // A80
    unsigned char unkA88;               // A88
    unsigned char _pad_A89[0x807];
    unsigned long long unk1290;         // 1290
    unsigned char unk1298;              // 1298
    unsigned char _pad_1299[0x7F];
    unsigned char unk1318;  // 1318
    unsigned char _pad_1319[0xF];
    unsigned long long unk1328;         // 1328
    unsigned char unk1330;              // 1330
    unsigned char _pad_1331[0xFF];
    unsigned char unk1430;  // 1430
    unsigned char _pad_1431[0x7];
    double unk1438;                     // 1438
    double unk1440;                     // 1440
    double unk1448;                     // 1448
    double unk1450;                     // 1450
    unsigned char unk1458;              // 1458
    unsigned char _pad_1459[0x7];
};
static_assert(sizeof(Struct_1412f8ee0_rbx) == 0x1460, "Struct_1412f8ee0_rbx layout");
}

namespace {
// Struct_1412f8ee0_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f8ee0_rdi {
    unsigned int unk00;                 // 00
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char unk10[0x1461];        // 10  src: SHAPE (embedded object: address only)
    unsigned char _pad_1471[0x3];
};
static_assert(sizeof(Struct_1412f8ee0_rdi) == 0x1474, "Struct_1412f8ee0_rdi layout");
}

extern "C" unsigned int Return3_90ec0();  // 141290ec0
extern "C" unsigned int sub_141290fb0();
extern "C" void* std_Tree_Buyheadnode_0xD8(void*);  // 1412ff310
extern "C" unsigned int GetGlobal_91010();  // 141291010
extern "C" unsigned int Return10();  // 141291020
extern "C" unsigned long long GetGlobal_91000();  // 141291000
extern "C" double ReturnZero_90ed0();  // 141290ed0
extern "C" double ReturnZero_90eb0();  // 141290eb0

extern "C" char* sub_1412f8ee0(Struct_1412f8ee0_a1* self /* src: GUESS (medium) */) {
    self->unk08 = 0;
    self->unk10 = 0;
    self->unk118 = 0;
    self->unk120 = 0;
    self->unk1E8 = Return3_90ec0();
    self->unk1F8 = 0;
    self->unk200 = 0;
    self->unk2C8 = sub_141290fb0();
    self->unk2D8 = 0;
    self->unk2E0 = 0;
    self->unk388 = 0;
    self->unk390 = 0;
    self->unk3F8 = 0;
    Struct_1412f8ee0_rdi* rdi = (Struct_1412f8ee0_rdi*)&self->options;
    rdi->unk00 = 1;
    rdi->unk04 = 1;
    rdi->unk08 = 0;
    rdi->unk0C = 4;
    Struct_1412f8ee0_rbx* rbx = (Struct_1412f8ee0_rbx*)&rdi->unk10;
    rbx->unk08 = 0;
    rbx->unk18 = 0;
    rbx->unk20 = Return10();
    rbx->unk24 = 1;
    rbx->unk28 = GetGlobal_91010();
    rbx->unk30 = 0;
    rbx->unk138 = GetGlobal_91010();
    rbx->unk140 = GetGlobal_91000();
    rbx->unk148 = GetGlobal_91010();
    rbx->unk150 = GetGlobal_91000();
    rbx->unk160 = 0;
    rbx->unk168 = 0;
    rbx->unk270 = 0;
    rbx->unk278 = 0;
    rbx->unkA80 = 0;
    rbx->unkA88 = 0;
    rbx->unk1290 = 0;
    rbx->unk1298 = 0;
    rbx->unk1318 = 0;
    rbx->unk1328 = 0;
    rbx->unk1330 = 0;
    rbx->unk1430 = 0;
    rbx->unk1438 = ReturnZero_90ed0();
    rbx->unk1440 = ReturnZero_90ed0();
    rbx->unk1448 = ReturnZero_90eb0();
    rbx->unk1450 = ReturnZero_90eb0();
    rbx->unk1458 = 0;
    *(unsigned int*)((Struct_1412f8ee0_rdi_2*)rdi)->unk1471 = 0;
    Struct_1412f8ee0_p* p = (Struct_1412f8ee0_p*)&self->entries;
    p->treeHead = 0;
    p->treeSize = 0;
    *(void**)&p->treeHead = std_Tree_Buyheadnode_0xD8(p);
    return (char*)self;
}
