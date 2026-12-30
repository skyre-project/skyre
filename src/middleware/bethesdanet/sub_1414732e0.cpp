// name: bnet::Entitlements::ParseMode  // src: GUESS (confidence: high) (Parses "A"/"I"/"All" (case-insensitive) into a mode dword at +0 and enable byte at +4; returns a1)
// Parses "A"/"I"/"All" (case-insensitive) into a mode dword at +0 and enable byte at +4; returns a1.
#include <windows.h>
#include <string.h>
#include "global_names.h"

namespace {
// Struct_1414732e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414732e0_p {
    int selection;                          // 00  src: GUESS (low)
    unsigned char isValid;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_1414732e0_p) == 0x8, "Struct_1414732e0_p layout");
}
extern "C" char DAT_141a3f060[];
extern "C" char DAT_1418c0ba8[];
extern "C" char DAT_141817284[];
extern "C" void bnet_StrICmp();  // 14128eb20
extern "C" void* sub_1414732e0(void* self /* src: GUESS (medium) */, const char* a2) {
    typedef int (*StriCmpFn)(const char*, const char*);
    StriCmpFn cmp = (StriCmpFn)bnet_StrICmp;
    Struct_1414732e0_p* p = (Struct_1414732e0_p*)self;
    if (!cmp(DAT_141a3f060, a2)) {
        p->isValid = 1;
        p->selection = 0;
        return self;
    }
    if (!cmp(DAT_1418c0ba8, a2)) {
        p->isValid = 1;
        p->selection = 1;
        return self;
    }
    if (!cmp(str_All, a2)) {
        p->isValid = 1;
        p->selection = 2;
        return self;
    }
    p->isValid = 0;
    return self;
}
