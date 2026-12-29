// NiThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiThread.h
#include "types/NiThread.h"
#include <windows.h>
#include "types/NiThreadProcedure.h"
#include "global_names.h"  // global names
struct Opaque_140eafe50_handle;
struct Opaque_140eb0010_threadHandle;
extern "C" DWORD NiThread_RunProcedure(LPVOID);  // 140eaffe0
extern "C" __declspec(dllimport) int __stdcall SetThreadPriority(void*, int);
extern "C" void crt_NiFree(const char* a) throw(...);  // 140eaca30
extern "C" char DAT_141a41728[];
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

// sub_140eaed80  name: NiThread::Create  // src: GUESS (confidence: medium) (checks ctx+0x18 callback, CreateThread with CREATE_SUSPENDED 4, stores handle, sets state fields)
// sub_140eaed80: validate ctx+0x18, CreateThread(ctx) suspended-start helper; store handle at +0x30, state +0x20=3/+0x24=1 on success.
char NiThread::Create() {
    SKD_FN(140eaed80);
    NiThread* self = this;  // src: GUESS (high)
    if (!self->pkProcedure)
        return 0;
    HANDLE h = CreateThread(nullptr, self->stackSize, NiThread_RunProcedure, self, 4, (LPDWORD)&self->threadID);  // src: GUESS (medium)
    self->thread = h;
    if (!h)
        return 0;
    // thread was created suspended; state is only marked on success
    self->priority = 3;
    self->status = 1;
    return 1;
}

// sub_140eaedf0  name: NiThread::SetPriority  // src: GUESS (confidence: high) (maps level 0..6 to THREAD_PRIORITY values, calls SetThreadPriority on handle at +0x30, caches level )
// sub_140eaedf0 -- SetPriority(thread, level 0..6): map engine priority enum to a Win32 thread
// priority and SetThreadPriority(handle at +0x30); caches the level at +0x20. Returns success.
bool NiThread::SetPriority(int level /* src: GUESS (high) */) {
    SKD_FN(140eaedf0);
    if (this->priority != level) {
        int winPriority;  // src: GUESS (high) (Win32 THREAD_PRIORITY_* value passed to SetThreadPriority)
        switch (level) {
        case 0: winPriority = -15; break;
        case 1: winPriority = -2; break;
        case 2: winPriority = -1; break;
        case 3: winPriority = 0; break;
        case 4: winPriority = 1; break;
        case 5: winPriority = 2; break;
        case 6: winPriority = 15; break;
        default: return false;
        }
        if (!SetThreadPriority(this->thread, winPriority)) return false;
        this->priority = level;
    }
    return true;
}

// sub_140eaef50  name: NiThread::Join  // src: GUESS (confidence: medium) (waits on handle at 0x30 unless flag at 0x24 set; destructor caller implies thread join)
// sub_140eaef50: if (a1->int24) return 0; WaitForSingleObject(a1->handle30, INFINITE); return 1;
char NiThread::Join() {
    SKD_FN(140eaef50);
    // Bail out if the flag at 0x24 is set; otherwise wait on the handle at 0x30.
    if (this->status)
        return 0;
    WaitForSingleObject(this->thread, INFINITE);
    return 1;
}

// sub_140eafe50  name: NiThread::~NiThread  // src: GUESS (confidence: medium) (resets vtable, calls base cleanup, closes handle at +0x30, releases +0x38; classic destructor shape)
// sub_140eafe50: NiThread teardown (set vtable, base cleanup, CloseHandle on +0x30, clear fields, release +0x38)
void NiThread::Destruct() {
    SKD_FN(140eafe50);
    (*(void**)this) = NiThread_vftable;
    this->Join();
    this->pkProcedure = 0;
    Opaque_140eafe50_handle* handle = (Opaque_140eafe50_handle*)(this->thread);  // src: GUESS (medium) thread handle at +0x30
    if (handle)
        CloseHandle(handle);
    this->thread = 0;
    this->threadID = 0;
    crt_NiFree((char*)this->pcName);
}

// sub_140eaffe0  name: NiThread::RunProcedure  // src: GUESS (confidence: medium) (calls the procedure's virtual slot with self, stores the result, sets status to 2)
// Calls vfunc[1] on the child at +0x18 with this, stores result at +0x28, sets +0x24=2, returns +0x28.
unsigned int NiThread::RunProcedure() {
    SKD_FN(140eaffe0);
    NiThreadProcedure* procedure = this->pkProcedure;  // src: GUESS (low)
    unsigned int result = ((unsigned int (*)(void*, void*))(*(NiThreadProcedure_vtbl**)(procedure))->vf1)(procedure, this);  // src: GUESS (medium)
    this->returnValue = result;
    this->status = 2;
    return this->returnValue;
}

namespace {
// NiThread teardown run by the deleting destructor: the vtable is set on entry, the thread is joined and its handles are released on exit.
struct Teardown_140eb0010 {
    NiThread* self;
    explicit Teardown_140eb0010(NiThread* thread) : self(thread) { (*(void**)self) = NiThread_vftable; }
    ~Teardown_140eb0010() {
        self->Join();
        self->pkProcedure = nullptr;
        // thread handle is owned by this object; close it if it was created
        Opaque_140eb0010_threadHandle* threadHandle = (Opaque_140eb0010_threadHandle*)(self->thread);  // src: GUESS (medium)
        if (threadHandle)
            CloseHandle(threadHandle);
        self->thread = nullptr;
        self->threadID = 0;
        crt_NiFree((char*)self->pcName);
    }
};
}

// sub_140eb0010  name: NiThread::~NiThread  // src: GUESS (confidence: medium) (resets vtable, closes thread handle, frees name, optional delete)
// body: MUDCRAB (unmapped/support/Objeb0010.cpp)
NiThread* NiThread::DeletingDtor(unsigned int deleteFlags /* src: GUESS (low) */) noexcept {
    SKD_FN(140eb0010);
    {
        // the teardown runs first; the block is released only after it
        Teardown_140eb0010 teardown(this);
    }
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}
