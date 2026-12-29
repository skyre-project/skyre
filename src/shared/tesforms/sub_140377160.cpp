// name: MoveToQuestTarget_Execute  // src: EXE (script command table entry 14208ef80 "MoveToQuestTarget": its execute function)
// sub_140377160: console command handler for indexed target action
#include "types/TESQuest.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/NiRefObject.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESQuest;
struct TESQuestTarget;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void Script_MoveToFunctionBase(void* mgr, void* target, float a3, float a4, float a5);  // 1403595b0
extern "C" unsigned int* TESQuestTarget_GetTargetRef(TESQuestTarget* self, void* out, char flag, TESQuest* src);  // 1403e2be0
extern "C" unsigned char PlayerCharacter_GetQuestTargetArray(void* self, void* a2, void* a3);  // 14074ae00
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" char* DAT_143230778;

namespace {
struct TargetArray {
    char** data;
    uint64_t unk08;
    int count;
};

struct RefGuard {
    char* p;
    __forceinline explicit RefGuard(char* ptr) : p(ptr) {}
    __forceinline ~RefGuard() noexcept {
        if (p) {
            char* ref = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(ref + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)ref)->DeleteThis();
            }
        }
    }
};
}  // namespace

extern "C" bool sub_140377160(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* extraArg3 /* src: GUESS (low) */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESQuest* /* src: FO4_PDB */ pquest /* name src: FO4_PDB */ = 0;  // name was: targetOwner (GUESS medium)
    int targetIndex = 1;  // src: GUESS (medium)

    if (!Script_ParseParameters((char*)apParameters, (char*)data, auiOffset, extraArg3, (long long)apContainer, apScript, (long long)apScriptLocals, &pquest, &targetIndex))
        return false;

    if (!pquest)
        return true;

    unsigned long long arrPtr = 0;  // src: GUESS (medium)
    if (!PlayerCharacter_GetQuestTargetArray(g_pPlayer, &pquest, &arrPtr) || !arrPtr) {
        ConsoleLog_PrintLine(g_pConsoleLog, "No current targets");
        return true;
    }

    TargetArray* arr = (TargetArray*)arrPtr;  // src: GUESS (medium)
    int count = arr->count;  // src: GUESS (medium)
    if (!count) {
        ConsoleLog_PrintLine(g_pConsoleLog, "No current targets");
        return true;
    }

    int idx = targetIndex;  // src: GUESS (medium)
    if (idx <= 0 || idx > count) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Target index out of bounds.  Must be between 1 and %d", count);
        return true;
    }

    unsigned handleTmp;  // src: GUESS (low)
    unsigned* h = TESQuestTarget_GetTargetRef((TESQuestTarget*)arr->data[idx - 1], &handleTmp, 1, pquest);  // src: GUESS (medium)

    char* outRef = nullptr;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(h, &outRef);
    RefGuard guard(outRef);  // src: GUESS (medium)
    if (guard.p) {
        Script_MoveToFunctionBase(g_pPlayer, guard.p, 0.0f, 0.0f, 0.0f);
    }
    return true;
}
