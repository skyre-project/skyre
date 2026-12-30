// name: SetLastExtDoorActivated_Execute  // src: EXE (script command table entry 1420898a0 "SetLastExtDoorActivated": its execute function)
// sub_1403539f0: script command handler forwarding form handle to sub_1406f6e10
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct AIProcess;
struct TESObjectREFR;

namespace {
// Struct_1403539f0_pTarget: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403539f0_pTarget {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403539f0_pTarget) == 0x2C, "Struct_1403539f0_pTarget layout");
}
extern "C" unsigned int DAT_14219e55c;
extern "C" PlayerCharacter* DAT_143230778;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void AIProcess_SetDoorActivated(AIProcess* a, void* b, void* c);  // 1406f6e10

extern "C" bool sub_1403539f0(SCRIPT_PARAMETER* self, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* script, ScriptLocals* ctx, double* afReturnValue /* name src: FO4_PDB */, unsigned* auiOffset /* name src: FO4_PDB */) {
    // ParseParameters writes the resolved form pointer through &form
    TESForm* pTarget /* name src: FO4_PDB */ = nullptr;  // name was: form (GUESS medium)
    if (!Script_ParseParameters(self, (char*)data, auiOffset, apRefObject, apContainer, script, ctx, &pTarget))
        return false;

    unsigned int handle;
    // form with flags & 0x3FF set goes through the handle lookup; otherwise use the global handle
    if (!pTarget || (((Struct_1403539f0_pTarget*)pTarget)->refCount & 0x3FF) != 0)
        CreateRefHandle(&handle, (TESObjectREFR*)pTarget);
    else
        handle = BSUntypedPointerHandle_16_10_hNull;

    AIProcess_SetDoorActivated(g_pPlayer->currentProcess, &handle, nullptr);
    return true;
}
