// name: DumpPapyrusUpdates_Execute  // src: EXE (script command table entry 142092810 "DumpPapyrusUpdates": its execute function)
// sub_14037a8b0: calls sub_1409e1dd0 with the pointer global DAT_1421a36e0, returns 1.
#include "global_names.h"  // global names
struct SkyrimVM;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimVM_DumpRegisteredObjects(void*);  // 1409e1dd0

extern "C" char sub_14037a8b0() {
    SkyrimVM_DumpRegisteredObjects(GameVM_pInstance);
    return 1;
}
