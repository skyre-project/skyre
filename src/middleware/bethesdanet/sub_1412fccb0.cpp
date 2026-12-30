// name: bnet::Engine::StopThreads  // src: GUESS (confidence: medium) (joins the two threads of the network object and calls its stop function)
#include <intrin.h>

namespace {
// Struct_1412fccb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fccb0_a1 {
    unsigned char _pad_0[0x8];
    char* state;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fccb0_a1) == 0x10, "Struct_1412fccb0_a1 layout");
}

namespace {
// Struct_1412fccb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fccb0_obj {
    unsigned char _pad_0[0xB938];
    unsigned char thread[0x2068];      // B938  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char otherThread[0x8];         // D9A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412fccb0_obj) == 0xD9A8, "Struct_1412fccb0_obj layout");
}

namespace {
// Struct_1412fccb0_st: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fccb0_st {
    unsigned char _pad_0[0x150];
    void* callable;  // 150  src: GUESS (low)
    unsigned char _pad_158[0x18FC];
    unsigned char isStopped[0x1C];        // 1A54  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* resource;                      // 1A70  src: GUESS (medium)
    void* deleter;                      // 1A78  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fccb0_st) == 0x1A80, "Struct_1412fccb0_st layout");
}
extern "C" void Thread_Join(void*);  // 141385cf0
// sub_1412fccb0: flush/teardown on state object at self->+8, then set flag and dispatch.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1412fccb0(Struct_1412fccb0_a1* self /* src: GUESS (medium) */) {
    Struct_1412fccb0_st* st = (Struct_1412fccb0_st*)self->state;
    Struct_1412fccb0_obj* obj = (Struct_1412fccb0_obj*)st->resource;
    Thread_Join(&obj->thread);
    Thread_Join(&obj->otherThread);
    void (*fn)(void*) = (void (*)(void*))st->deleter;
    st->deleter = 0;
    void* rc = st->resource;
    st->resource = 0;
    if (fn) {
        fn(rc);
        fn(0);
    }
    char result = _InterlockedExchange8((char volatile*)&st->isStopped, 1);
    void* callable = st->callable;
    if (callable)
        return (*(char (**)(void*))(*(char**)callable + 8))(callable);
    return result;
}
