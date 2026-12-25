// name: Actor::QueueUpdate  // src: GUESS (confidence: low) (Enqueues self to a global task queue when ShouldUseTaskQueue succeeds, else calls its own vfunc +0x1)
// sub_140789510: null-guarded dispatch on a1 (global-forward when sub_1406e49e0 succeeds, else vfunc +0x138); returns 1
#include "global_names.h"  // global names
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0: TaskQueueInterface::ShouldUseTaskQueue
extern "C" void sub_1406693a0(void* queue /* src: GUESS (medium) */, void* task /* src: GUESS (medium) */);
extern "C" void* DAT_143242650;

extern "C" int sub_140789510(void* self /* src: GUESS (medium) */) {
    if (self) {
        // With the task queue active, forward to the global queue; otherwise use the object's own vfunc.
        if (TaskQueueInterface_ShouldUseTaskQueue()) {
            sub_1406693a0(TaskQueueInterface_pInstance, self);
            return 1;
        }
        (*(void (**)(void*))(*(char**)self + 0x138))(self);
    }
    return 1;
}
