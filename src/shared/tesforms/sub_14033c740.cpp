// name: HasFamilyRelationship_Condition  // src: EXE (script command table entry 142083b80 "HasFamilyRelationship": its condition function)
// verified against the retail asm 11-10 (TLS +0x600 is tls_systemOutput, as in the sibling sub_14033bfc0); reached in the
// pure build's pov run as a skipped trap stub.
// Condition function: checks whether an actor is a family member of the target actor.
#include "types/BGSRelationship.h"
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_14033c740_unusedArg;

struct BGSRelationship;
struct TESBoundObject;

extern "C" void* DAT_1431dfb70;
extern "C" __declspec(thread) char tls_systemOutput;

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool BGSRelationship_GetFamilyRelationship(BGSRelationship* rel);  // 1403a4b80
extern "C" float ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

namespace {
__forceinline const char* GetRefName(char* ref) {
    return reinterpret_cast<const char* (*)(char*)>(&TESObjectREFR_GetBaseFullName)(ref);
}
}

extern "C" bool sub_14033c740(TESObjectREFR* self /* src: GUESS (medium) */, Actor* targetRef /* src: GUESS (medium) */, Opaque_14033c740_unusedArg* unusedArg /* src: GUESS (high) */, double* result /* src: GUESS (medium) */) {
    (void)unusedArg;
    TESObjectREFR* subjectRef = nullptr;  // src: GUESS (medium) set only when ref+0x1A is type 0x3E
    *result = 0.0;
    if (!self)
        return true;

    if (self->formType == 0x3E)
        subjectRef = self;

    if (subjectRef && targetRef) {
        BGSRelationship* rel = ((BGSRelationship*)subjectRef->data.objectReference)->GetRelationship(*reinterpret_cast<TESBoundObject**>((char*)&targetRef->data));  // src: GUESS (medium) relationship handle returned by lookup
        if (rel && BGSRelationship_GetFamilyRelationship(rel))
            *result = 1.0;

        if (tls_systemOutput) {
            ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) console log object
            if (fabs(*result) > 0.0001) {
                const char* targetName = GetRefName((char*)targetRef);  // src: GUESS (medium) display name of target
                const char* subjectName = GetRefName((char*)subjectRef);  // src: GUESS (medium) display name of subject
                ConsoleLog_PrintLine(log, "%s is a family member of %s", subjectName, targetName);
            } else {
                const char* targetName = GetRefName((char*)targetRef);  // src: GUESS (medium) display name of target
                const char* subjectName = GetRefName((char*)subjectRef);  // src: GUESS (medium) display name of subject
                ConsoleLog_PrintLine(log, "%s is not a family member of %s", subjectName, targetName);
            }
        }
    }
    return true;
}
