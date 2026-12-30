// name: IsInDialogueWithPlayer_Condition  // src: EXE (script command table entry 142083860 "IsInDialogueWithPlayer": its condition function)
#include "types/TESForm.h"
#include "types/_enums.h"
#include "types/MenuTopicManager.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names

// Opaque_14033bfc0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bfc0_arg2;

// Opaque_14033bfc0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033bfc0_arg3;

extern "C" unsigned char Actor_IsInDialoguewithPlayer(char* self);  // 140672e00

extern "C" MenuTopicManager* DAT_1431df408;
extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

// sub_14033bfc0: condition function GetIsUsedItem / IsInDialogueWithPlayer
extern "C" bool sub_14033bfc0(TESObjectREFR* self, Opaque_14033bfc0_arg2* arg2 /* src: GUESS (low) unused condition argument */, Opaque_14033bfc0_arg3* arg3 /* src: GUESS (low) unused condition argument */, double* outValue /* src: GUESS (medium) */) {
    TESForm* actor = nullptr;  // src: GUESS (high) actor-character view of self
    *outValue = 0.0;
    if (self->formType == FormType::kActorCharacter)
        actor = self;

    if (actor) {
        // Actor branch: report whether the actor is in dialogue with the player.
        if (Actor_IsInDialoguewithPlayer((char*)actor)) {
            *outValue = 1.0;
            if (tls_systemOutput) {
                ConsoleLog* logObj = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink
                const char* name = actor->GetFormEditorID();  // src: GUESS (medium) actor name
                logObj->PrintLine("Actor %s is in dialogue state with player.", name);
            }
        } else if (tls_systemOutput) {
            ConsoleLog* logObj = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink
            const char* name = actor->GetFormEditorID();  // src: GUESS (medium) actor name
            logObj->PrintLine("Actor %s is not in dialogue state with player.", name);
        }
    } else {
        // Non-actor branch: only talking activators can be in dialogue via a speaker handle.
        TESBoundObject* baseForm = self->data.objectReference;  // src: GUESS (medium) base form of reference
        if (baseForm->formType == FormType::kTalkingActivator) {
            unsigned int speakerHandle = MenuTopicManager_pInstance->speaker;  // src: GUESS (medium) current speaker handle
            unsigned int refHandle;  // src: GUESS (medium) handle resolved from self
            if (speakerHandle == *self->GetHandle(&refHandle)) {
                *outValue = 1.0;
                if (tls_systemOutput) {
                    ConsoleLog* logObj = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink
                    const char* name = self->GetFormEditorID();  // src: GUESS (medium) editor ID
                    logObj->PrintLine("Reference %s is in dialogue state with player.", name);
                }
            } else if (tls_systemOutput) {
                ConsoleLog* logObj = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) log sink
                const char* name = self->GetFormEditorID();  // src: GUESS (medium) editor ID
                logObj->PrintLine("Reference %s is not in dialogue state with player.", name);
            }
        }
    }
    return true;
}
