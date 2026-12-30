// name: CompareFormEditorIDs  // src: GUESS (confidence: low) (strcmp-style loop over two objects' string getters via obj+0xd8 vfunc +0x28; returns 0/-1/1)
// Compares two string-returning objects (vfunc +0x28 at obj+0xd8); returns 0 if equal, else -1/1.
#include <stddef.h>

namespace {
// Struct_1403c9400_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403c9400_unk00 {
    unsigned char _pad_0[0xD8];
    char* unkD8;  // D8
};
static_assert(sizeof(Struct_1403c9400_unk00) == 0xE0, "Struct_1403c9400_unk00 layout");
}

namespace {
// Struct_1403c9400_lhs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403c9400_lhs {
    Struct_1403c9400_unk00* namedForm;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1403c9400_lhs) == 0x8, "Struct_1403c9400_lhs layout");
}

extern "C" int sub_1403c9400(Struct_1403c9400_lhs* lhs /* src: GUESS (medium) */, Struct_1403c9400_lhs* rhs /* src: GUESS (medium) */) {
    if (!lhs->namedForm || !rhs->namedForm)
        return 0;
    // Each object's +0xd8 subobject exposes a virtual getter (+0x28) returning a C string.
    char* rhsStr = (*(char* (**)(void*))(rhs->namedForm->unkD8 + 0x28))(&rhs->namedForm->unkD8);  // src: GUESS (medium)
    char* lhsStr = (*(char* (**)(void*))(lhs->namedForm->unkD8 + 0x28))(&lhs->namedForm->unkD8);  // src: GUESS (medium)
    ptrdiff_t delta = rhsStr - lhsStr;  // src: GUESS (high)
    // Walk lhsStr; rhsStr is addressed as lhsStr[delta] so both advance in lockstep.
    for (;;) {
        char ch = *lhsStr;  // src: GUESS (high)
        if (ch != lhsStr[delta])
            break;
        ++lhsStr;
        if (!ch)
            return 0;
    }
    return (unsigned char)*lhsStr < (unsigned char)lhsStr[delta] ? -1 : 1;
}
