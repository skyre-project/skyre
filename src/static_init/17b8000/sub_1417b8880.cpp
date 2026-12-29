// name: InvokeDeferredStaticInitHook  // src: GUESS (confidence: low) (calls function pointer DAT_143356610 with stored argument if set, then clears the argument)
// Calls the hook at DAT_143356610 with DAT_143356608 if set, then clears DAT_143356608.
#include <windows.h>
#include "global_names.h"  // global names
struct Opaque_1417b8880_result;

extern "C" void* DAT_143356610;
extern "C" void* DAT_143356608;

extern "C" void* sub_1417b8880(void) {
    Opaque_1417b8880_result* result;
    try {
        result = (Opaque_1417b8880_result*)(g_bnet_Library_pfnDelete);
        if (result)
            result = (Opaque_1417b8880_result*)(((void* (*)(void*))g_bnet_Library_pfnDelete)(g_bnet_Library_Create_ptr));
        g_bnet_Library_Create_ptr = 0;
    } catch (...) {
        throw;
    }
    return result;
}
