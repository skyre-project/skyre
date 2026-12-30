// name: GetDialogueEmotion_Condition  // src: EXE (script command table entry 142087230 "GetDialogueEmotion": its condition function)
// GetEmotion: writes emotion value (or -1.0 if flag clear) to *a4, logs if TLS debug flag set; returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_140339270_reserved2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339270_reserved2;

// Opaque_140339270_reserved3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339270_reserved3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838088[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140339270(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140339270_reserved2* reserved2 /* src: GUESS (low) */, Opaque_140339270_reserved3* reserved3 /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    Actor* actor = 0;  // src: GUESS (medium)
    *outValue = 0.0;
    if (self && self->formType == 0x3e)
        actor = (Actor*)self;
    double emotionValue = 0.0;  // src: GUESS (medium)
    if (actor) {
        int emotion = ((int (*)(void*))(*(const Actor_vtbl**)(actor))->GetEmotionType)(actor);  // src: GUESS (medium)
        emotionValue = emotion;
        *outValue = emotionValue;
        if ((actor->boolBits & 0x20000000) == 0) {
            emotionValue = -1.0;
            *outValue = -1.0;
        }
    }
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if ((char)tls->systemOutput != 0)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetEmotionF, emotionValue);
    return 1;
}
