// name: IsInFriendStatewithPlayer_Condition  // src: EXE (script command table entry 14208b1f0 "IsInFriendStatewithPlayer": its condition function)
// Checks whether a form (type 0x3E) is in friend state; writes 1.0/0.0 to out and optionally logs it.
#include "types/Character.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct Actor;
struct PlayerCharacter;
struct TESObjectREFR;

// Opaque_14033fc70_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fc70_arg2;

// Opaque_14033fc70_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fc70_arg3;

extern "C" unsigned int BGSRelationship_GetRelationshipValue(void* a);  // 1403a4ef0
extern "C" unsigned long long PlayerCharacter_GetRelationshipValue(PlayerCharacter* self, TESObjectREFR* obj);  // 140758610
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool Actor_GetBribedbyPlayer(char* a);  // 140675040
extern "C" bool Actor_GetIntimidatedbyPlayer(Actor* a);  // 140674f90

extern "C" char* DAT_143230778;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141839b68[];

extern "C" __declspec(thread) char tls_systemOutput;

extern "C" bool sub_14033fc70(TESObjectREFR* form /* src: GUESS (medium) */, Opaque_14033fc70_arg2* arg2 /* src: GUESS (low) */, Opaque_14033fc70_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESForm* const self_ = form;
    Character* target = 0;  // the form if its type byte is 0x3E  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (form) {
        if (self_->formType == 0x3e)
            target = (Character*)form;
        if (target) {
            // Friend state if either flag check passes or the reaction score reaches the threshold.
            if (Actor_GetBribedbyPlayer((char*)target) || Actor_GetIntimidatedbyPlayer(target) ||
                (int)PlayerCharacter_GetRelationshipValue((PlayerCharacter*)g_pPlayer, target) >= (int)BGSRelationship_GetRelationshipValue((char*)3)) {
                *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0 as double bits
            }
        }
    }
    // Debug log of the result when the thread-local log flag is set.
    if (tls_systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsInFriendStateF, *(double*)outValue);
    return true;
}
