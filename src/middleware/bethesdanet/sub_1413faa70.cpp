// name: bnet::Mods::CollectionInfo::CollectionInfo_MoveBase  // src: GUESS (confidence: medium) (Move-constructs an object at a1 from a2 (request/descriptor record): base at +0, string at +0x48, several sub-objects)
// Move-constructs an object at a1 from a2 (request/descriptor record): base at +0, string at +0x48,
// several sub-objects, optional blocks guarded by flag bytes (+0x660/+0x6B0/+0x6D0/+0x6E0), and two
// 3-qword vector-like members (+0xE98, +0xEB0) that are stolen from a2.

namespace {
// Struct_1413faa70_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413faa70_a1 {
    unsigned char _pad_0[0x50];
    unsigned long long unk50;           // 50
    unsigned char unk58;                // 58
    unsigned char _pad_59[0x4BF];
    unsigned int unk518;                // 518
    unsigned char unk51C;               // 51C
    unsigned char unk51D;               // 51D
    unsigned char unk51E;               // 51E
    unsigned char unk51F;               // 51F
    unsigned char unk520;               // 520
    unsigned char unk521;               // 521
    unsigned char unk522;               // 522
    unsigned char unk523;               // 523
    unsigned char unk524;               // 524
    unsigned char unk525;               // 525
    unsigned char unk526;               // 526
    unsigned char _pad_527[0x139];
    unsigned char unk660;  // 660
    unsigned char _pad_661[0x4F];
    unsigned char unk6B0;  // 6B0
    unsigned char _pad_6B1[0x7];
    unsigned long long unk6B8;          // 6B8
    unsigned long long unk6C0;          // 6C0
    unsigned long long unk6C8;          // 6C8
    unsigned char unk6D0;               // 6D0
    unsigned char _pad_6D1[0x7];
    unsigned long long unk6D8;          // 6D8
    unsigned char unk6E0;               // 6E0
    unsigned char _pad_6E1[0x7B7];
    unsigned long long unkE98;          // E98
    unsigned long long unkEA0;          // EA0
    unsigned long long unkEA8;          // EA8
    unsigned long long unkEB0;          // EB0
    unsigned long long unkEB8;          // EB8
    unsigned long long unkEC0;          // EC0
    unsigned long long unkEC8;          // EC8
};
static_assert(sizeof(Struct_1413faa70_a1) == 0xED0, "Struct_1413faa70_a1 layout");
}
extern "C" void FixedString_FixedString_Move_0c6e0(void* dst, void* src);  // 14130c6e0
extern "C" void FixedString_Append_59dd0(void* dst, void* src, unsigned long long n);  // 141259dd0
extern "C" void FixedString_FixedString_Move_f9910(void* dst, void* src);  // 1413f9910
extern "C" void FixedString_FixedString_Move_f9700(void* dst, void* src);  // 1413f9700
extern "C" void FixedString_FixedString_Move_7c470(void* dst, void* src);  // 14137c470
extern "C" void bnet_FixedVector_FixedVector_Move_f9db0(char* dst, char* src);  // 1413f9db0
extern "C" void bnet_FixedVector_unsigned_int64_FixedVector_Move(char* dst, char* src);  // 1413fa300
extern "C" void bnet_Mods_MediaInfo_MediaInfo_Move(void* dst, void* src);  // 1413fb480

#define CALL(FN, DOFF, SOFF) FN(a1 + (DOFF), a2 + (SOFF))

