// name: IsInScene_Condition  // src: EXE (script command table entry 14208a2f0 "IsInScene": its condition function)
// sub_14033b980: if a1 is an actor (type 0x3E) with a valid 0x250 result and TLS debug flag set, store 1.0 to *a4 and log scene membership; returns true.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ConsoleLog.h"
#include "types/BGSScene.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033b980_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b980_arg2;

// Opaque_14033b980_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033b980_arg3;

extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_141838a50[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_14033b980(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033b980_arg2* arg2 /* src: GUESS (low) */, Opaque_14033b980_arg3* arg3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    Actor* actor = 0;  // src: GUESS (high)
    *((unsigned long long*)result) = 0;
    // form type byte at 0x1a; only type 0x3E (actor) is handled
    if (self->formType == 0x3e)
        actor = (Actor*)self;
    if (actor) {
        if (actor->GetCurrentScene()) {
            unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
            *((unsigned long long*)result) = 0x3FF0000000000000ULL;  // 1.0
            // per-thread slot table from TEB; flag at +0x600 enables logging
            ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
            if (tlsData->systemOutput) {
                BGSScene* actorResult = actor->GetCurrentScene();  // src: GUESS (low)
                ConsoleLog* scene = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                long long sceneValue = ((long long (*)(void*, ...))(*(BGSScene_vtbl**)actorResult)->GetFormEditorID)(actorResult);  // src: GUESS (low)
                long long actorValue = ((long long (*)(void*, ...))(*(const Actor_vtbl**)(actor))->GetFormEditorID)(actor);  // src: GUESS (low)
                ConsoleLog_PrintLine(scene, str_ActorXIsInSceneX, actorValue, sceneValue);
            }
        }
    }
    return 1;
}
