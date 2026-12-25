// name: EPModSkillUsage_AdvanceObjectHasKeyword_Condition  // src: EXE (script command table entry 14208c280 "EPModSkillUsage_AdvanceObjectHasKeyword": its condition function)
#include "types/BGSKeywordForm.h"
#include "types/BGSKeyword.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include "global_names.h"  // global names
struct TESBoundObject;

namespace {
// Struct_14033eb50_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033eb50_DAT_143230778 {
    unsigned char _pad_0[0x9F8];
    void* unk9F8;  // 9F8
};
static_assert(sizeof(Struct_14033eb50_DAT_143230778) == 0xA00, "Struct_14033eb50_DAT_143230778 layout");
}

// Opaque_14033eb50_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033eb50_arg3;

extern "C" void* TESForm_GetDescription(TESBoundObject* p);  // 1401d8a50
extern "C" PlayerCharacter* DAT_143230778;
extern "C" double DAT_141b5be38;

// Probe-and-set: writes 0 or 1.0 to *result depending on a vtable check; always returns 1.
extern "C" char sub_14033eb50(TESObjectREFR* self /* src: GUESS (low) */, BGSKeyword* target /* src: GUESS (medium) */, Opaque_14033eb50_arg3* arg3 /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    *(long long*)result = 0;
    if (target) {
        BGSKeywordForm* handler = (BGSKeywordForm*)TESForm_GetDescription(((TESBoundObject**)&((Struct_14033eb50_DAT_143230778*)g_pPlayer)->unk9F8)[1]);  // src: GUESS (medium)
        if (handler && ((char (*)(void*, void*))(*(BGSKeywordForm_vtbl**)handler)->HasKeyword)(handler, target)) {
            *result = kDouble_1;
            return 1;
        }
    }
    *result = 0.0;
    return 1;
}
