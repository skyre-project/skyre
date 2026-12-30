// name: GThread::FinishAndRelease  // src: FO4_PDB (order: Scaleform::Thread::FinishAndRelease; same size, bytes alike, no other candidate close; FO4 size 140, here 140)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140e14100_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GThread at the same offsets
struct Struct_140e14100_a1 {
    unsigned char _pad_0[0x10];
    void* waitHandlers;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x18];
    int ThreadFlags;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140e14100_a1) == 0x38, "Struct_140e14100_a1 layout");
}

extern "C" void GWaitable_HandlerArray_CallWaitHandlers(char* self);  // 140d759b0
extern "C" __int64 GWaitable_HandlerArray_Release(char* a1);  // 140d762c0
extern "C" __int64 RefCountImpl_Release(char* self);  // 140cf3250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e14100(Struct_140e14100_a1* self) {
    volatile __int64 handlerArray = 0;
    volatile long* unk10 = (volatile long*)self->waitHandlers;
    if (unk10) {
        _InterlockedExchangeAdd(unk10, 1);
        handlerArray = (__int64)unk10;
    }
    _m_prefetchw(&self->ThreadFlags);
    long unk30;
    do {
        unk30 = self->ThreadFlags;
    } while (unk30 != _InterlockedCompareExchange((volatile long*)&self->ThreadFlags, unk30 & (long)0xFFFFFFFE, unk30));
    _m_prefetchw(&self->ThreadFlags);
    long oldFlags;
    do {
        oldFlags = self->ThreadFlags;
    } while (oldFlags != _InterlockedCompareExchange((volatile long*)&self->ThreadFlags, oldFlags | 2, oldFlags));
    __int64 result = RefCountImpl_Release((char*)self);
    if (handlerArray) {
        GWaitable_HandlerArray_CallWaitHandlers((char*)handlerArray);
        return GWaitable_HandlerArray_Release((char*)handlerArray);
    }
    return result;
}
