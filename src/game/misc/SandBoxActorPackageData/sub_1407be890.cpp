// name: SandBoxActorPackageData::CheckObjectClass  // src: GUESS (confidence: low) (returns false for form types 0xc/0xd in sandbox states 0 and 5)
// sub_1407be890 -- (this, obj): when this->+0xc is 0 or 5, return false for the two object classes
// sub_14068cbc0(obj) in {0xc, 0xd}; true otherwise.
#include "types/Actor.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/SandBoxActorPackageData.h"

extern "C" unsigned int Actor_GetAttackState(void*);  // 14068cbc0

extern "C" bool sub_1407be890(SandBoxActorPackageData* self, Actor* obj /* src: GUESS (medium) */) {
    unsigned mode = self->currentActivity;  // src: GUESS (low) -- field unk0C, read unsigned
    if (mode == 0 || mode == 5) {  // states that need the object class check
        int formType = Actor_GetAttackState(obj);  // src: GUESS (low)
        mode = formType - 0xc;  // src: GUESS (low)
        if (mode < 2)
            return false;
    }
    return true;
}
