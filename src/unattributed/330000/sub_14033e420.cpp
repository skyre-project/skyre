// name: GetIntimidateSuccess_Condition  // src: EXE (script command table entry 14208b740 "GetIntimidateSuccess": its condition function)
// sub_14033e420: intimidate check; sets *out to 0/1 and logs Success/Fail when TLS debug flag at +0x600 is set
#include "types/TESForm.h"
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include <windows.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_14033e420_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e420_unusedA2;

// Opaque_14033e420_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e420_unusedA3;

namespace {
// Struct_14033e420_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14033e420_tlsBlock {
    unsigned char _pad_0[0x600];
    unsigned char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x7];
};
static_assert(sizeof(Struct_14033e420_tlsBlock) == 0x608, "Struct_14033e420_tlsBlock layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418397f8[];
extern "C" char DAT_141839800[];
extern "C" char DAT_141839820[];

extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

extern "C" char sub_14033e420(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033e420_unusedA2* unusedA2 /* src: GUESS (low) */, Opaque_14033e420_unusedA3* unusedA3 /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    Actor* target = 0;  // src: GUESS (medium)
    *out = 0.0;
    if (self) {
        if (self->formType == 0x3e)
            target = (Actor*)self;
        if (target && target->CalculateIntimidateSuccess())
            *out = 1.0;
        // TLS slot holds the per-thread block that carries the debug flag at +0x600
        Struct_14033e420_tlsBlock* tlsBlock = (Struct_14033e420_tlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        if (tlsBlock->systemOutput) {
            double absValue = *out;  // src: GUESS (medium)
            unsigned long long bits = *(unsigned long long*)&absValue & 0x7FFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
            absValue = *(double*)&bits;
            const char* resultStr = str_Success;  // src: GUESS (low)
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            if (absValue > 0.0001)
                resultStr = str_Fail;
            const char* formName = target->GetFullName();  // src: GUESS (medium)
            ConsoleLog_PrintLine(logger, str_SPlayerIntimidateTryS, formName, resultStr);
        }
    }
    return 1;
}
