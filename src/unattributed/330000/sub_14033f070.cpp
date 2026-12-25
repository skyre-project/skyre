// name: IsAttackType_Condition  // src: EXE (script command table entry 14208c460 "IsAttackType": its condition function)
#include "types/TESObjectREFR.h"
#include "skd_ints.h"
struct Actor;

// Opaque_14033f070_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033f070_ctx;

namespace {
// Struct_14033f070_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033f070_owner {
    unsigned char _pad_0[0x38];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_14033f070_owner) == 0x40, "Struct_14033f070_owner layout");
}
extern "C" char* Actor_GetCurrentAttackData(Actor* a);  // 1406ca270
extern "C" char sub_14033f070(TESObjectREFR* self /* src: GUESS (medium) */, s64 ownerKey /* src: GUESS (medium) */, Opaque_14033f070_ctx* ctx /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* refr = 0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    if (self) {
        // only reference type 0x3e is considered
        if (self->formType == 0x3e) refr = self;
        if (refr) {
            Struct_14033f070_owner* owner = (Struct_14033f070_owner*)*(char**)Actor_GetCurrentAttackData((Actor*)refr);  // src: GUESS (medium)
            if (owner && owner->unk38 == ownerKey) {
                *outValue = 1.0;
                return 1;
            }
            *outValue = 0.0;
        }
    }
    return 1;
}
