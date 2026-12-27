// BSSaveDataSystemUtility__Entry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSaveDataSystemUtility__Entry.h
#include "types/BSSaveDataSystemUtility__Entry.h"
extern "C" void* vtbl_141b51dd0[];

namespace {
// the constructor's member order: each string is a pointer with a 32-bit length
struct SaveEntryText14159acc0 {
    char* data;
    unsigned int length;
    SaveEntryText14159acc0() : data(0), length(0) {}
};
struct SaveEntryBase14159acc0 {
    void* vtbl;                        // 00
    SaveEntryBase14159acc0() { vtbl = vtbl_141b51dd0; }
};
struct SaveEntryBody14159acc0 : SaveEntryBase14159acc0 {
    char name[0x108];                  // 08
    SaveEntryText14159acc0 text[5];    // 110
    unsigned long long unk160, unk168, unk170;
    unsigned int unk178, unk17C, unk180, unk184;
    unsigned short unk188;
    unsigned char unk18A;
    unsigned long long unk190;
    unsigned int unk198;
    SaveEntryBody14159acc0() : unk160(0), unk170(0), unk17C(1), unk180(0), unk184(0), unk188(0), unk18A(0), unk190(0), unk198(3) {}
};
}

// sub_14159acc0  name: BSSaveDataSystemUtility::Entry::Entry  // src: GUESS (confidence: medium) (sets vtable 0x141b51dd0 then zeroes a run of fields; the vtable comment names the class)
// sub_14159acc0: constructor, vtbl 0x141b51dd0 (BSSaveDataSystemUtility::Entry); zeroes the arrays/fields
// body: MUDCRAB (bssystem/BSSaveDataSystemUtility_159acc0.cpp)
BSSaveDataSystemUtility__Entry* BSSaveDataSystemUtility__Entry::Entry() {
    SKD_FN(14159acc0);
    ((SaveEntryBody14159acc0*)this)->SaveEntryBody14159acc0::SaveEntryBody14159acc0();
    return this;
}
