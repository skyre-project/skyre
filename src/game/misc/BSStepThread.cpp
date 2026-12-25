// BSStepThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStepThread.h
#include "types/BSThread.h"
#include "types/BSStepThread.h"
#include <windows.h>
extern "C" char vtbl_141a22ac0[];
typedef void (*VFn)(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ceb220  name: BSStepThread::~BSStepThread  // src: GUESS (confidence: high) (resets vtable, closes two handles at +0x58/+0x50, then calls the BSThread base destructor)
// sub_140ceb220 -- BSStepThread destructor: reset the vtable, close the two event/thread
// handles (+0x58, +0x50), then run the BSThread base destructor.
void BSStepThread::Destruct() {
    SKD_FN(140ceb220);
    (*(void**)(this)) = vtbl_141a22ac0;
    CloseHandle(this->suspendedSema);
    CloseHandle(this->suspendSema);
    this->Destruct_140ce3fe0();
}

// sub_140ceb270  name: BSStepThread::ThreadProc  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSThread; 5 of 5 other sourced functions in this slot have the name)
// sub_140ceb270 -- worker-thread main loop of the heap's background thread object. Until the
// stop flag (+0x61) is set: if the pause-request flag (+0x60) is up, mark the thread not-running
// (+0x48=0), release the "paused" semaphore (+0x58) and block on the resume handle (+0x50), then
// clear the request and mark running again; each iteration invokes virtual slot 3 (+0x18).
// Returns 0.
unsigned long BSStepThread::ThreadMain() {
    SKD_FN(140ceb270);
    while (!this->exit) {
        if (this->suspend) {
            HANDLE sem = this->suspendedSema;  // src: GUESS (medium) paused semaphore handle
            this->initialized = false;  // mark not running while paused
            ReleaseSemaphore(sem, 1, 0);
            WaitForSingleObject(this->suspendSema, 0xFFFFFFFF);
            this->suspend = 0;
            this->initialized = true;  // running again
        }
        (*(VFn*)(*(char**)this + 0x18))(this);
    }
    return 0;
}

// sub_140ceb5c0  name: BSStepThread::~BSStepThread  // src: GUESS (confidence: high) (scalar deleting dtor, vtable install, frees 0x68 object)
// sub_140ceb5c0 -- BSStepThread scalar deleting destructor: install vtable, close the two
// handles (+0x58, +0x50), run the BSThread base destructor, free the 0x68-byte object when
// flags&1.
BSStepThread* BSStepThread::DeletingDtor(unsigned flags /* src: GUESS (high) */) {
    SKD_FN(140ceb5c0);
    (*(void**)(this)) = vtbl_141a22ac0;
    CloseHandle(this->suspendedSema);
    CloseHandle(this->suspendSema);
    this->Destruct_140ce3fe0();
    if (flags & 1) operator_delete_sized(this, 0x68);
    return this;
}
