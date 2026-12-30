// name: BSPlatform::ContentId::ToNumber_AndRelease  // src: GUESS (confidence: medium) (returns std::stoull(name or "Default") when the name length is 1..31, else 0; releases two members)
// sub_14125b260: returns sub_14125b090(name or "Default") when the name length is 1..31, else 0; releases two members.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14125b260_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125b260_self {
    unsigned char _pad_0[0x8];
    char* numberText;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14125b260_self) == 0x20, "Struct_14125b260_self layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" unsigned long long std_stoull(const char* s);  // 14125b090
extern "C" char DAT_141b58020[];

namespace {
struct ReleaseGuard {
    char* self;
    ~ReleaseGuard() {
        FreeBlockAndNull((void**)(self + 0x18));
        FreeBlockAndNull((void**)(self + 0x8));
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14125b260(Struct_14125b260_self* self) {
    ReleaseGuard g{(char*)self};
    char* r8 = self->numberText;
    const char* rdx = r8 ? r8 : str_Empty_19;
    unsigned long long textLength = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++textLength;
    } while (rdx[textLength]);
    if (textLength - 1 <= 0x1E) {
        const char* numberText = r8 ? r8 : str_Empty_19;
        unsigned long long parsedNumber = std_stoull(numberText);
        return parsedNumber;
    }
    return 0;
}
