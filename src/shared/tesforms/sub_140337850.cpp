// name: IsOwner_Condition  // src: EXE (script command table entry 142084170 "IsOwner": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include <math.h>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names

// Opaque_140337850_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337850_arg3;
// sub_140337850: owner check on form; sets *result=1.0 on match, logs owner/not-owner under TLS debug flag.
extern "C" TESForm* ExtraDataList_GetOwner(void* self);  // 140164570
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837dc0[];
extern "C" char DAT_141837dd0[];

extern "C" char sub_140337850(TESObjectREFR* self /* src: GUESS (low) */, TESForm* owner /* src: GUESS (medium) */, Opaque_140337850_arg3* arg3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    TESForm* ownerForm = owner;  // src: GUESS (medium) [retyped ownerForm -> TESForm: GUESS (confidence: medium), read off the code]
    if (!owner)
        ownerForm = (TESForm*)*(void**)&g_pPlayer->data.objectReference;
    if (self && ownerForm && ExtraDataList_GetOwner(&self->extraList) == ownerForm)
        *result = 1.0;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsIndex];  // src: GUESS (medium)
    if (tlsData->systemOutput) {
        if (fabs(*result) <= 0.0001) {
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            const char* formName = ownerForm->GetFullName();  // src: GUESS (medium)
            logger->PrintLine(str_SIsNotTheOwner, formName);
        } else {
            ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            const char* formName = ownerForm->GetFullName();  // src: GUESS (medium)
            logger->PrintLine(str_SIsTheOwner, formName);
        }
    }
    return 1;
}
