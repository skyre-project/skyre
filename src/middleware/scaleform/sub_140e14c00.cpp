// name: GThread::Start  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.714, 1 matched callees agree; declared bool GThread::Start(GThread::ThreadState))
// sub_140e14c00: restart worker thread (close old handle, reset state, _beginthreadex); returns success.
#include "types/GThread.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e14c00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e14c00_p {
    unsigned char _pad_0[0x30];
    int threadFlags;                          // 30  src: GUESS (medium)
    int suspendCount;                          // 34  src: GUESS (medium)
    unsigned int stackSize;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xC];
    void* threadHandle;                        // 48  src: GUESS (medium)
    int exitCode;                          // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140e14c00_p) == 0x58, "Struct_140e14c00_p layout");
}

extern "C" char GWaitable_Wait(void*, int);  // 140d76a70
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void GThreadList_AddRunningThread(void*);  // 140e13d50
extern "C" void GThreadList_RemoveRunningThread(void*);  // 140e149d0
extern "C" unsigned int GThread_Win32StartFn(char* self);  // 140e14190
extern "C" __declspec(dllimport) BOOL CloseHandle(HANDLE);
extern "C" uintptr_t crt_beginthreadex(void*, unsigned, void*, void*, unsigned, unsigned*);  // 1415a9b16

extern "C" char sub_140e14c00(GThread* self, int startMode /* src: GUESS (medium) */) {
    Struct_140e14c00_p* p = (Struct_140e14c00_p*)self;
    if (!startMode)
        return 0;
    if ((p->suspendCount > 0 || ((unsigned int)p->threadFlags & 1) != 0) && !GWaitable_Wait(self, -1))
        return 0;
    void* h = p->threadHandle;
    if (h) {
        CloseHandle(h);
        p->threadHandle = 0;
    }
    RefCountImpl_AddRef(self);
    GThreadList_AddRunningThread(self);
    p->exitCode = 0;
    p->suspendCount = 0;
    int v = 8;
    if (startMode == 1)
        v = 0;
    p->threadFlags = v;
    uintptr_t t = crt_beginthreadex(nullptr, p->stackSize, (void*)&GThread_Win32StartFn, self, 0, nullptr);
    *(uintptr_t*)&p->threadHandle = t;
    if (t)
        return 1;
    p->threadFlags = 0;
    RefCountImpl_Release(self);
    GThreadList_RemoveRunningThread(self);
    return 0;
}
