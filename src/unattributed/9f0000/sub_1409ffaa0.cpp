// name: Papyrus_Actor_HasSpell  // src: EXE (Papyrus native registration "Actor"."HasSpell")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
#include "types/Actor.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" char Actor_HasSpell(Actor* a, TESForm* b);  // 1406d7710
extern "C" void Actor_HasShout(void*, void*);  // 1406d7750
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
// HasSpell dispatch on item type byte at +0x1A
extern "C" char sub_1409ffaa0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */) {
    if (form) {
        char itemType = form->formType;  // src: GUESS (high) (type byte at +0x1A)
        if (itemType == 0x16) {
            return Actor_HasSpell(actor, form);
        } else if (itemType == 0x77) {
            return ((char (*)(void*, void*))Actor_HasShout)(actor, form);
        } else {
            SkyrimScript_LogFormError(form, "Invalid parameter passed to HasSpell", self, flags, 2);
            return 0;
        }
    } else {
        self->PostErrorToLogger_2("No Spell or Shout passed to HasSpell", flags, 2);
        return 0;
    }
}
