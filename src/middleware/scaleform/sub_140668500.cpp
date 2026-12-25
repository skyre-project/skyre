// name: TaskQueueInterface::QueueReferenceTask_0x23  // src: GUESS (confidence: medium) (adds a reference to the object and queues task 0x23 with a number)
#include <intrin.h>

namespace {
// Struct_140668500_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140668500_a2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140668500_a2) == 0xC, "Struct_140668500_a2 layout");
}

extern "C" void TaskQueueInterface_TryQueueTask(char* self, void* arg);  // 14066bfc0

// Null-guarded AddRef on arg2 followed by a call to sub_14066bfc0 with a {0x23, arg2, arg3} record.
extern "C" void sub_140668500(char* object /* src: GUESS (low) */, Struct_140668500_a2* a2, int a3) {
    if (a2) {
        _InterlockedIncrement((volatile long*)&a2->unk08);
        struct L {
            int v4;
            void* v5;
            int v6;
        } l;
        l.v4 = 0x23;
        l.v5 = a2;
        l.v6 = a3;
        TaskQueueInterface_TryQueueTask(object, &l);
    }
}
