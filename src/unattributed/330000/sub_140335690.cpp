// name: GetStaminaPercentage_Condition  // src: EXE (script command table entry 142081290 "GetStaminaPercentage": its condition function)
// sub_140335690: GetStaminaPercentage probe; stores percent as double, logs if TLS debug flag set; returns 1.
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

// Opaque_140335690_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335690_arg2;

// Opaque_140335690_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335690_arg3;

// Opaque_140335690_gsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140335690_gsBase;

extern "C" float Actor_GetStaminaPercentage(Actor* self);  // 140679a70
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836eb0[];

extern "C" char sub_140335690(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140335690_arg2* arg2 /* src: GUESS (low) */, Opaque_140335690_arg3* arg3 /* src: GUESS (low) */, double* outPercent /* src: GUESS (medium) */) {
    if (self) {
        TESObjectREFR* target = 0;  // src: GUESS (medium)
        // byte at +0x1A acts as a type tag; only accept it when it is 0x3E
        if (((char*)self)[0x1a] == 0x3e)
            target = self;
        if (target) {
            float percent = Actor_GetStaminaPercentage((Actor*)target);  // src: GUESS (medium)
            Opaque_140335690_gsBase* gsBase = (Opaque_140335690_gsBase*)__readgsqword(0x58);  // src: GUESS (medium)
            char* tlsBlock = ((char**)gsBase)[g_tls_index];  // src: GUESS (medium)
            double percentD = percent;  // src: GUESS (medium)
            *outPercent = percentD;
            // TLS debug flag gates the log call
            if (tlsBlock[0x600])
                ConsoleLog_PrintLine(g_pConsoleLog, str_GetStaminaPercentageF, percentD);
        }
    }
    return 1;
}
