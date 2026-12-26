// name: `anonymous namespace'::LogWriteThread::~LogWriteThread  // src: FO4_PDB (??1LogWriteThread@?A0x027cdf16@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 4.5)
// LogWriteThread dtor: clears state, waits for worker flag, releases holder at +0x60, tail-calls base dtor.
#include "types/_A0x75def1f1__LogWriteThread.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a715b8[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140ffa920(_A0x75def1f1__LogWriteThread* self) {
    *(void**)self = LogWriteThread_vftable;
    ((char*)self)[0x50] = 0;
    while (((char*)self)[0x51])
        Sleep(0x14);
    // Holder release at +0x60 appears twice in the original; kept as-is.
    if (self->logBuffers.data) {
        BSTArrayHeapAllocator_Deallocate(&self->logBuffers);
        self->logBuffers.size = 0;
    }
    if (self->logBuffers.data) {
        BSTArrayHeapAllocator_Deallocate(&self->logBuffers);
        self->logBuffers.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->logBuffers.size);
    BSTArrayHeapAllocator_dtor(&self->logBuffers);
    self->Destruct_140ce3fe0();
}
