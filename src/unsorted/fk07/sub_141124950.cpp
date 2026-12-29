// name: fk07_NotifyWithRefIncrement  // src: GUESS (confidence: low) (interlocked-increments counter at +0x28, then signals sync object at +0x10 with value 1)
// Increments the counter at +0x28 and signals the object at +0x10.
#include <intrin.h>

namespace {
// Struct_141124950_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141124950_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_141124950_a1) == 0x30, "Struct_141124950_a1 layout");
}

extern "C" void hkSemaphoreBusyWait_release_Thunk(void*, void*);  // 140c03c60

extern "C" void sub_141124950(Struct_141124950_a1* syncHolder /* src: GUESS (low) */) {
    volatile long* counter = (volatile long*)syncHolder->unk28;
    if (counter)
        _InterlockedExchangeAdd(counter, 1);

    __int64 syncObj = syncHolder->unk10;
    if (syncObj)
        ((void (*)(__int64, int))hkSemaphoreBusyWait_release_Thunk)(syncObj, 1);
}
