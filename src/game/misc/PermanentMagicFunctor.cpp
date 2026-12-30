// PermanentMagicFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PermanentMagicFunctor.h
#include "types/MagicItem.h"
#include "types/SpellItem.h"
#include "types/TESForm.h"
#include "types/MagicTarget.h"
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "types/PermanentMagicFunctor.h"
#include "global_names.h"  // global names
struct MagicItem;
struct TESObjectREFR;

namespace {
// Struct_1405cfde0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405cfde0_actor {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405cfde0_actor) == 0x2C, "Struct_1405cfde0_actor layout");
}
extern "C" int DAT_14219e55c;
extern "C" bool MagicItem_IsPermanent(MagicItem*);  // 140150310
extern "C" unsigned int* CreateRefHandle(void*, TESObjectREFR*);  // 14017e640

// sub_1405cfde0  name: PermanentMagicFunctor::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1405cfde0 -- apply object p2 to the controller s[0] when its class (vfn 0x298) matches the allowed ids
// in s+0x10/+0x11 (0xff = default 0xe): set target, reset, bind, compute the handle of s[1], then try to
// start via sub_1405caca0 (validated twice against sub_1405d1470) or fail-stop via sub_1405caae0; record the
// outcome bit in s+0x12.
long long PermanentMagicFunctor::func(TESForm* object /* src: GUESS (medium) */) {
    SKD_FN(1405cfde0);
    if (object == 0) return 1;
    if (MagicItem_IsPermanent((MagicItem*)object) == 0) return 1;
    SpellItem* objSpell = (SpellItem*)object;  // src: GUESS (confidence: medium) (read off the code: object -> SpellItem)
    unsigned objClass = objSpell->GetSpellType();  // src: GUESS (medium)
    unsigned allowedSpell = 0xe;  // src: GUESS (medium)
    unsigned allowedNotSpell = 0xe;  // src: GUESS (medium)
    if (this->isSpellType != 0xff) allowedSpell = this->isSpellType;
    if (this->isNotSpellType != 0xff) allowedNotSpell = this->isNotSpellType;
    if (objClass != allowedSpell) {
        if (allowedSpell != 0xe) return 1;
        if (objClass == allowedNotSpell) return 1;
    }
    MagicCaster* controller = this->caster;  // src: GUESS (high)
    Struct_1405cfde0_actor* actor = (Struct_1405cfde0_actor*)this->actor;  // src: GUESS (medium)
    unsigned char flags = this->flags;
    controller->currentSpell = (MagicItem*)object;
    controller->SetCastingTimerForCharge();
    controller->state = 0;
    controller->SetCurrentSpellImpl((MagicItem*)object);
    int handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
    if (actor != 0 && (actor->refCount & 0x3ff) != 0) {
        int tmp;  // src: GUESS (low)
        CreateRefHandle(&tmp, (TESObjectREFR*)actor);
        handle = tmp;
    }
    controller->desiredTarget = handle;
    char result;  // src: GUESS (medium)
    if (MagicItem_IsPermanent((MagicItem*)object) == 0) {
        result = controller->ReleaseCast(0, 0);
    } else {
        MagicTarget* candidate = 0;  // src: GUESS (low)
        if (actor != 0 ||
            (((MagicItem*)object)->GetDelivery() == 0 &&
             (actor = (Struct_1405cfde0_actor*)controller->GetCasterStatsObject()) != 0)) {
            candidate = (MagicTarget*)((TESObjectREFR*)actor)->GetMagicTarget();
            if (candidate != 0 && candidate->IsSpellTarget((SpellItem*)object) == 0) {
                int tmp = 0;  // src: GUESS (low)
                result = controller->FindTargets(0.0f, (unsigned*)&tmp, 0, flags & 1, 0);
                if (result != 0 && candidate->IsSpellTarget((SpellItem*)object) != 0) {
                    result = 1;
                    goto fin;
                }
            }
        }
        controller->InterruptCast(0);
        result = 0;
    }
fin:
    // Record the outcome in bit 2 and set bit 1 (marks the functor as evaluated).
    this->flags &= 0xfb;
    this->flags |= (unsigned char)((result << 2) | 2);
    return 1;
}
