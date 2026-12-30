// name: StaticInit_CreationsURLTable  // src: GUESS (confidence: medium) (fills six BSString+id URL table entries creations, dev, test, staging then calls atexit)
// Static init of six BSStr+id URL table entries, then atexit(sub_1417b7d90).

namespace {
// Struct_1400f5fc0_DAT_1420d4e48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f5fc0_DAT_1420d4e48 {
    unsigned char _pad_0[0x10];
    int environmentId;                          // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1400f5fc0_DAT_1420d4e48) == 0x14, "Struct_1400f5fc0_DAT_1420d4e48 layout");
}

namespace {
// Struct_1400f5fc0_DAT_1420d4e60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f5fc0_DAT_1420d4e60 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    int environmentId;                          // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1400f5fc0_DAT_1420d4e60) == 0x14, "Struct_1400f5fc0_DAT_1420d4e60 layout");
}

namespace {
// Struct_1400f5fc0_DAT_1420d4ec0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f5fc0_DAT_1420d4ec0 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
};
static_assert(sizeof(Struct_1400f5fc0_DAT_1420d4ec0) == 0xC, "Struct_1400f5fc0_DAT_1420d4ec0 layout");
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void sub_1417b7d90(void);
extern "C" char DAT_1420d4e48[];
extern "C" char DAT_1420d4e60[];
extern "C" char DAT_1420d4e78[];
extern "C" char DAT_1420d4e90[];
extern "C" char DAT_1420d4ea8[];
extern "C" char DAT_1420d4ec0[];
extern "C" char DAT_1417b7d90[];

extern "C" int sub_1400f5fc0() {
    BSString_Set_0d710(DAT_1420d4e48, "https://creations.bethesda.net/skyrim", 0);
    ((Struct_1400f5fc0_DAT_1420d4e48*)DAT_1420d4e48)->environmentId = 1;
    *(void**)DAT_1420d4e60 = 0;
    *(unsigned*)&((Struct_1400f5fc0_DAT_1420d4e60*)DAT_1420d4e60)->unk08 = 0;
    BSString_Set_0d710(DAT_1420d4e60, "https://dev-site.bnet.run", 0);
    ((Struct_1400f5fc0_DAT_1420d4e60*)DAT_1420d4e60)->environmentId = 2;
    *(void**)DAT_1420d4e78 = 0;
    *(unsigned*)&((Struct_1400f5fc0_DAT_1420d4e60*)DAT_1420d4e78)->unk08 = 0;
    BSString_Set_0d710(DAT_1420d4e78, "https://test-site.bnet.run", 0);
    ((Struct_1400f5fc0_DAT_1420d4e60*)DAT_1420d4e78)->environmentId = 3;
    *(void**)DAT_1420d4e90 = 0;
    *(unsigned*)&((Struct_1400f5fc0_DAT_1420d4e60*)DAT_1420d4e90)->unk08 = 0;
    BSString_Set_0d710(DAT_1420d4e90, "https://int-creations.bnet.run/skyrim", 0);
    ((Struct_1400f5fc0_DAT_1420d4e60*)DAT_1420d4e90)->environmentId = 5;
    *(void**)DAT_1420d4ea8 = 0;
    *(unsigned*)&((Struct_1400f5fc0_DAT_1420d4e60*)DAT_1420d4ea8)->unk08 = 0;
    BSString_Set_0d710(DAT_1420d4ea8, "https://staging-site.bnet.run", 0);
    ((Struct_1400f5fc0_DAT_1420d4e60*)DAT_1420d4ea8)->environmentId = 6;
    *(void**)DAT_1420d4ec0 = 0;
    *(unsigned*)&((Struct_1400f5fc0_DAT_1420d4ec0*)DAT_1420d4ec0)->unk08 = 0;
    BSString_Set_0d710(DAT_1420d4ec0, "https://certb-creations.bethesda.net/skyrim", 0);
    return crt_atexit(sub_1417b7d90);
}
