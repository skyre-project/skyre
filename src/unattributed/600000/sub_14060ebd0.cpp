// name: JobListManager::WaitForAllJobLists  // src: GUESS (confidence: medium) (Calls the per-list function that callers use after Submit on all 13 job lists, before game reset too)
// sub_14060ebd0: call sub_1406e4c10, then sub_140ebb260 on each of the 13 qwords at DAT_143220a10.
#include "global_names.h"  // global names
extern "C" void sub_1406e4c10();
extern "C" void sub_140ebb260(void* a);
extern "C" char DAT_143220a10[];

extern "C" void sub_14060ebd0() {
    sub_1406e4c10();
    for (unsigned i = 0; i < 0xD; ++i)
        sub_140ebb260(*((char**)g_MainLoop_SetupJobs_data_8 + i));
}
