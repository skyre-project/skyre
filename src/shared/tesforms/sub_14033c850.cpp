// name: HasParentRelationship_Condition  // src: EXE (script command table entry "HasParentRelationship": its condition function)
// sub_14033c850: 1.0 when the relationship between the two references' base forms names self's base form as the parent (+0x20).
#include "types/ConsoleLog.h"
#include "types/BGSRelationship.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_14033c850_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033c850_arg2;

extern "C" void* TESObjectREFR_GetBaseFullName(void* ref);  // 1402f0b30
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14033c850(TESObjectREFR* self /* src: GUESS (high) */, Actor* other /* src: GUESS (high) */, Opaque_14033c850_arg2* arg2 /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    *(long long*)result = 0;
    if (!self)
        return 1;
    TESObjectREFR* actor = nullptr;  // src: GUESS (medium) self when it is an actor
    if (self->formType == 0x3e)
        actor = self;
    if (!actor || !other)
        return 1;
    TESBoundObject* otherBase = other->data.objectReference;  // src: GUESS (medium) base form
    BGSRelationship* selfBase = (BGSRelationship*)(actor->data.objectReference);  // src: GUESS (medium) base form
    BGSRelationship* relationship = selfBase->GetRelationship(otherBase);  // src: GUESS (high)
    if (relationship && (char*)relationship->npc1 == (char*)selfBase)
        *(long long*)result = 0x3ff0000000000000LL;
    if (*(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium) console log
        bool isParent = fabs(*result) > 0.0001;  // src: GUESS (medium)
        const char* otherName = (const char*)TESObjectREFR_GetBaseFullName(other);  // src: GUESS (medium)
        const char* selfName = (const char*)TESObjectREFR_GetBaseFullName(actor);  // src: GUESS (medium)
        if (isParent)
            ConsoleLog_PrintLine(log, "%s is the parent  of %s", selfName, otherName);
        else if (relationship)
            ConsoleLog_PrintLine(log, "%s is the child of %s", selfName, otherName);
        else
            ConsoleLog_PrintLine(log, "%s has no relationship to %s", selfName, otherName);
    }
    return 1;
}
