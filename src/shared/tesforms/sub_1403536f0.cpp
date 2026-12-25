// name: Autosave_Execute  // src: EXE (script command table entry 1420857f0 "Autosave": its execute function)
// sub_1403536f0: if DAT_1420b5488 is set, call sub_140625850(DAT_143223e60, 0xF0000040); always return 1.
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
struct BGSSaveLoadManager;
extern "C" char DAT_1420b5488;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" long long BGSSaveLoadManager_QueueSaveLoadTask(BGSSaveLoadManager* target /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */);  // 140625850

extern "C" char sub_1403536f0(SCRIPT_PARAMETER*) {
    // Gated by a global flag; the call is skipped when it is clear.
    if (bAllowScriptedAutosave_SaveGame)
        BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, 0xF0000040u);
    return 1;
}
