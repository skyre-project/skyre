// BGSLocalizedStringIL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLocalizedStringIL.h
#include "types/BGSLocalizedStringIL.h"
#include <string.h>
#include "skd_ints.h"
extern "C" long long BSFixedString_length(char* const* self);
namespace {
// Struct_14020db80_text: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020db80_text {
    unsigned char _pad_0[0xD];
    unsigned char textAfterID[0x3];  // 0D  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020db80_text) == 0x10, "Struct_14020db80_text layout");
}

// sub_14020dbd0  name: BGSLocalizedStringIL::QLength  // src: FO4_PDB (?QLength@BGSLocalizedStringIL@@QEBAIXZ, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 4.0)
// sub_14020dbd0: calls sub_140eb1380; if *a1 starts with "<ID=", returns (u32)result - 0xD, else result.
long long BGSLocalizedStringIL::QLength() {
    SKD_FN(14020dbd0);
    char* const* name /* src: GUESS (medium) */ = (char* const*)this;
    s64 result = BSFixedString_length(name);  // src: GUESS (low) [retyped result -> s64: GUESS (confidence: low), read off the code]
    unsigned int formId = (unsigned int)result;  // src: GUESS (medium)
    if (*name) {
        // "<ID=0x...>" style names encode a form id; strip the 0xD offset
        if (!strncmp(*name, "<ID=", 4))
            formId -= 0xD;
        return formId;  // src: GUESS (low)
    }
    return result;
}

// sub_14020db80  name: BGSLocalizedStringIL::QString  // src: FO4_PDB (?QString@BGSLocalizedStringIL@@QEBAPEBDXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 5.6 above the next one)
// sub_14020db80: if *a1 starts with "<ID=", return *a1+13, else return *a1 (null-safe).
const char* BGSLocalizedStringIL::QString() {
    SKD_FN(14020db80);
    const char** str /* src: GUESS (medium) */ = (const char**)this;
    const Struct_14020db80_text* text = (Struct_14020db80_text*)*str;  // src: GUESS (medium)
    bool hasIdPrefix = false;  // src: GUESS (high)
    if (text)
        hasIdPrefix = strncmp((const char*)text, "<ID=", 4) == 0;
    const char* afterPrefix = (const char*)&text->textAfterID;  // src: GUESS (high)
    return (!hasIdPrefix) ? (const char*)text : afterPrefix;  // src: GUESS (low)  // src: GUESS (low)
}
