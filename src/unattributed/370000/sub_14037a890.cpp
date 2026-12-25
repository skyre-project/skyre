// name: DumpPapyrusStacks_Execute  // src: EXE (script command table entry 1420927c0 "DumpPapyrusStacks": its execute function)
// sub_14037a890: calls sub_1409e1ce0(DAT_1421a36e0) and returns 1
#include "types/SkyrimVM.h"
#include "types/SCRIPT_PARAMETER.h"
#include "global_names.h"  // global names
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" char sub_14037a890(SCRIPT_PARAMETER*) {
    GameVM_pInstance->DumpRunningStacksToLog();
    return 1;
}
