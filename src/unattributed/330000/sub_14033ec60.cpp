// name: EPMagic_SpellHasKeyword_Condition  // src: EXE (script command table entry 14208c320 "EPMagic_SpellHasKeyword": its condition function)
// sub_14033ec60: if a1&&a2 and vcall(a1->[0x40]+0x40)[0x20] is true, *a4=DAT_141b5be38 else *a4=0; returns 1.
#include "types/BGSKeyword.h"
#include "types/BGSKeywordForm.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// Struct_14033ec60_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033ec60_objectReference {
    unsigned char _pad_0[0x40];
    unsigned char keywordForm[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14033ec60_objectReference) == 0x48, "Struct_14033ec60_objectReference layout");
}

// Opaque_14033ec60_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ec60_unusedArg;
extern "C" double DAT_141b5be38;
extern "C" char sub_14033ec60(TESObjectREFR* self, BGSKeyword* keyword /* src: GUESS (low) */, Opaque_14033ec60_unusedArg* unusedArg /* src: GUESS (medium) */, double* outValue /* src: GUESS (low) */) {
    // outValue is zeroed first so the result is 0 unless the check passes
    *outValue = 0;
    if (self && keyword) {
        char* obj = (char*)((Struct_14033ec60_objectReference*)self->data.objectReference)->keywordForm;  // src: GUESS (low)
        if (((BGSKeywordForm*)obj)->HasKeyword(keyword)) {
            *(double*)outValue = kDouble_1;
            return 1;
        }
        *(double*)outValue = 0.0;
    }
    return 1;
}
