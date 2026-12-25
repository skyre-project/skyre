// name: GThread::CleanupSystemThread  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909; declared void GThread::CleanupSystemThread(void))
// sub_140e13f60: if (self->handle48) { result = CloseHandle(handle); self->handle48 = 0; } return result;
#include "types/GThread.h"
#include <windows.h>

extern "C" BOOL sub_140e13f60(GThread* self) {
    BOOL result;
    void* unk48 = self->ThreadHandle;
    if (unk48) {
        result = CloseHandle(unk48);
        self->ThreadHandle = 0;
    }
    return result;
}
