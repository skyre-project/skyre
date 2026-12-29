// name: Lock_Execute  // src: EXE (script command table entry 142080e30 "Lock": its execute function)
// sub_140358c70: lock helper; calls lock routines and logs "Locked %s with lock level %d" when TLS flag set.
#include "types/REFR_LOCK.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct REFR_LOCK;
struct TESObjectREFR;

// Opaque_140358c70_linked: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140358c70_linked;

extern "C" unsigned char REFR_LOCK_SetLocked(REFR_LOCK* self, char on);  // 140180d30
extern "C" bool BGSOpenCloseForm_SetOpenState(void* self, char a, char b);  // 1401d9eb0
extern "C" bool TESObjectREFR_GetAction(TESObjectREFR*, unsigned int);  // 1402e7a20
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" void DoorTeleportData_SetConnectedCellsPublic(void* a, TESObjectREFR* b, unsigned char c);  // 140191c00
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e318[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140358c70(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* form /* src: GUESS (high) */, TESObjectREFR* containerRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, int* offset /* src: GUESS (medium) */) {
    int iCount /* name src: FO4_PDB */;  // name was: lockLevel (GUESS medium) (parsed lock level, written to lock obj and logged)
    int extraCount;  // src: GUESS (low) (positive value triggers extra notify)
    if (!form)
        return 0;
    iCount = 0;
    extraCount = 0;
    if (!Script_ParseParameters((char*)self, (char*)data, (unsigned*)offset, form, (long long)containerRef, script, (long long)locals, &iCount, &extraCount))
        return 0;
    if (((unsigned char (*)(char*, int))TESObjectREFR_GetAction)((char*)form, 4))
        BGSOpenCloseForm_SetOpenState(form, 0, 1);
    REFR_LOCK* lockObj = (REFR_LOCK*)form->GetLock();  // src: GUESS (medium) (GetLock result)
    if (!lockObj)
        lockObj = (REFR_LOCK*)form->AddLock();
    if (lockObj) {
        if (iCount)
            lockObj->baseLevel = (char)iCount;
        REFR_LOCK_SetLocked(lockObj, 1);
        form->AddLockChange();
        if (extraCount > 0) {
            Opaque_140358c70_linked* linked = (Opaque_140358c70_linked*)TESObjectREFR_GetTeleport(form);  // src: GUESS (low) (returned by helper)
            if (linked)
                DoorTeleportData_SetConnectedCellsPublic(linked, form, 0);
        }
        form->SetAltered(1);
    }
    // Read per-thread logging flag from the TLS block.
    char* threadLocal = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TLS base)
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium) (TLS slot index)
    char* tlsBase = *(char**)(threadLocal + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) (per-module TLS block)
    if (tlsBase[0x600]) {
        const char* formName = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)form);  // src: GUESS (medium) (name for log)
        ConsoleLog_PrintLine(g_pConsoleLog, str_LockedSWithLockLevelD, formName, iCount);
    }
    return 1;
}
