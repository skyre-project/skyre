// name: UnLock_Execute  // src: EXE (script command table entry 142080e80 "UnLock": its execute function)
// sub_140358dc0: call sub_140344ca0 gate, unlock-with-ref-drop path, then optional debug log under TLS flag
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/REFR_LOCK.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_140358dc0_linkedRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140358dc0_linkedRef;

extern "C" unsigned char REFR_LOCK_SetLocked(REFR_LOCK* self, char on);  // 140180d30
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void DoorTeleportData_SetConnectedCellsPublic(void* a, TESObjectREFR* b, unsigned char c);  // 140191c00
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;
extern "C" char str_14183e338[];

extern "C" char sub_140358dc0(SCRIPT_PARAMETER* paramInfo /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* scriptData /* src: GUESS (medium) */, TESObjectREFR* targetRef /* src: GUESS (high) */, TESObjectREFR* containingObj /* src: GUESS (medium) */, Script* script /* src: GUESS (medium) */, ScriptLocals* scriptLocals /* src: GUESS (medium) */, double* resultArg /* src: GUESS (low) */, unsigned* opcodeOffset /* src: GUESS (medium) */) {
    int iUnlockAsOwner /* name src: FO4_PDB */;  // name was: parsedFlag (GUESS low) -- out value from script param parse, gates linked-ref path
    if (!targetRef)
        return 0;
    iUnlockAsOwner = 0;
    if (!Script_ParseParameters(paramInfo, (char*)scriptData, opcodeOffset, targetRef, containingObj, script, scriptLocals, &iUnlockAsOwner))
        return 0;
    REFR_LOCK* lock = (REFR_LOCK*)targetRef->GetLock();  // src: GUESS (high)
    if (lock) {
        REFR_LOCK_SetLocked(lock, 0);
        targetRef->AddLockChange();
        if (iUnlockAsOwner > 0) {
            // also unlock the linked reference when the script asked for it
            Opaque_140358dc0_linkedRef* linkedRef = (Opaque_140358dc0_linkedRef*)((char* (*)(char*))TESObjectREFR_GetTeleport)((char*)targetRef);  // src: GUESS (low)
            if (linkedRef)
                DoorTeleportData_SetConnectedCellsPublic(linkedRef, targetRef, 1);
        }
        targetRef->SetAltered(true);
    }
    // per-thread block; byte at +0x600 is a debug-log enable flag
    ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (tls->systemOutput) {
        ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
        const char* refName = ((const char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)targetRef);  // src: GUESS (medium)
        logger->PrintLine(str_UnlockedS, refName);
    }
    return 1;
}
