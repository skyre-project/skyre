// name: GetDialogueEmotionValue_Condition  // src: EXE (script command table entry 142087280 "GetDialogueEmotionValue": its condition function)
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140339320_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339320_unusedArg2;

// Opaque_140339320_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339320_unusedArg3;
// sub_140339320: GetEmotionValue -- reads obj vfunc+0x860 into *out as double, debug-logs if TLS flag set; returns 1
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char str_1418380a0[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140339320(Actor* obj /* src: GUESS (medium) */, Opaque_140339320_unusedArg2* unusedArg2 /* src: GUESS (low) */, Opaque_140339320_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    Actor* target = 0;  // src: GUESS (medium) -- obj if its form type byte at +0x1A is 0x3E
    *(unsigned long long*)outValue = 0;
    if (obj && (char)obj->formType == 0x3E)
        target = obj;
    double emotionValue = 0.0;  // src: GUESS (medium) -- result of the vfunc at +0x860
    if (target) {
        // vfunc at +0x860 returns the emotion value
        emotionValue = (double)(int)target->GetEmotionValue();
        *outValue = emotionValue;
    }
    // TLS flag gates the debug log
    if (*(*((char**)__readgsqword(0x58) + g_tls_index) + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetEmotionValueF, emotionValue);
    return 1;
}
