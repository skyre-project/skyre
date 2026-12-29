// name: GFxMovieRoot::ParseLevelName  // src: GUESS (confidence: medium) (reads a name such as _level3 and returns its number and the rest)

namespace {
// Struct_140d4c9c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4c9c0_a1 {
    char unk00;                         // 00
    char unk01;                         // 01
    char unk02;                         // 02
    char unk03;                         // 03
    char unk04;                         // 04
    char unk05;                         // 05
    char unk06;                         // 06
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_140d4c9c0_a1) == 0x8, "Struct_140d4c9c0_a1 layout");
}
#pragma comment(linker, "/alternatename:sub_1415a998a=strtol")
extern "C" long crt_strtol(char* s, char** endp, int base);  // 1415a998a

extern "C" int sub_140d4c9c0(Struct_140d4c9c0_a1* a1, char** a2, char isCaseSensitive /* src: GUESS (medium) */) {
    unsigned char c0 = a1->unk00;
    if ((unsigned char)(c0 - 0x30) <= 9) {
        char* EndPtr = 0;
        long result = crt_strtol((char*)a1, &EndPtr, 10);
        *a2 = EndPtr;
        return result;
    }
    if (c0 != 0x5F)
        return -1;
    char v5 = a1->unk01;
    if (isCaseSensitive) {
        if (v5 != 0x6C || a1->unk02 != 0x65 || a1->unk03 != 0x76 || a1->unk04 != 0x65 || a1->unk05 != v5)
            return -1;
    } else {
        if (((v5 - 0x4C) & 0xDF) != 0 || ((a1->unk02 - 0x45) & 0xDF) != 0 || ((a1->unk03 - 0x56) & 0xDF) != 0 || ((a1->unk04 - 0x45) & 0xDF) != 0 || ((a1->unk05 - 0x4C) & 0xDF) != 0)
            return -1;
    }
    unsigned char c6 = a1->unk06;
    char* p = &a1->unk06;
    if ((unsigned char)(c6 - 0x30) > 9)
        return -1;
    char* EndPtr2 = 0;
    long result2 = crt_strtol(p, &EndPtr2, 10);
    *a2 = EndPtr2;
    return result2;
}
