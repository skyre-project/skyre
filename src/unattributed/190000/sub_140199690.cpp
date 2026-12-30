// name: CheckOwnerThreadAndSignal  // src: GUESS (confidence: low) (compares owner thread id at +0x40 to current thread, then releases semaphore at +0x58 on mismatch)
// sub_140199690: if owner thread id at obj+0x40 != GetCurrentThreadId(), call sub_140fc27b0 and ReleaseSemaphore(obj+0x58, 1); else return thread id.
#include "types/BackgroundProcessThread.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140199690_DAT_14219e5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140199690_DAT_14219e5e8 {
    unsigned char _pad_0[0xB0];
    char* backgroundProcessThread;  // B0  src: GUESS (low) (field of ModelLoader)
};
static_assert(sizeof(Struct_140199690_DAT_14219e5e8) == 0xB8, "Struct_140199690_DAT_14219e5e8 layout");
}

extern "C" void SignalWorkerThread_At50(void* owner /* src: GUESS (medium) */);  // 140fc27b0
extern "C" char* DAT_14219e5e8;

extern "C" DWORD sub_140199690() {
    BackgroundProcessThread* owner = (BackgroundProcessThread*)((Struct_140199690_DAT_14219e5e8*)ModelLoader_pInstance)->backgroundProcessThread;  // src: GUESS (low)
    DWORD ownerThreadId = owner->threadID;  // src: GUESS (medium)
    DWORD currentThreadId = GetCurrentThreadId();  // src: GUESS (high)
    if (ownerThreadId != currentThreadId) {
        // Called from another thread: run the helper, then release the semaphore at +0x58.
        SignalWorkerThread_At50(owner);
        return ReleaseSemaphore(owner->semaphoreHandle, 1, nullptr);
    }
    return currentThreadId;  // src: GUESS (low)
}
