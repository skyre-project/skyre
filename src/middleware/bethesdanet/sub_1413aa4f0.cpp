// name: bnet::Task::GetProgress_Locked  // src: GUESS (confidence: medium) (under SRW lock at this+0x30, returns 1.0f if virtual +0x30 on (this-0x120) is true, else this+0x28 clamped to 0.99f)
// sub_1413aa4f0: under SRW lock at this+0x30, returns 1.0f if virtual +0x30 on (this-0x120) is true, else this+0x28 clamped to 0.99f.
#include <windows.h>

namespace {
// Struct_1413aa4f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413aa4f0_a1 {
    unsigned char _pad_0[0x28];
    float progress;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned char lock[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413aa4f0_a1) == 0x38, "Struct_1413aa4f0_a1 layout");
}

extern "C" void bnet_SharedMutex_lock();  // 1413821f0
extern "C" void bnet_SharedMutex_unlock();  // 141382250

namespace {
struct LockGuard {
    void* p;
    explicit LockGuard(void* l) : p(l) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock)(p);
    }
    ~LockGuard() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock)(p);
    }
};
}

extern "C" float sub_1413aa4f0(Struct_1413aa4f0_a1* self /* src: GUESS (medium) */) {
    LockGuard g((char*)&self->lock);
    float r;
    if ((*(unsigned char (**)(void*))(*(char**)((char*)self - 0x120) + 0x30))((char*)self - 0x120)) {
        r = 1.0f;
    } else {
        r = 0.99f;
        if (self->progress <= 0.99f)
            r = self->progress;
    }
    return r;
}
