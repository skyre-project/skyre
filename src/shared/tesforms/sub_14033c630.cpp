// name: HasAssociationType_Condition  // src: EXE (script command table entry 142083b30 "HasAssociationType": its condition function)
#include "types/ConsoleLog.h"
#include "types/BGSAssociationType.h"
#include "types/TESObjectREFR.h"
#include "types/BGSRelationship.h"
#include <math.h>
#include <intrin.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
struct BGSRelationship;
struct TESNPC;
// Checks association between two objects (a1->a2, a3 target), sets *a4 to 1.0 on match, logs via TLS-gated logger.
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" const BGSRelationship* BGSRelationship_GetRelationship(void* self, const TESNPC* otherForm);  // 1403a5290
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_141838d60[];
extern "C" char DAT_141838d80[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
typedef char* (*StrFn)(char*);

extern "C" char sub_14033c630(TESObjectREFR* self /* src: GUESS (medium) */, Actor* targetRef /* src: GUESS (medium) */, BGSAssociationType* assocType /* src: GUESS (high) */, double* outScore /* src: GUESS (medium) */) {
    TESObjectREFR* ownerRef = 0;  // src: GUESS (medium) (object whose formType is 0x3e)
    *outScore = 0.0;
    if (self) {
        if (((char*)self)[0x1a] == 0x3e)
            ownerRef = self;
        if (ownerRef && targetRef && assocType) {
            BGSRelationship* rel = (BGSRelationship*)BGSRelationship_GetRelationship(ownerRef->data.objectReference, (const TESNPC*)targetRef->data.objectReference);  // src: GUESS (medium) (relationship lookup)
            if (rel && ((char*)assocType) == (char*)rel->assocType)
                *outScore = 1.0;
            char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) (thread-local storage base)
            char* threadBlock = *(char**)(tls + (unsigned long long)g_tls_index * 8);  // src: GUESS (low) (per-thread logger block)
            if (threadBlock[0x600]) {
                ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) (logger object)
                StrFn toStr = (StrFn)TESObjectREFR_GetBaseFullName;  // src: GUESS (medium) (form-to-string helper)
                if (fabs(*outScore) <= 0.0001) {
                    char* targetStr = toStr((char*)targetRef);  // src: GUESS (medium) (log argument)
                    char* ownerStr = toStr((char*)ownerRef);  // src: GUESS (medium) (log argument)
                    ConsoleLog_PrintLine(logger, str_SDoesNotHaveTheAssocationToS, ownerStr, targetStr);
                } else {
                    char* targetStr = toStr((char*)targetRef);  // src: GUESS (medium) (log argument)
                    char* ownerStr = toStr((char*)ownerRef);  // src: GUESS (medium) (log argument)
                    ConsoleLog_PrintLine(logger, str_SHasTheAssocationToS, ownerStr, targetStr);
                }
            }
        }
    }
    return 1;
}
