// BSSystemMonitor__SocketThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemMonitor__SocketThread.h
#include "types/BSSystemMonitor__SocketThread.h"
extern "C" void EmptyFunction_dfee0();  // 140cdfee0
extern "C" void BSSystemMonitor_DoSocketThreadProc(void* p);  // 141595200
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141595840  name: BSSystemMonitor::SocketThread::ThreadProc  // src: FO4_PDB (BSSystemMonitor::SocketThread::ThreadProc, callerprop (fixpoint) sim 1.00)
__int64 BSSystemMonitor__SocketThread::Stop() {
    SKD_FN(141595840);
    EmptyFunction_dfee0();
    BSSystemMonitor_DoSocketThreadProc(this->monitor);
    return 0;
}

// sub_1415967b0  name: BSSystemMonitor::SocketThread::~SocketThread  // src: GUESS (confidence: high) (scalar deleting dtor)
// sub_1415967b0: scalar deleting destructor (dtor body, then optional sized free of 0x58 bytes); returns this.
BSSystemMonitor__SocketThread* BSSystemMonitor__SocketThread::Destruct_1415967b0(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1415967b0);
    this->Destruct_140ce3fe0();
    // bit 0 of flag: free the object's storage (size 0x58) after the dtor body
    if (flag & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}
