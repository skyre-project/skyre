// name: TaskQueueInterface::QueueReferenceTask_0x23  // src: GUESS (confidence: medium) (adds a reference to the object and queues task 0x23 with a number)
#include <intrin.h>

namespace {
// Struct_140668500_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140668500_a2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140668500_a2) == 0xC, "Struct_140668500_a2 layout");
}

extern "C" void TaskQueueInterface_TryQueueTask(char* self, void* arg);  // 14066bfc0

// Null-guarded AddRef on arg2 followed by a call to sub_14066bfc0 with a {0x23, arg2, arg3} record.
extern "C" void sub_140668500(char* object /* src: GUESS (low) */, Struct_140668500_a2* taskRef /* src: GUESS (medium) */, int taskArg /* src: GUESS (medium) */) {
    if (taskRef) {
        _InterlockedIncrement((volatile long*)&taskRef->refCount);
        struct L {
            int v4;
            void* v5;
            int v6;
        } l;
        l.v4 = 0x23;
        l.v5 = taskRef;
        l.v6 = taskArg;
        TaskQueueInterface_TryQueueTask(object, &l);
    }
}
