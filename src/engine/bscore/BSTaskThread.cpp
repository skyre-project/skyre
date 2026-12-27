// BSTaskThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskThread.h
#include "types/BSTaskThread.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void SignalWorkerThread_At50(void* a);  // 140fc27b0
extern "C" char DAT_141a68a38[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14019e7c0  name: BSTaskThread::Signal  // src: GUESS (confidence: medium) (sets unk60 flag, then releases semaphore at +0x58)
int BSTaskThread::Signal() {
    SKD_FN(14019e7c0);
    this->exit = 1;
    SignalWorkerThread_At50(this);
    // handle at +0x58 is not covered by the header layout, so it is read by raw offset
    return ReleaseSemaphore(this->semaphoreHandle, 1, nullptr);
}

// sub_140fc2770  name: BSTaskThread::~BSTaskThread  // src: GUESS (confidence: medium) (resets vtable, closes two HANDLE fields at +0x50/+0x58, then tail-calls base dtor)
// sub_140fc2770: BSTaskThread-style dtor thunk; set vtable, CloseHandle x2 (+0x50,+0x58), tail-call base dtor.
void BSTaskThread::Destruct() {
    SKD_FN(140fc2770);
    // Reset the vtable to this class's before releasing owned handles.
    (*(void**)this) = BSTaskThread_vftable;
    CloseHandle(this->taskEventEventHandle);
    CloseHandle(this->semaphoreHandle);
    // Base-class destructor runs last.
    this->Destruct_140ce3fe0();
}

// sub_140fc47b0  name: BSTaskThread::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSThread; 4 of 4 other sourced functions in this slot have the name)
BSTaskThread* BSTaskThread::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fc47b0);
    // reset vtable to the base class before releasing members
    (*(void**)this) = BSTaskThread_vftable;
    // +0x50 and +0x58 fall in the header's padding, so they stay as raw offsets
    CloseHandle(this->taskEventEventHandle);
    CloseHandle(this->semaphoreHandle);
    this->Destruct_140ce3fe0();
    // flags bit 0 set: also free the object (size 0x68)
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;
}
