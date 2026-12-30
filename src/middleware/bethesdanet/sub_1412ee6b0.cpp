// name: bnet::Client::QueueTask_1412ee6b0  // src: GUESS (confidence: medium) (makes the operation proxy of a task and gives the task to the client's queue)
// Moves the two-qword payload at *src into a temp and dispatches it via vtable slot 0 of self+0x10; returns out.
// swapfixA: the payload object is just the moved pair {p0, p1} ([rsp+0x30]/[rsp+0x38]) and its address goes to
// the vcall. The old `tag` field was retail's EH state slot ([rsp+0x20]), not part of the object.

namespace {
// Struct_1412ee6b0_s0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ee6b0_s0 {
    unsigned char _pad_0[0x120];
    unsigned char operation[0x8];  // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ee6b0_s0) == 0x128, "Struct_1412ee6b0_s0 layout");
}

namespace {
// Struct_1412ee6b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ee6b0_self {
    unsigned char _pad_0[0x10];
    unsigned char taskQueue[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412ee6b0_self) == 0x18, "Struct_1412ee6b0_self layout");
}
struct Op;

extern "C" void* bnet_AsyncOperationProxy_ctor_ed4b0(void** self, Op* op);  // 1412ed4b0

namespace {
struct Pair {
    void* p0;
    void* p1;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_1412ee6b0(Struct_1412ee6b0_self* self, void** out, void** src) {
    char* obj = (char*)&self->taskQueue;
    Struct_1412ee6b0_s0* s0 = (Struct_1412ee6b0_s0*)src[0];
    void** operation = s0 ? (void**)&s0->operation : (void**)0;
    bnet_AsyncOperationProxy_ctor_ed4b0(out, (Op*)operation);
    Pair t;
    t.p0 = src[0];
    t.p1 = src[1];
    src[0] = 0;
    src[1] = 0;
    (*(void (**)(void*, void*))(*(char**)obj))(obj, &t);
    return out;
}
