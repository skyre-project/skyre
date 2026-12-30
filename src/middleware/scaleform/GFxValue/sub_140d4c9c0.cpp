// name: GFxMovieRoot::ParseLevelName  // src: GUESS (confidence: medium) (reads a name such as _level3 and returns its number and the rest)

namespace {
// Struct_140d4c9c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4c9c0_a1 {
    char firstChar;                         // 00  src: GUESS (medium)
    char secondChar;                         // 01  src: GUESS (low)
    char thirdChar;                         // 02  src: GUESS (medium)
    char unk03;                         // 03
    char unk04;                         // 04
    char unk05;                         // 05
    char digitsStart;                         // 06  src: GUESS (medium)
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_140d4c9c0_a1) == 0x8, "Struct_140d4c9c0_a1 layout");
}
#pragma comment(linker, "/alternatename:sub_1415a998a=strtol")
extern "C" long crt_strtol(char* s, char** endp, int base);  // 1415a998a

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140d4c9c0(Struct_140d4c9c0_a1* textCursor /* src: GUESS (medium) */, char** endOut /* src: GUESS (medium) */, char isCaseSensitive /* src: GUESS (medium) */) {
    unsigned char c0 = textCursor->firstChar;
    if ((unsigned char)(c0 - 0x30) <= 9) {
        char* EndPtr = 0;
        long result = crt_strtol((char*)textCursor, &EndPtr, 10);
        *endOut = EndPtr;
        return result;
    }
    if (c0 != 0x5F)
        return -1;
    char secondChar = textCursor->secondChar;
    if (isCaseSensitive) {
        if (secondChar != 0x6C || textCursor->thirdChar != 0x65 || textCursor->unk03 != 0x76 || textCursor->unk04 != 0x65 || textCursor->unk05 != secondChar)
            return -1;
    } else {
        if (((secondChar - 0x4C) & 0xDF) != 0 || ((textCursor->thirdChar - 0x45) & 0xDF) != 0 || ((textCursor->unk03 - 0x56) & 0xDF) != 0 || ((textCursor->unk04 - 0x45) & 0xDF) != 0 || ((textCursor->unk05 - 0x4C) & 0xDF) != 0)
            return -1;
    }
    unsigned char c6 = textCursor->digitsStart;
    char* p = &textCursor->digitsStart;
    if ((unsigned char)(c6 - 0x30) > 9)
        return -1;
    char* EndPtr2 = 0;
    long result2 = crt_strtol(p, &EndPtr2, 10);
    *endOut = EndPtr2;
    return result2;
}
