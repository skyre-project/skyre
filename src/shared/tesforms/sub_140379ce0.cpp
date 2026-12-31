// name: GetDistanceFromActorsPath_Execute  // src: EXE (script command table entry 142091d70 "GetDistanceFromActorsPath": its execute function)
// GetDistanceFromActorsPath script handler: parse args, compute ref-to-path distance, log results.
#include "types/TESForm.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/ConsoleLog.h"
#include "types/BSPathingLocation.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct Pathing;

// Opaque_140379ce0_actorName: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140379ce0_actorName;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* Pathing_MakePathingLocation(Pathing* a, void* b, const TESObjectREFR* c);  // 1404d7280
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" bool Actor_ComputeDistanceFromPathAndGoal_a6ea0(void* a, BSPathingLocation* b, void* c);  // 1406a6ea0
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" Pathing* DAT_1431df208;
extern "C" void* DAT_1431dfb70;
extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" char DAT_141844d60[];

namespace {
struct Buf48 {
    char d[48];
    ~Buf48() { BSPathingLocation_dtor_b6ab0(d); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140379ce0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, char* apCompiledParams /* name src: FO4_PDB */, unsigned* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    long long parsedArgs[2];  // src: GUESS (medium)
    TESForm* checkedActor = 0;
    parsedArgs[1] = 0xFFFFFFFFFFFFFFFEull;
    parsedArgs[0] = 0;
    if (!Script_ParseParameters(apParameters, apCompiledParams, auiOffset, (TESObjectREFR*)apRefObject, apContainer, apScript, apScriptLocals, &parsedArgs[0])) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Could not parse parameters");
        return 0;
    }
    TESForm* actor = (TESForm*)parsedArgs[0];  // src: GUESS (medium)
    if (!actor) goto L9;
    if ((char)actor->formType == 0x3e) checkedActor = actor;
    if (!checkedActor) goto L9;
    {
        float pathData[7];  // src: GUESS (medium) closest point, distances along path
        bool found;  // src: GUESS (medium)
        pathData[0] = NiPoint3_INFINITY_POINT3;
        pathData[1] = g_ConstructElem34Range_float;
        pathData[2] = g_ConstructElem34Range_float_2;
        _mm_storeu_ps(&pathData[3], _mm_loadu_ps((const float*)kVec4_Max));
        {
            Buf48 nameBuf;  // src: GUESS (low)
            BSPathingLocation* refPathData = (BSPathingLocation*)Pathing_MakePathingLocation(Pathing_pInstance, nameBuf.d, (const TESObjectREFR*)apRefObject);  // src: GUESS (low)
            found = Actor_ComputeDistanceFromPathAndGoal_a6ea0(actor, refPathData, &pathData[0]);
        }
        if (found) {
            int actorFormID = actor->formID;  // src: GUESS (medium)
            int refFormID = apRefObject[5];  // src: GUESS (medium)
            ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            Opaque_140379ce0_actorName* actorName = (Opaque_140379ce0_actorName*)actor->GetFormEditorID();  // src: GUESS (medium)
            void* refName = (void*)((TESObjectREFR*)apRefObject)->GetFormEditorID();  // src: GUESS (medium)
            ConsoleLog_PrintLine(logStream, "Distance between Ref %s (%08x) and Actor %s (%08x):", refName, refFormID, actorName, actorFormID);
            ConsoleLog_PrintLine(g_pConsoleLog, "Distance from ref to path: %f units", (double)pathData[3]);
            ConsoleLog_PrintLine(g_pConsoleLog, "Closest point on path: %f, %f, %f", (double)pathData[0], (double)pathData[1], (double)pathData[2]);
            ConsoleLog_PrintLine(g_pConsoleLog, "Distance from start of path to point on path: %f units", (double)pathData[5]);
            ConsoleLog_PrintLine(g_pConsoleLog, "Distance from point on path to goal of path: %f units", (double)pathData[6]);
            return 1;
        }
        {
            ConsoleLog* logStream2 = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
            void* actorName2 = (void*)actor->GetFormEditorID();  // src: GUESS (medium)
            logStream2->PrintLine("GetDistanceFromActorsPath - Actor %s does not have valid path data", actorName2);
        }
        return 0;
    }
L9:
    ConsoleLog_PrintLine(g_pConsoleLog, "GetDistanceFromActorsPath must have an actor as the target");
    return 0;
}