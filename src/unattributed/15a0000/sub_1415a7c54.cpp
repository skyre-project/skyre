// name: CleanupGlobalSyncObjects  // src: GUESS (confidence: medium) (deletes global critical section, closes global handle if non-null, module teardown)
// Deletes global critical section and closes global handle if set (module cleanup).
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369a230[];
extern "C" HANDLE DAT_14369a260;

extern "C" void sub_1415a7c54(void) {
    DeleteCriticalSection((LPCRITICAL_SECTION)g_crt_Init_thread_wait_data);
    if (g_InitConditionVariableApi_a7948_ptr)
        CloseHandle(g_InitConditionVariableApi_a7948_ptr);
}
