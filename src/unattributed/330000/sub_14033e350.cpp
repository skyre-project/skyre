// name: GetBribeSuccess_Condition  // src: EXE (script command table entry 14208b6f0 "GetBribeSuccess": its condition function)
// Player bribe try: sets *a4 to 1.0 if form is a valid bribe target; logs result if TLS debug flag set.
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" char Actor_CalculateBribeSuccess(void* p);  // 1406882e0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

// Opaque_14033e350_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e350_unused2;

// Opaque_14033e350_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e350_unused3;

extern "C" char sub_14033e350(TESObjectREFR* self /* src: GUESS (high) */, Opaque_14033e350_unused2* unused2 /* src: GUESS (low) */, Opaque_14033e350_unused3* unused3 /* src: GUESS (low) */, double* bribeResult /* src: GUESS (high) */) {
    TESObjectREFR* bribeTarget = 0;  // src: GUESS (medium) set only when form's type byte is 0x3e
    *bribeResult = 0.0;
    if (self) {
        if (self->formType == 0x3e)
            bribeTarget = self;
        if (bribeTarget && Actor_CalculateBribeSuccess(bribeTarget))
            *bribeResult = 1.0;
        // Debug log only when the TLS debug flag is set.
        if (*((unsigned char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
            double absBribeValue = fabs(*bribeResult);  // src: GUESS (medium)
            const char* resultText = "Fail";  // src: GUESS (medium)
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            if (absBribeValue > 0.0001)
                resultText = "Success";
            const char* formName = bribeTarget->GetFullName();  // src: GUESS (medium)
            ConsoleLog_PrintLine(logger, "%s player bribe try: %s", formName, resultText);
        }
    }
    return 1;
}
