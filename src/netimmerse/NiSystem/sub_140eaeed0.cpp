// name: BSThread::Suspend  // src: GUESS (confidence: medium) (calls SuspendThread on handle at +0x30, returns previous count, sets suspended flag +0x24)
// sub_140eaeed0 -- suspend the worker thread whose HANDLE sits at +0x30.  Returns the previous
// suspend count, or -1 when there is no handle / the call fails; marks the object suspended (+0x24=1).
struct Opaque_140eaeed0_threadHandle;

namespace {
// Struct_140eaeed0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eaeed0_self {
    unsigned char _pad_0[0x24];
    unsigned int isSuspended;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* threadHandle;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140eaeed0_self) == 0x38, "Struct_140eaeed0_self layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall SuspendThread(void* h);

// body: MUDCRAB (unmapped/support/FreeFunction_eaeed0.cpp)
extern "C" int sub_140eaeed0(Struct_140eaeed0_self* self) {
    Opaque_140eaeed0_threadHandle* threadHandle = (Opaque_140eaeed0_threadHandle*)(self->threadHandle);  // src: GUESS (high) (worker thread HANDLE per header comment)
    if (!threadHandle) return -1;
    int prevCount = (int)SuspendThread(threadHandle);  // src: GUESS (high) (previous suspend count per comment)
    // Only mark suspended when the call succeeded.
    if (prevCount != -1) self->isSuspended = 1;
    return prevCount;  // src: GUESS (low)
}
