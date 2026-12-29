// BSAudioManagerThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAudioManagerThread.h
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/BSAudioManagerThread.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned int BSAudioManager_ProcessMessages(void* p);  // 140ccdab0
extern "C" void BSAudioManager_ProcessSoundUpdates(void* p);  // 140ccf5a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_143273930;
extern "C" char DAT_141a20480[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140cd1030  name: BSAudioManagerThread::ThreadProc  // src: COMMONLIB (vtable slot 0x1: std::uint32_t ThreadProc() override)
// ScrapHeap AudioThread: wait on handle, clear flag, spin until flag set, release semaphore.
uint32_t BSAudioManagerThread::ThreadProc() {
    SKD_FN(140cd1030);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, "ScrapHeap AudioThread");
    WaitForSingleObject(this->semaphore1, 0xFFFFFFFF);
    bool z = (*(unsigned char*)&this->exit == 1);  // src: GUESS (low)
    *(unsigned char*)&this->suspended = 0;
    if (!z) {
        do {
            BSAudioManager_ProcessMessages(tManagerInstanceS);
            Sleep(0);
            BSAudioManager_ProcessSoundUpdates(tManagerInstanceS);
            Sleep(this->sleepTime);
        } while (*(unsigned char*)&this->exit != 1);
    }
    ReleaseSemaphore(this->semaphore2, 1, nullptr);
    return 0;
}

// sub_140cd2710  name: BSAudioManagerThread::~BSAudioManagerThread  // src: COMMUNITY (CrashLogger; the code agrees: sets thread exit flag, resets thread vtable, closes semaphores, tail-calls base)
void BSAudioManagerThread::dtor() {
    SKD_FN(140cd2710);
    // Flag is set before the vtable is replaced and the handles are closed.
    this->exit = true;
    (*(void**)this) = BSAudioManagerThread_vftable;
    CloseHandle(this->semaphore2);
    CloseHandle(this->semaphore1);
    return this->Destruct_140ce3fe0();
}

// sub_140cd2b10  name: BSAudioManagerThread::~BSAudioManagerThread  // src: COMMONLIB (vtable slot 0x0: ~BSAudioManagerThread() override)
BSAudioManagerThread* BSAudioManagerThread::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140cd2b10);
    this->exit = true;
    // Reset the vtable to this class's before releasing the handles.
    *(void**)this = BSAudioManagerThread_vftable;
    CloseHandle(this->semaphore2);
    CloseHandle(this->semaphore1);
    this->Destruct_140ce3fe0();
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;
}
