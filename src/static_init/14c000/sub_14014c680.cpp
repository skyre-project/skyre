// name: TESFullName::TESFullName  // src: GUESS (confidence: medium) (sets a vptr, constructs a member at +8, then rebinds the vptr to the base component; all callers are)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14014c680_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14014c680_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char fullName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14014c680_p) == 0x10, "Struct_14014c680_p layout");
}

extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" char DAT_1417e1430[];
extern "C" char DAT_1417df548[];

// BaseFormComponent-derived ctor: set TESFullName vptr, construct base at +8, set BaseFormComponent vptr, return it.
extern "C" void* sub_14014c680(Struct_14014c680_p* p) {
    p->vtbl = TESFullName_vftable;
    ((void (*)(void*))&BSFixedString_Release)((char*)&p->fullName);
    p->vtbl = BaseFormComponent_vftable;
    return BaseFormComponent_vftable;
}
