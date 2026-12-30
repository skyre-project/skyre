// name: GSemaphore::operator-=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.754, 1 matched callees agree; declared int GSemaphore::operator-=(int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GSemaphore.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
// sub_140d74cf0: decrement counter at self+0x24 by n (clamped at 0), release refcounted object at self+0x10 and destroy it when last ref drops.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d74cf0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d74cf0_v9 {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* handlers;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char lock[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74cf0_v9) == 0x28, "Struct_140d74cf0_v9 layout");
}

extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void GWaitable_HandlerArray_CallWaitHandlers(char* self);  // 140d759b0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140d74cf0(GSemaphore* self, int n) {
    char* unk10 = 0;
    volatile long* waitHandle;
    volatile long* copy;
    volatile Struct_140d74cf0_v9* object;
    unsigned int unk24;
    GMutex_Lock((char*)&self->mutex);
    if (self->acquiredCount - n < 0)
        self->acquiredCount = 0;
    else
        self->acquiredCount -= n;
    GWaitConditionImpl_NotifyAll((char**)&self->waitCondition);
    waitHandle = (volatile long*)self->waitHandlers;
    copy = 0;
    object = 0;
    if (waitHandle) {
        unk10 = (char*)self->waitHandlers;
        _InterlockedExchangeAdd(waitHandle, 1);
        object = (Struct_140d74cf0_v9*)waitHandle;
        copy = waitHandle;
    }
    GMutex_Unlock((char*)&self->mutex);
    if (copy)
        GWaitable_HandlerArray_CallWaitHandlers(unk10);
    unk24 = self->acquiredCount;
    if (object && _InterlockedExchangeAdd(&object->refCount, -1) == 1) {
        ((void (*)(void*))GLock_dtor)((char*)&object->lock);
        {
            char* g = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, object->handlers);
        }
        {
            char* g = (char*)GMemory_pGlobalHeap;
            ((GMemoryHeap*)g)->vtbl->Free((GMemoryHeap*)g, (void*)object);
        }
    }
    return unk24;
}
