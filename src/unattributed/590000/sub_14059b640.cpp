// name: TextureCreator::StartImageCreationThread  // src: GUESS (confidence: medium) (allocates 0xE8 ImageCreationThread, inits its createTask queues, stores it in global, calls BSThread)
// Swaps the cached ref-counted handle, allocates and initialises the 0xE8-byte ImageCreationThread object, then runs its start routine.
#include "types/ImageCreationThread.h"
#include "types/MemoryManager.h"
#include <string.h>
#include "skd_ints.h"

extern "C" char DAT_143211178[];
extern "C" char DAT_143210fe0[];
extern "C" char DAT_143210fe8[];
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1418f2d78[];

extern "C" long RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void SynchronizedQueue_TextureCreator_createTask_ctor(void* p, int a, int b);  // 14059d830
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" long long sub_14059b640(s64 newHandle /* src: GUESS (medium) */, s64* handleSlot /* src: GUESS (medium) */) {
    *(long long*)g_TextureCreator_StartImageCreationThread_ptr_2 = newHandle;
    if (*handleSlot)
        RefCountImpl_AddRef((void*)(*handleSlot));
    if (*(long long*)g_TextureCreator_StartImageCreationThread_ptr)
        RefCountImpl_Release((void*)*(long long*)g_TextureCreator_StartImageCreationThread_ptr);
    *(long long*)g_TextureCreator_StartImageCreationThread_ptr = *handleSlot;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ImageCreationThread* thread = (ImageCreationThread*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xe8, 0, false);  // src: GUESS (medium)
    if (thread) {
        memset(thread, 0, 0xe8);
        thread->Construct();
        *(void**)thread = ImageCreationThread_vftable;
        SynchronizedQueue_TextureCreator_createTask_ctor(&thread->pendingTaskQueue[0], 2, 8);
        SynchronizedQueue_TextureCreator_createTask_ctor(&thread->createTaskQueue[0], 2, 8);
    } else {
        thread = 0;
    }
    *(long long*)g_TextureCreator_StartImageCreationThread_pImageCreationThread = (long long)thread;
    s64 startResult = thread->Initialize(0x8000);  // src: GUESS (medium)
    if (*handleSlot)
        return RefCountImpl_Release((void*)(*handleSlot));
    return startResult;  // src: GUESS (low)
}
