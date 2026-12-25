// name: RegisterStaticInitializer_1797c90  // src: GUESS (confidence: low) (static-init thunk; forwards a global object, a code callback, and true to sub_14066c880)
// sub_141797c90: forwards DAT_1420b6528 + ((char*)&sub_14066cc40) callback + true to sub_14066c880 and returns its result.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1420b6528[];
extern "C" void EmptyFunction_6cc40();   // a code address (was DAT_14066cc40, a zero data stub)
extern "C" long long ClearRefCountedArray_6c880(void*, void*, bool);  // 14066c880

extern "C" long long sub_141797c90() {
    try {
        return ClearRefCountedArray_6c880((void*)g_TaskQueueInterface_data, (void*)((char*)&EmptyFunction_6cc40), true);
    } catch (...) {
        throw;
    }
}
