// name: bnet::SecureSocket::Task::Finish_28  // src: GUESS (confidence: low) (acquires lock, dispatches pending holder at +0x28, and sets completion flag)
// sub_141483f10: acquires lock, dispatches pending holder at +0x28, and sets completion flag
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141483f10_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141483f10_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18;  // 18
    unsigned char _pad_19[0xF];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
};
static_assert(sizeof(Struct_141483f10_a1) == 0x38, "Struct_141483f10_a1 layout");
}

extern "C" void bnet_SharedMutex_lock(void* lock);  // 1413821f0
extern "C" void bnet_SharedMutex_unlock(void* lock);  // 141382250
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

namespace {
struct LockGuard {
    void* lock;
    __forceinline LockGuard(void* l) : lock(l) {
        if (lock)
            bnet_SharedMutex_lock(lock);
    }
    __forceinline ~LockGuard() {
        if (lock)
            bnet_SharedMutex_unlock(lock);
    }
};

struct HolderGuard {
    long long p;
    void (*del)(long long);
    __forceinline ~HolderGuard() {
        if (del)
            del(p);
    }
};
}

extern "C" void sub_141483f10(char* self /* src: GUESS (medium) */) {
    if ((*(bool (**)(char*))(*(uint64_t*)self + 0x38))(self) && !((Struct_141483f10_a1*)self)->unk18) {
        LockGuard lg(self + 0x38);
        if (((Struct_141483f10_a1*)self)->unk28) {
            if (((Struct_141483f10_a1*)self)->unk08) {
                uint64_t obj = ((Struct_141483f10_a1*)self)->unk28;
                if (!(*(uint64_t (**)(uint64_t))(*(uint64_t*)obj + 0x10))(obj)) {
                    *(uint64_t*)(((Struct_141483f10_a1*)self)->unk28 + 0x88) = ((Struct_141483f10_a1*)self)->unk08;
                }
            }
            HolderGuard hg{*(long long*)&((Struct_141483f10_a1*)self)->unk28, *(void (**)(long long))(self + 0x30)};
            ((Struct_141483f10_a1*)self)->unk28 = 0;
            ((Struct_141483f10_a1*)self)->unk30 = 0;
            bnet_JobQueueSet_Push_dd9e0((char**)(self + 0x20), &hg.p);
        }
        _InterlockedExchange8(self + 0x18, 1);
    }
}
