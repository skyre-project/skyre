// name: TaskQueueInterface::QueueOrRunDirect  // src: GUESS (confidence: low) (branches on ShouldUseTaskQueue; queued call passes singleton DAT_143242650, else direct call)
// sub_1407cf670: if sub_1406e49e0() then sub_140668780(DAT_143242650, a1, a2) else sub_1406a4a10(a1, a2)
// Dispatches on sub_1406e49e0 (TaskQueueInterface::ShouldUseTaskQueue): queue path or direct path.
#include "types/Actor.h"
#include "global_names.h"  // global names
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" void TaskQueueInterface_QueueTask_68780(void* g, Actor* arg, bool flag);  // 140668780
extern "C" void* DAT_143242650;

extern "C" void sub_1407cf670(Actor* target /* src: GUESS (low) */, bool flag /* src: GUESS (low) */) {
    if (TaskQueueInterface_ShouldUseTaskQueue())
        TaskQueueInterface_QueueTask_68780(TaskQueueInterface_pInstance, target, flag);
    else
        target->ConfigureFlightActionCollision(flag);
}
