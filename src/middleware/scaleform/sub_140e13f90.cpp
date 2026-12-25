// name: GThread::Exit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909; declared void GThread::Exit(int))
// sub_140e13f90: virtual call on self, then two helper calls, then tail-jump to _endthreadex(exitcode).
#include "types/GThread.h"
extern "C" void GThread_FinishAndRelease(void* self);  // 140e14100
extern "C" void GThreadList_RemoveRunningThread(void* self);  // 140e149d0
extern "C" void crt_endthreadex(unsigned int code);  // 1415a9b1c

extern "C" void sub_140e13f90(GThread* self, unsigned int code) {
    ((void (*)(GThread*))self->vtbl->vf4)(self);
    GThread_FinishAndRelease(self);
    GThreadList_RemoveRunningThread(self);
    crt_endthreadex(code);
}
