// name: KillActor_Execute  // src: EXE (script command table entry 142081600 "KillActor": its execute function)
// sub_14034f670: dynamic-cast a3 to Actor, run the 0x2f0 vfunc / flag check, then call sub_1406779c0; returns true.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/Actor.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct PlayerCharacter;
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_14034f670(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (low) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* activeScript /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    struct L {
        int a;
        int b;
        long long c;
    } parseResult;  // src: GUESS (medium)
    parseResult.a = -1;
    parseResult.b = -1;
    parseResult.c = 0;
    Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, obj, (long long)sourceRef, activeScript, (long long)locals, (long long)&parseResult.c, &parseResult.a, &parseResult.b);
    Actor* actor = (Actor*)(RTDynamicCast_a97da(obj, 0, (void*)TESObjectREFR_TypeDescriptor, (void*)Actor_TypeDescriptor, 0));  // src: GUESS (medium)
    if (actor && !static_cast<MagicTarget&>(*actor).IsInvulnerable()) {
        if ((void*)actor == g_pPlayer) {
            bool vfuncResult = actor->IsChild();  // src: GUESS (low)
            parseResult.a = vfuncResult ? -1 : parseResult.a;
        }
        // Flag bits 0x1e00000 == 0xe00000 mean the life state needs resetting
        if ((actor->actorState1.lifeState & 0x1e00000) == 0xe00000)
            actor->SetLifeState(0);
        actor->Kill((Actor*)parseResult.c, 0.0f, 1, 0);
    }
    return 1;
}
