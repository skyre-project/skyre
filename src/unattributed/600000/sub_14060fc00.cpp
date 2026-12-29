// name: InitializeSystemHandlers  // src: GUESS (confidence: low) (stores argument to a global, calls two init helpers, installs a handler pointer at +0x6B0, returns a)
// Stores its argument to DAT_143220b68, calls two init helpers, sets a handler pointer at +0x6b0 of the second result, returns the argument.
#include "types/BSGameDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include "global_names.h"  // global names

// Opaque_14060fc00_instance: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060fc00_instance;
extern "C" void* DAT_143220b68;
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" void sub_14060fc70(void* a1);

extern "C" void* sub_14060fc00(Opaque_14060fc00_instance* instance /* src: GUESS (low) */) {
    try {
        // Publish the argument as a global before the init helpers run.
        g_Main_ptr = instance;
        BSWin32SystemUtility_func();
        *(void**)&((BSGameDataSystemUtility*)(BSGameDataSystemUtility_QInstance()))->searchPathAddedCallback = (void*)sub_14060fc70;
    } catch (...) {
        throw;
    }
    return instance;  // src: GUESS (low)
}
