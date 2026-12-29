// name: NiThread::Resume  // src: GUESS (confidence: medium) (wraps Win32 ResumeThread on handle at +0x30, stores was-suspended flag at +0x24)
// sub_140eaef10 -- thread Resume: ResumeThread(handle at +0x30); returns previous suspend count
// (or -1 if no handle / failure); records "was suspended more than once" at +0x24.
struct Opaque_140eaef10_thread_handle;

namespace {
// Struct_140eaef10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NiThread at the same offsets
struct Struct_140eaef10_self {
    unsigned char _pad_0[0x24];
    unsigned int status;  // 24
    unsigned char _pad_28[0x8];
    void* thread;  // 30
};
static_assert(sizeof(Struct_140eaef10_self) == 0x38, "Struct_140eaef10_self layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall ResumeThread(void*);
extern "C" unsigned long sub_140eaef10(Struct_140eaef10_self* self) {
    Opaque_140eaef10_thread_handle* thread_handle = (Opaque_140eaef10_thread_handle*)(self->thread);  // src: GUESS (high) (Win32 thread handle at +0x30)
    if (!thread_handle) return 0xFFFFFFFFu;
    unsigned long prev_suspend_count = ResumeThread(thread_handle);  // src: GUESS (high) (ResumeThread return value)
    if (prev_suspend_count != 0xFFFFFFFFu) self->status = prev_suspend_count > 1;
    return prev_suspend_count;  // src: GUESS (low)
}
