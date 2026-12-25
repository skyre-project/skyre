// BSThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSThread.h
#include "types/BSThread.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_141a22168[];
extern "C" char vtbl_141a22168[];
extern "C" unsigned long __stdcall BSThread_ThreadStart(void*);  // 140ce4290
extern "C" unsigned _tls_index;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
namespace {
struct Lock {
    CRITICAL_SECTION cs;
    ~Lock() { DeleteCriticalSection(&cs); }
};
struct Thread {
    void** vt;
    Lock lock;  // +8
    HANDLE handle;  // +0x30
    char pad0[8];
    DWORD tid;  // +0x40
    char pad1[4];
    unsigned char run;  // +0x48
    char pad2[7];
    __forceinline ~Thread() {
        vt = ((void**)vtbl_141a22168);
        if (handle) {
            run = 0;
            EnterCriticalSection(&lock.cs);
            if (GetCurrentThreadId() != tid && WaitForSingleObject(handle, 10) == WAIT_TIMEOUT) {
                do {
                    ((void (*)(void*))(*(const BSThread_vtbl**)this)->Unk_02)(this);  // class: GUESS (confidence: low) (read, not recorded)
                } while (WaitForSingleObject(handle, 10) == WAIT_TIMEOUT);
            }
            CloseHandle(handle);
            handle = 0;
            LeaveCriticalSection(&lock.cs);
        }
    }
};
}
extern "C" char* DAT_143275698;
extern "C" void BSTEventSource_BSThreadEvent_ThreadEvent_Notify(void* source, void* ev);  // 140ceb720
namespace {
struct Ev {
    void* obj;
    int kind;
};  // src: GUESS (low) (event payload: object plus phase)
}

// sub_140ce3fa0  name: BSThread::BSThread  // src: FO4_PDB (BSThread::BSThread, Diaphora partial match (Same low complexity and names, ratio 0.940), agrees with candidate rank 1)
// sub_140ce3fa0: BSThread-style ctor (vptr, InitializeCriticalSection at +8, zero fields at +0x30..+0x48, returns this)
BSThread* BSThread::Construct() {
    SKD_FN(140ce3fa0);
    // vtable pointer first, then the critical section it guards
    (*(void**)this) = BSThread_vftable;
    InitializeCriticalSection((LPCRITICAL_SECTION)(this->lock));
    // thread handles and IDs start cleared; the 8-byte store covers threadID and ownerThreadID
    this->thread = 0;
    this->ownerThread = 0;
    *(uint64_t*)&this->threadID = 0;
    this->initialized = false;
    return this;
}

// sub_140ce3fe0  name: BSThread::~BSThread  // src: FO4_PDB (??1BSThread@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.8, 8.5 above the next one)
// BSThread destructor: if a thread handle exists, wait for it to finish (pumping the
// virtual idle hook at vtbl+0x10 while it is still running), close it, then destroy the lock.
void BSThread::Destruct_140ce3fe0() noexcept {
    SKD_FN(140ce3fe0);
    (*(void**)this) = vtbl_141a22168;
    CRITICAL_SECTION* cs = (CRITICAL_SECTION*)this->lock;  // src: GUESS (medium) lock guarding the thread handle
    if (this->thread) {
        this->initialized = false;
        EnterCriticalSection(cs);
        if (GetCurrentThreadId() != this->threadID &&
            WaitForSingleObject(this->thread, 10) == WAIT_TIMEOUT) {
            do {
                this->Unk_02();
            } while (WaitForSingleObject(this->thread, 10) == WAIT_TIMEOUT);
        }
        CloseHandle(this->thread);
        this->thread = nullptr;
        LeaveCriticalSection(cs);
    }
    DeleteCriticalSection(cs);
}

