// name: ClearStaticPointerRange  // src: GUESS (confidence: low) (destroys the global [begin,end range via sub_140117ce0, resets end to begin, returns begin)
// sub_140117490: call sub_140117ce0 on the [first,last) pair, then set last = first and return first.
#include "global_names.h"  // global names
extern "C" void ReleaseRecordBlockRange(void** first, void** last);  // 140117ce0
extern "C" void* DAT_14369ad70;
extern "C" void* DAT_14369ad78;

extern "C" void* sub_140117490() {
    ReleaseRecordBlockRange((void**)g_MenuGlobals_FreeStaticBuffer_vector, (void**)g_ClearStaticPointerRange_ptr);
    g_ClearStaticPointerRange_ptr = g_MenuGlobals_FreeStaticBuffer_vector;
    return g_MenuGlobals_FreeStaticBuffer_vector;
}
