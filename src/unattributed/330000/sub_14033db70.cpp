// name: GetDaysInJail_Condition  // src: EXE (script command table entry 142088680 "GetDaysInJail": its condition function)
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_14033db70_tlsBlock: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14033db70_tlsBlock {
    unsigned char _pad_0[0x600];
    signed char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
};
static_assert(sizeof(Struct_14033db70_tlsBlock) == 0x601, "Struct_14033db70_tlsBlock layout");
}

// Opaque_14033db70_param2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033db70_param2;

// Opaque_14033db70_param3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033db70_param3;
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;
extern "C" char str_1418395b0[];
extern "C" char sub_14033db70(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033db70_param2* param2 /* src: GUESS (low) */, Opaque_14033db70_param3* param3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* matchedObj = 0;  // src: GUESS (medium)
    double floatValue = 0.0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    if (self) {
        if (self->formType == 0x3e) matchedObj = self;
        if (matchedObj) {
            floatValue = (double)(float)(*(unsigned int*)&g_pPlayer->jailSentence);
            *outValue = floatValue;
        }
        // TLS slot holds a per-thread flag block; byte 0x600 gates the log call
        Struct_14033db70_tlsBlock* tlsBlock = (Struct_14033db70_tlsBlock*)__readgsqword(0x58);  // src: GUESS (medium)
        tlsBlock = (Struct_14033db70_tlsBlock*)((char**)tlsBlock)[g_tls_index];
        if (tlsBlock->systemOutput)
            ConsoleLog_PrintLine(g_pConsoleLog, str_PlayerWillServeFDaysInJail, floatValue);
    }
    return 1;
}
