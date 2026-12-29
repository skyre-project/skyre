// name: bnet::AsyncOperationProxy::GetProgress  // src: EXE (RTTI: vtable slot 1 of bnet::AsyncOperationProxy; asks the operation under its lock, 1.0 without one)
// Acquire locked handle at this+0x10; return obj->vfunc8() as float (or 1.0f), then release lock.
#include <stdint.h>

namespace {
// Struct_1412ed7e0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is AsyncOperationProxy, field names from there)
struct Struct_1412ed7e0_self {
    unsigned char _pad_0[0x10];
    unsigned char link[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ed7e0_self) == 0x18, "Struct_1412ed7e0_self layout");
}

extern "C" void* bnet_SharedState_Lock_ed720(void* src, void* out);  // 1412ed720
extern "C" void bnet_CriticalSection_Unlock();  // 1412ed4a0

namespace {
struct LockedRef {
    void* obj;
    char* lock;
    ~LockedRef() {
        if (lock) ((void (*)(void*))bnet_CriticalSection_Unlock)(lock + 0x10);
    }
};
}

extern "C" float sub_1412ed7e0(Struct_1412ed7e0_self* self) {
    LockedRef r;
    bnet_SharedState_Lock_ed720(&self->link, &r);
    float v;
    if (r.obj)
        v = (*(float (**)(void*))(*(char**)r.obj + 8))(r.obj);
    else
        v = 1.0f;
    return v;
}
