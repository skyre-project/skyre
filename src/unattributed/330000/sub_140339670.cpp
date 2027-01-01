// name: GetActorCrimePlayerEnemy_Condition  // src: EXE (script command table entry 1420879b0 "GetActorCrimePlayerEnemy": its condition function)
#include "types/_nested.h"
#include "types/TESObjectREFR.h"
#include "types/BaseExtraList.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names
struct Opaque_140339670_message;

// Opaque_140339670_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339670_ctx;

// Opaque_140339670_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339670_extra;

extern "C" void* ExtraDataList_GetPlayerCrimeList(void* self);  // 140164df0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141838160[];
extern "C" char DAT_141838198[];

// Crime-enemy check: sets *out to 1.0/0.0 and logs status when TLS debug flag set.
extern "C" char sub_140339670(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140339670_ctx* ctx /* src: GUESS (low) */, Opaque_140339670_extra* extra /* src: GUESS (low) */, double* outValue /* src: GUESS (high) */) {
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    *outValue = 0.0;
    if (self) {
        // Only objects with type byte 0x3E at +0x1A qualify.
        if (self->formType == 0x3E)
            target = self;
        if (target) {
            BaseExtraList* container = (BaseExtraList*)&target->extraList;  // src: GUESS (low)
            if (ExtraDataList_GetPlayerCrimeList(container)) {
                clib::BSSimpleList<void*>* entries = (clib::BSSimpleList<void*>*)ExtraDataList_GetPlayerCrimeList(container);  // src: GUESS (low)
                if (entries->next || entries->item)
                    *outValue = 1.0;
            }
            // Debug-flag check via TLS; logs the status message.
            if (*(unsigned char*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x600LL)) {
                Opaque_140339670_message* message = (Opaque_140339670_message*)str_ThisActorIsAnEnemyOfPlayerBecauseOfCrime;  // src: GUESS (medium)
                if (!(fabs(*outValue) > 0.0001))
                    message = (Opaque_140339670_message*)str_ThisActorIsNotAnEnemyOfPlayerBecauseOfCrime;
                ConsoleLog_PrintLine(g_pConsoleLog, message);
            }
        }
    }
    return 1;
}
