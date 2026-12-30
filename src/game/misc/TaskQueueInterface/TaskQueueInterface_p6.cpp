// TaskQueueInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TaskQueueInterface.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with TaskQueueInterface.cpp.
#include "types/TaskQueueInterface.h"
#include "task_msg_handle_lock_ref_helpers.h"
namespace {
// Struct_140667e60_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140667e60_refObj {
    unsigned char _pad_0[0x28];
    int refCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140667e60_refObj) == 0x2C, "Struct_140667e60_refObj layout");
}
extern "C" void* HitData_ctor(void*, const void*);  // 1407ef890
namespace {
struct Obj90 {
    char b[0x90];
    static void* operator new(size_t n) { return MMAlloc(n); }
    static void operator delete(void* p) { MMFree(p); }
    // constructs a TaskQueueMessageData from arg (sub_1407ef890)
    __declspec(noinline) Obj90(void* a) { HitData_ctor(this, a); }
};
}

// sub_140667e60  name: TaskQueueInterface::PostMessage8  // src: GUESS (confidence: medium) (posts msg type 8 with refcounted payload)
void TaskQueueInterface::PostMessage8(void* refObj__p, void* arg /* src: GUESS (medium) */) {
    SKD_FN(140667e60);
    void* queue /* src: GUESS (medium) */ = (void*)this;
    Struct_140667e60_refObj* refObj /* src: GUESS (medium) */ = (Struct_140667e60_refObj*)refObj__p;
    MSG_UNION(char* o; void* n;)
    u.m.type = 8;
    u.m.o = (char*)refObj;
    // take a reference on the payload object before the message owns it
    if (refObj) _InterlockedIncrement((long*)&refObj->refCount);
    u.m.n = new Obj90(arg);
    // queues the message via TaskQueueInterface::TryQueueTask (sub_14066bfc0)
    TaskQueueInterface_TryQueueTask(queue, &u);
}