// sub_140ce40a0  name: BSThread::Initialize  // src: FO4_PDB (BSThread::Initialize, grow rv6 G1)
// BSThread::Initialize: if no thread exists yet, create one (suspended-free path: created running,
// then lowered to below-normal and resumed under the lock). Returns true if a thread was created.
bool BSThread::Initialize(int stackSize) {
    SKD_FN(140ce40a0);
    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTlsTag = *tlsSlot;  // src: GUESS (medium)
    // Tag this thread's TLS slot for the duration of the start; restored at exit.
    *tlsSlot = 0x10;
    HANDLE thread = this->thread;  // src: GUESS (medium) (thread handle slot)
    bool created = (thread == nullptr);
    if (created) {
        // self+0x38: owner handle, self+0x44: creator thread id, self+0x40: out thread id
        this->ownerThread = GetCurrentThread();
        this->ownerThreadID = GetCurrentThreadId();
        this->thread = CreateThread(nullptr, stackSize, BSThread_ThreadStart, this, 0, (LPDWORD)(&this->threadID));
        // self+8: critical section guarding the start handshake
        EnterCriticalSection((CRITICAL_SECTION*)&this->lock);
        if (this->thread) SetThreadPriority(this->thread, -1);
        HANDLE threadHandle = this->thread;  // src: GUESS (medium)
        *(char*)&this->initialized = 1;  // self+0x48: started flag
        ResumeThread(threadHandle);
        LeaveCriticalSection((CRITICAL_SECTION*)&this->lock);
    }
    *tlsSlot = savedTlsTag;
    return created;
}

// sub_140ce4190  name: BSThread::Close  // src: FO4_PDB (BSThread::Close, confidence: medium; stands at the same place in 1 paired function; 2 neighbours of the same source file paired; size 1.89; callees same 0, other 0)
// Guarded wait-then-close of the handle at +0x30 under the CRITICAL_SECTION at +0x08.
void BSThread::Shutdown() {
    SKD_FN(140ce4190);
    if (this->thread) {
        *((char*)&this->initialized) = 0;
        EnterCriticalSection((LPCRITICAL_SECTION)(&this->lock));
        // Skip the wait loop when called from the thread that owns the handle (+0x40).
        if (GetCurrentThreadId() != this->threadID &&
            WaitForSingleObject(this->thread, 10) == 0x102) {
            do {
                this->Unk_02();
            } while (WaitForSingleObject(this->thread, 10) == 0x102);
        }
        CloseHandle(this->thread);
        this->thread = 0;
        LeaveCriticalSection((LPCRITICAL_SECTION)(&this->lock));
    }
}

// sub_140ce42a0  name: BSThread::~BSThread  // src: COMMONLIB (vtable slot 0x0: virtual ~BSThread())
// sub_140ce42a0 -- BSThread scalar deleting destructor. If the thread handle (+0x30) is live: clear the run flag
// (+0x48), lock the CS (+8), and unless called from the owning thread (id at +0x40) wait up to 10 ms at a time
// for the thread to finish, calling virtual slot 2 (pump) between waits; then close the handle and unlock.
// Finally DeleteCriticalSection and, for flag bit 0, free the 0x50-byte object.
BSThread* BSThread::DeletingDtor(unsigned flags) {
    SKD_FN(140ce42a0);
    Thread* self = (Thread*)this;
    self->Thread::~Thread();
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (BSThread*)self;
}

// sub_140ceb1a0  name: BSThread::CallThreadProc  // src: LE_MAP (?CallThreadProc@BSThread@@QAEIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ceb1a0 -- run vtable slot 1 of `obj` bracketed by two notifications to the memory
// manager's event source (global singleton wrapper DAT_143275698, source embedded at +8):
// event {obj, 0} before, {obj, 1} after (each only if the singleton exists). Returns the
// virtual call's result.
unsigned BSThread::CallThreadProc() {
    SKD_FN(140ceb1a0);
    Ev ev;  // src: GUESS (low)
    if (g_BSThreadEvent_InitSDM_ptr) {
        ev.obj = this;
        ev.kind = 0;
        BSTEventSource_BSThreadEvent_ThreadEvent_Notify(g_BSThreadEvent_InitSDM_ptr + 8, &ev);
    }
    unsigned result = this->ThreadProc();  // src: GUESS (high)
    if (g_BSThreadEvent_InitSDM_ptr) {
        ev.obj = this;
        ev.kind = 1;
        BSTEventSource_BSThreadEvent_ThreadEvent_Notify(g_BSThreadEvent_InitSDM_ptr + 8, &ev);
    }
    return result;
}

// sub_140ce4290  name: BSThread::ThreadStart  // src: GUESS (confidence: medium) (jump thunk passed to CreateThread)
// sub_140ce4290 -- BSThread start routine (passed to CreateThread): a jump thunk to the thread body sub_140ceb1a0.
unsigned long BSThread::ThreadStart() {
    SKD_FN(140ce4290);
    return this->CallThreadProc();
}
