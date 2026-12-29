// name: bnet::AsyncOperation::Schedule  // src: GUESS (confidence: low) (a new operation in a queue, or an empty handle if the service is not running)
// Queues a task of the library's service. If the service is not running, the handle that is returned belongs to nothing.
#include <stddef.h>

struct Service {
    char unk0000[0xB958];               // 0000
    bool isRunning;                     // b958
    bool isStopping;                    // b959
};
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
struct OperationHandle;
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" OperationHandle* bnet_Telemetry_SendGameStop(OperationHandle* result, void* task, void* time);  // 1412f6be0: queues the task
extern "C" OperationHandle* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(OperationHandle* self);  // 1412ed570: constructor of an empty handle

extern "C" OperationHandle* sub_141306020(void* task, OperationHandle* result, void* time) {
    const Service* service = bnet_GetGlobalContext()->service;
    if (service && service->isRunning && !service->isStopping)
        bnet_Telemetry_SendGameStop(result, task, time);
    else
        bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(result);
    return result;
}
