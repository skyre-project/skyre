// name: GetIsUsedItemEquipType_Condition  // src: EXE (script command table entry 142088040 "GetIsUsedItemEquipType": its condition function)
// sub_14032fd30: GetIsUsedItemEquipType-style check; writes 0.0/1.0 to *a4, logs under TLS debug flag, returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSEquipSlot.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESForm;

// Opaque_14032fd30_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032fd30_arg3;

extern "C" void BGSEquipType_GetEquipSlotForForm(void*, TESForm*);  // 1401d7470
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836cb0[];
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141838238[];

extern "C" char sub_14032fd30(TESObjectREFR* self /* src: GUESS (medium) */, BGSEquipSlot* form /* src: GUESS (low) */, Opaque_14032fd30_arg3* arg3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    typedef void* (*fn1_t)(void*);
    *(unsigned long long*)result = 0;
    // Sets result to 1.0 when self's field at +0x40 resolves to the given form.
    // sub_1401d7470 is TESBoundObject::UpdateTypedSubObject.
    if (self && ((fn1_t)BGSEquipType_GetEquipSlotForForm)(self->data.objectReference) == form)
        *(unsigned long long*)result = 0x3ff0000000000000ULL;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    // Debug logging only runs when the TLS debug flag is set.
    if (tlsBlock->systemOutput) {
        double resultValue = *result;  // src: GUESS (medium)
        ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        const char* label = str_false;  // src: GUESS (low)
        if (resultValue > 0.0)
            label = str_true;
        const char* formName = form->GetFormEditorID();  // src: GUESS (low)
        // sub_14090f1b0 is ConsoleLog::PrintLine.
        ConsoleLog_PrintLine(logSink, str_GetIsUsedItemEquipTypeSS, formName, label);
    }
    return 1;
}
