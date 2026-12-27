// BSScript__ZeroFunctionArguments: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ZeroFunctionArguments.h
#include "types/BSScript__ZeroFunctionArguments.h"
#include "skd_ints.h"

namespace {
// Struct_141496d10_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141496d10_entry {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141496d10_entry) == 0x18, "Struct_141496d10_entry layout");
}
extern "C" void BSScript_ZeroFunctionArguments_dtor(void** a);  // 141496cf0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct Variant;
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00

// sub_140384d40  name: BSScript::ZeroFunctionArguments::`scalar deleting destructor'  // src: LE_MAP (??_GZeroFunctionArguments@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::ZeroFunctionArguments)
// sub_140384d40: calls sub_141496cf0(this); if (flags & 1) sub_1415a743c(this, 8); returns this.
BSScript__ZeroFunctionArguments* BSScript__ZeroFunctionArguments::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140384d40);
    BSScript_ZeroFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 requests the extra call with argument 8
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// Struct_141496d10_args: the argument block: entry array pointer at +8, entry count at +0x18; src: SHAPE (class not known)
struct Struct_141496d10_args {
    unsigned char _pad_0[8];
    Variant* unk08;
    unsigned char _pad_10[8];
    unsigned int unk18;
    unsigned char _pad_1C[4];
};
static_assert(sizeof(Struct_141496d10_args) == 0x20, "Struct_141496d10_args layout");
// sub_141496d10  name: BSScript::ZeroFunctionArguments::operator()  // src: LE_MAP (??RZeroFunctionArguments@BSScript@@UBE_NAAV?$BSScrapArray@VVariable@BSScript@@@@@Z, matched by vtable slot 0x1 of BSScript::ZeroFunctionArguments)
// sub_141496d10: iterate count entries at a2->+8 (stride 0x10) calling sub_141491a00, zero count, return true
char BSScript__ZeroFunctionArguments::ClearArgs(long long args /* src: GUESS (medium) */) {
    SKD_FN(141496d10);
    Struct_141496d10_args* a = (Struct_141496d10_args*)args;  // src: GUESS (medium) (args block: array pointer at +8, count at +0x18)
    Variant* entry = a->unk08;  // src: GUESS (medium)
    unsigned int count = a->unk18;  // src: GUESS (medium)
    if (entry && count) {
        // entries are 0x10 bytes each; byte-stepped pointer keeps the stride explicit
        u64 remaining = count;  // src: GUESS (medium)
        do {
            BSScript_Variable_Cleanup(entry);
            entry = (Variant*)((Struct_141496d10_entry*)entry)->unk10;
            --remaining;
        } while (remaining);
    }
    a->unk18 = 0;
    return 1;
}
