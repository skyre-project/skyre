// TESQuest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESQuest.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TESQuest.cpp.
#include "types/TESQuest.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "mem_tag_rwlock_pair_guards.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <math.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" unsigned char TESQuest_IsFormReserved(unsigned v);
extern "C" unsigned char TESObjectREFR_GetRefRespawns(char* self);
extern "C" unsigned Calendar_GetHoursPassed(void* p);
extern "C" unsigned char Actor_ShouldReset(char* self, unsigned a, char flag);
extern "C" void* DAT_1421a05d0;

// sub_1403d5680  name: TESQuest::CanRefBeAlias  // src: FO4_PDB (order: between 1403d4fa0 and 1403d82d0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 216, here 225)
// static
bool TESQuest::CanRefBeAlias(TESForm* self, char skipTargetCheck /* src: GUESS (low) */, char allowFlag800 /* src: GUESS (low) */, char skipFormIdCheck /* src: GUESS (low) */, char returnFlag800 /* src: GUESS (low) */) {
    SKD_FN(1403d5680);
    TESForm* const form = self;  // src: GUESS (medium)
    bool result = true;  // src: GUESS (medium)
    if (!self || ((form->formFlags >> 5) & 1) || (*(char*)&self->inGameFormFlags & 1) || (!skipFormIdCheck && TESQuest_IsFormReserved(form->formID)))
        return false;
    if (!skipTargetCheck) {
        Actor* target = 0;  // src: GUESS (low)
        if ((char)self->formType == 0x3e)
            target = (Actor*)self;
        if (target) {
            // virtual slot 0x4c8 gates the remaining checks
            if (((TESObjectREFR*)target)->IsDead(0)) {
                if (!TESObjectREFR_GetRefRespawns((char*)target))
                    return false;
                unsigned int token = Calendar_GetHoursPassed(Calendar_pInstance);  // src: GUESS (low)
                if (!Actor_ShouldReset((char*)target, token, 0))
                    return false;
            }
        }
    }
    if (!allowFlag800) {
        result = (form->formFlags & 0x800) == 0;
        if ((form->formFlags & 0x800) != 0)
            return result;
    }
    if (returnFlag800)
        return result;
    return (form->formFlags & 0x800000) == 0;
}
