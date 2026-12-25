// name: RegisterStaticInitHandler  // src: GUESS (confidence: low) (static_init folder; forwards a global object, a callback and true to one registration helper)
// sub_141797bb0: forwards DAT_1420b64f8, nullsub_231 and true to sub_14066c880 and returns its result.
#include "global_names.h"  // global names
extern "C" long long ClearRefCountedArray_6c880(void* obj, void* fn, bool flag);  // 14066c880
extern "C" void EmptyFunction_6cc40(void);  // 14066cc40
extern "C" char DAT_1420b64f8[];

extern "C" long long sub_141797bb0(void) {
    try {
        return ClearRefCountedArray_6c880(g_TaskQueueInterface_QueueCellTransformChildTask_data, (void*)EmptyFunction_6cc40, true);
    } catch (...) {
        throw;
    }
}
