// name: EPAlchemyEffectHasKeyword_Condition  // src: EXE (script command table entry 142088720 "EPAlchemyEffectHasKeyword": its condition function)
// sub_14033ed80: zero out double*, if rdx and obj at g->0xBA0 passes vfunc+0x20 then *a4 = 1.0; returns true
#include "types/BGSKeyword.h"
#include "types/Struct_14033ed80.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_14033ed80_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033ed80_unk40 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14033ed80_unk40) == 0x28, "Struct_14033ed80_unk40 layout");
}

// Opaque_14033ed80_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033ed80_unused3;
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: EVID1 rows_globals: ALLOC_NORTTI_STORE+ALLOC_STORE)

extern "C" char sub_14033ed80(TESObjectREFR* self /* src: GUESS (low) */, BGSKeyword* target /* src: GUESS (low) */, Opaque_14033ed80_unused3* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *(unsigned long long*)outValue = 0;
    if (target) {
        Struct_14033ed80* obj = (Struct_14033ed80*)(*(char**)&g_pPlayer->currentAlchemyEffect);  // src: GUESS (medium)
        if (obj && (*(unsigned char (**)(void*))((Struct_14033ed80_unk40*)obj->unk40)->unk20)(&obj->unk40)) {
            *outValue = 1.0;
            return 1;
        }
        *outValue = 0.0;
    }
    return 1;
}
