// name: GetTokenValueTypeCode  // src: GUESS (confidence: medium) (switch maps tag values to type codes; case 4 scans string text for '.' to pick float vs int)
#include <stdint.h>

namespace {
// Struct_14142acc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14142acc0_a1 {
    int tokenType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x14];
    unsigned long long text;           // 18  src: GUESS (medium)
    unsigned long long length;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14142acc0_a1) == 0x28, "Struct_14142acc0_a1 layout");
}

// Maps a token/value type tag to an internal type code, scanning numeric text for '.' in case 4.
extern "C" int sub_14142acc0(const Struct_14142acc0_a1* typeTag /* src: GUESS (medium) */) {
    switch ((const int)typeTag->tokenType) {
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4: {
        const char* p = (const char* const)typeTag->text;
        const char* end = p + (const uint64_t)typeTag->length;
        for (; p < end; ++p) {
            if (*p == '.')
                return 5;
        }
        return 4;
    }
    case 5:
        return 6;
    case 6:
        return 7;
    default:
        return 0;
    }
}
