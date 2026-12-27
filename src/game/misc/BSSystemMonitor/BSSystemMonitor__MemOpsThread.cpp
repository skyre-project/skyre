// BSSystemMonitor__MemOpsThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemMonitor__MemOpsThread.h
#include "types/BSSystemMonitor__MemOpsThread.h"
extern "C" void EmptyFunction_dfee0(int);  // 140cdfee0
extern "C" void BSSystemMonitor_DoMemOpsThreadProc(void* p);  // 1415954f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141595870  name: BSSystemMonitor::MemOpsThread::ThreadProc  // src: FO4_PDB (order: between 141595840 and 141599860; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 36, here 36)
// sub_141595870: calls sub_140cdfee0(0x100000), then sub_1415954f0(a1->+0x50); returns 0.
uint32_t BSSystemMonitor__MemOpsThread::ThreadProc() {
    SKD_FN(141595870);
    ((void (*)(unsigned int))EmptyFunction_dfee0)(0x100000u);
    BSSystemMonitor_DoMemOpsThreadProc(this->monitor);
    return 0;
}

// sub_141596770  name: BSSystemMonitor::MemOpsThread::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSThread; 4 of 4 other sourced functions in this slot have the name)
// sub_141596770: call sub_140ce3fe0(self); if (flags & 1) sized-delete(self, 0x58); return self.
BSSystemMonitor__MemOpsThread* BSSystemMonitor__MemOpsThread::Destruct_141596770(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(141596770);
    this->Destruct_140ce3fe0();
    // bit 0 requests the sized delete of the 0x58-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x58u);
    return this;
}
