// name: bnet::HttpTransport::QueueChunkCallback  // src: GUESS (confidence: low) (makes the shared state of the next chunk and gives it with the callback to the queue)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_1413dd6b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413dd6b0_a1 {
    unsigned char _pad_0[0x150];
    long long cachedSession;                   // 150  src: GUESS (low)
    long long controlBlock;                   // 158  src: GUESS (low)
    unsigned char _pad_160[0x30];
    long long unk190;  // 190
    unsigned char _pad_198[0x8];
    unsigned char unk1A0[0x8];  // 1A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413dd6b0_a1) == 0x1A8, "Struct_1413dd6b0_a1 layout");
}
// sub_1413dd6b0: guarded call to sub_1413dc4e0, then swap of a1[0x2A]/a1[0x2B] shared-ptr pair with refcount release; returns a2.
extern "C" void* bnet_HttpTimings_ScopedTimer_ScopedTimer_Kind(void* self, long long* out, int zero, void* a4);  // 14140bc70
extern "C" void ScopedCallTimer_dtor(char* self);  // 14140bd80
extern "C" void** std_Allocate_shared_dc4e0(void** result, void* a2, long long* session, long long* unk0, long long* unk1);  // 1413dc4e0

namespace {
struct Guard2 {
    char buf[48];
    Guard2(char* a1) { bnet_HttpTimings_ScopedTimer_ScopedTimer_Kind(buf, (long long*)(a1 + 0x1a0), 1, (void*)0x178); }
    ~Guard2() { ScopedCallTimer_dtor(buf); }
};
}

extern "C" void* sub_1413dd6b0(Struct_1413dd6b0_a1* self /* src: GUESS (medium) */, long long* object /* src: GUESS (low) */, long long a3) {
    Guard2 g(((char*)self));
    long long unk190;
    long long* savedObject = object;
    long long v11 = a3;
    long long* v12 = (long long*)self;
    unk190 = self->unk190;
    std_Allocate_shared_dc4e0((void**)object, &savedObject, (long long*)&v12, &v11, &unk190);
    long long controlBlock = object[1];
    if (controlBlock) {
        _InterlockedIncrement((volatile long*)(controlBlock + 0xc));
        controlBlock = object[1];
    }
    self->cachedSession = *object;
    volatile long* unk158 = (volatile long*)self->controlBlock;
    self->controlBlock = controlBlock;
    if (unk158 && _InterlockedExchangeAdd(unk158 + 3, -1) == 1)
        (*(void (**)(void*))(*(char**)unk158 + 8))((void*)unk158);
    return object;
}