extern "C" void* sub_1413faa70(char* a1, char* a2) {
    FixedString_FixedString_Move_0c6e0(a1, a2);
    try {
        ((Struct_1413faa70_a1*)a1)->unk50 = 0;
        ((Struct_1413faa70_a1*)a1)->unk58 = 0;
        FixedString_Append_59dd0(a1 + 0x48, a2 + 0x58, ((Struct_1413faa70_a1*)a2)->unk50);
        ((Struct_1413faa70_a1*)a2)->unk50 = 0;
        ((Struct_1413faa70_a1*)a2)->unk58 = 0;
        CALL(FixedString_FixedString_Move_f9910, 0x158, 0x158);
        CALL(FixedString_FixedString_Move_f9700, 0x1B8, 0x1B8);
        CALL(FixedString_FixedString_Move_f9700, 0x2D8, 0x2D8);
        CALL(FixedString_FixedString_Move_f9700, 0x3F8, 0x3F8);
        ((Struct_1413faa70_a1*)a1)->unk518 = ((Struct_1413faa70_a1*)a2)->unk518;
        ((Struct_1413faa70_a1*)a1)->unk51C = ((Struct_1413faa70_a1*)a2)->unk51C;
        ((Struct_1413faa70_a1*)a1)->unk51D = ((Struct_1413faa70_a1*)a2)->unk51D;
        ((Struct_1413faa70_a1*)a1)->unk51E = ((Struct_1413faa70_a1*)a2)->unk51E;
        ((Struct_1413faa70_a1*)a1)->unk51F = ((Struct_1413faa70_a1*)a2)->unk51F;
        ((Struct_1413faa70_a1*)a1)->unk520 = ((Struct_1413faa70_a1*)a2)->unk520;
        ((Struct_1413faa70_a1*)a1)->unk521 = ((Struct_1413faa70_a1*)a2)->unk521;
        ((Struct_1413faa70_a1*)a1)->unk522 = ((Struct_1413faa70_a1*)a2)->unk522;
        ((Struct_1413faa70_a1*)a1)->unk523 = ((Struct_1413faa70_a1*)a2)->unk523;
        ((Struct_1413faa70_a1*)a1)->unk524 = ((Struct_1413faa70_a1*)a2)->unk524;
        ((Struct_1413faa70_a1*)a1)->unk525 = ((Struct_1413faa70_a1*)a2)->unk525;
        ((Struct_1413faa70_a1*)a1)->unk526 = ((Struct_1413faa70_a1*)a2)->unk526;
        CALL(FixedString_FixedString_Move_0c6e0, 0x528, 0x528);
        CALL(FixedString_FixedString_Move_7c470, 0x570, 0x570);
        CALL(FixedString_FixedString_Move_0c6e0, 0x5D0, 0x5D0);
        ((Struct_1413faa70_a1*)a1)->unk660 = ((Struct_1413faa70_a1*)a2)->unk660;
        if (((Struct_1413faa70_a1*)a2)->unk660) {
            CALL(FixedString_FixedString_Move_0c6e0, 0x618, 0x618);
            ((Struct_1413faa70_a1*)a2)->unk660 = 0;
        }
        ((Struct_1413faa70_a1*)a1)->unk6B0 = ((Struct_1413faa70_a1*)a2)->unk6B0;
        if (((Struct_1413faa70_a1*)a2)->unk6B0) {
            CALL(FixedString_FixedString_Move_0c6e0, 0x668, 0x668);
            ((Struct_1413faa70_a1*)a2)->unk6B0 = 0;
        }
        ((Struct_1413faa70_a1*)a1)->unk6B8 = ((Struct_1413faa70_a1*)a2)->unk6B8;
        ((Struct_1413faa70_a1*)a1)->unk6C0 = ((Struct_1413faa70_a1*)a2)->unk6C0;
        ((Struct_1413faa70_a1*)a1)->unk6D0 = ((Struct_1413faa70_a1*)a2)->unk6D0;
        if (((Struct_1413faa70_a1*)a2)->unk6D0) {
            ((Struct_1413faa70_a1*)a1)->unk6C8 = ((Struct_1413faa70_a1*)a2)->unk6C8;
            ((Struct_1413faa70_a1*)a2)->unk6D0 = 0;
        }
        ((Struct_1413faa70_a1*)a1)->unk6E0 = ((Struct_1413faa70_a1*)a2)->unk6E0;
        if (((Struct_1413faa70_a1*)a2)->unk6E0) {
            ((Struct_1413faa70_a1*)a1)->unk6D8 = ((Struct_1413faa70_a1*)a2)->unk6D8;
            ((Struct_1413faa70_a1*)a2)->unk6E0 = 0;
        }
        bnet_FixedVector_FixedVector_Move_f9db0(a1 + 0x6E8, a2 + 0x6E8);
        bnet_FixedVector_unsigned_int64_FixedVector_Move(a1 + 0x888, a2 + 0x888);
        CALL(bnet_Mods_MediaInfo_MediaInfo_Move, 0x8F0, 0x8F0);
        ((Struct_1413faa70_a1*)a1)->unkE98 = 0;
        ((Struct_1413faa70_a1*)a1)->unkEA0 = 0;
        ((Struct_1413faa70_a1*)a1)->unkEA8 = 0;
        ((Struct_1413faa70_a1*)a1)->unkE98 = ((Struct_1413faa70_a1*)a2)->unkE98;
        ((Struct_1413faa70_a1*)a1)->unkEA0 = ((Struct_1413faa70_a1*)a2)->unkEA0;
        ((Struct_1413faa70_a1*)a1)->unkEA8 = ((Struct_1413faa70_a1*)a2)->unkEA8;
        ((Struct_1413faa70_a1*)a2)->unkE98 = 0;
        ((Struct_1413faa70_a1*)a2)->unkEA0 = 0;
        ((Struct_1413faa70_a1*)a2)->unkEA8 = 0;
        ((Struct_1413faa70_a1*)a1)->unkEB0 = 0;
        ((Struct_1413faa70_a1*)a1)->unkEB8 = 0;
        ((Struct_1413faa70_a1*)a1)->unkEC0 = 0;
        ((Struct_1413faa70_a1*)a1)->unkEB0 = ((Struct_1413faa70_a1*)a2)->unkEB0;
        ((Struct_1413faa70_a1*)a1)->unkEB8 = ((Struct_1413faa70_a1*)a2)->unkEB8;
        ((Struct_1413faa70_a1*)a1)->unkEC0 = ((Struct_1413faa70_a1*)a2)->unkEC0;
        ((Struct_1413faa70_a1*)a2)->unkEB0 = 0;
        ((Struct_1413faa70_a1*)a2)->unkEB8 = 0;
        ((Struct_1413faa70_a1*)a2)->unkEC0 = 0;
        ((Struct_1413faa70_a1*)a1)->unkEC8 = ((Struct_1413faa70_a1*)a2)->unkEC8;
    } catch (...) { throw; }
    return a1;
}
