// name: WaitIfNotOwnerThread  // src: GUESS (confidence: low) (compares obj+0x40 owner thread ID to current thread, then signals and waits on obj+0x58 handle)
// sub_140199640: if owner thread at obj+0x40 != current thread, call sub_140fc27b0(obj) and wait on obj+0x58 handle.
#include "types/BackgroundProcessThread.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140199640_DAT_14219e5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140199640_DAT_14219e5e8 {
    unsigned char _pad_0[0xB0];
    char* backgroundProcessThread;  // B0  src: GUESS (low) (field of ModelLoader)
};
static_assert(sizeof(Struct_140199640_DAT_14219e5e8) == 0xB8, "Struct_140199640_DAT_14219e5e8 layout");
}

extern "C" char* DAT_14219e5e8;
extern "C" void SignalWorkerThread_At50(void* obj /* src: GUESS (medium) */);  // 140fc27b0

extern "C" DWORD sub_140199640() {
    BackgroundProcessThread* obj = (BackgroundProcessThread*)((Struct_140199640_DAT_14219e5e8*)ModelLoader_pInstance)->backgroundProcessThread;  // src: GUESS (medium)
    DWORD ownerThreadId = obj->threadID;  // src: GUESS (medium)
    DWORD currentThreadId = GetCurrentThreadId();  // src: GUESS (high)
    if (ownerThreadId != currentThreadId) {
        // Not the owning thread: notify the owner, then block on its handle.
        SignalWorkerThread_At50(obj);
        return WaitForSingleObject(obj->semaphoreHandle, 0xFFFFFFFF);
    }
    return currentThreadId;  // src: GUESS (low)
}
