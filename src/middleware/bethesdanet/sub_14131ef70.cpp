// name: bnet::Client::QueueTask_14131ef70  // src: GUESS (confidence: medium) (makes the operation proxy of a task and gives the task to the client's queue)
// sub_14131ef70: cloned from sub_1412ee6b0 (same instruction shape; address references re-pointed by shapeclone.py)
// Moves the two-qword payload at *src into a temp and dispatches it via vtable slot 0 of self+0x10; returns out.
#include <windows.h>

namespace {
// Struct_14131ef70_s0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131ef70_s0 {
    unsigned char _pad_0[0x120];
    unsigned char operation[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14131ef70_s0) == 0x128, "Struct_14131ef70_s0 layout");
}

namespace {
// Struct_14131ef70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14131ef70_self {
    unsigned char _pad_0[0x10];
    unsigned char taskQueue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14131ef70_self) == 0x18, "Struct_14131ef70_self layout");
}

struct Op;

extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, Op* op);  // 1412ed4b0

namespace {
struct Tmp {
    int tag;
    char pad[12];
    void* p0;
    void* p1;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_14131ef70(Struct_14131ef70_self* self, void** out, void** src) {
    Tmp t;
    char* obj = (char*)&self->taskQueue;
    Struct_14131ef70_s0* s0 = (Struct_14131ef70_s0*)src[0];
    void** payloadRef = s0 ? (void**)&s0->operation : (void**)0;
    t.tag = 0;
    bnet_AsyncOperationProxy_ctor_ed4b0(out, (Op*)payloadRef);
    t.tag = 2;
    t.p0 = src[0];
    t.p1 = src[1];
    src[0] = 0;
    src[1] = 0;
    (*(void (**)(void*, void*))(*(char**)obj))(obj, &t);
    return out;
}
