// name: Papyrus_Game_AdvanceSkill  // src: EXE (Papyrus native registration "Game"."AdvanceSkill")
// sub_140a23d20: skill advancement dispatcher; validates skill AV and forwards a message or advance call via vtables.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a23d20_actorValueName: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a23d20_actorValueName {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a23d20_actorValueName) == 0x8, "Struct_140a23d20_actorValueName layout");
}

extern "C" unsigned int ActorValueList_LookupActorValueByName(void* s);  // 140443320: ActorValueList::LookupActorValueByName
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" PlayerCharacter* DAT_143230778;

extern "C" __int64 sub_140a23d20(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int msgSource /* src: GUESS (low) */, __int64 unused3 /* src: GUESS (low) */, Struct_140a23d20_actorValueName* actorValueName /* src: GUESS (medium) */, float amount /* src: GUESS (medium) */) {
    char Buffer[256];
    unsigned int avIndex = ActorValueList_LookupActorValueByName(actorValueName->name);  // src: GUESS (medium)
    // Skill range starts 6 entries into the actor value list; the 0x11 bound is the skill count minus one.
    unsigned int skillIndex = avIndex - 6;  // src: GUESS (medium)
    const char* message;  // src: GUESS (medium)
    if (skillIndex <= 0x11) {
        if (amount > 0.0f) {
            PlayerCharacter* obj = g_pPlayer;  // src: GUESS (medium)
            // vtable slot 0x7B8 is the singleton's advance-skill entry point.
            return ((__int64 (*)(void*, unsigned int, unsigned int, int, int))(*(const PlayerCharacter_vtbl**)(obj))->UseSkill)(obj, avIndex, skillIndex, 0, 0);
        }
        message = "Invalid skill advancement amount, must be positive.";
    } else {
        // AV is outside the skill range; report it by name.
        crt_sprintf_s_18990(Buffer, 0x100, "Actor value \"%s\" is not a Skill.", (char*)actorValueName->name);
        message = Buffer;
    }
    // Slot 0x10 on self reports the message back to the caller.
    return ((__int64 (*)(void*, const char*, unsigned int, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, message, msgSource, 2);
}
