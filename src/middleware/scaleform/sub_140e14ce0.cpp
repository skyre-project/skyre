// name: GThread::Suspend  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.975; declared bool GThread::Suspend(void))
#include "types/GThread.h"
#include <intrin.h>
// sub_140e14ce0: if (flags@+0x30 & 1) and SuspendThread(handle@+0x48) != -1, lock-xadd +0x34 and return 1; else 0.
#include <windows.h>

extern "C" char sub_140e14ce0(GThread* self /* src: GUESS (high) */) {
    if ((self->ThreadFlags & 1) == 0 || SuspendThread(*(HANDLE*)&self->ThreadHandle) == 0xFFFFFFFF)
        return 0;
    _InterlockedExchangeAdd((volatile long*)&self->unk34, 1);
    return 1;
}
