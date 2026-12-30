// GSemaphore: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GSemaphore.h
#include "types/GSemaphore.h"
#include "types/GVClass_141a3dc40.h"
#include <intrin.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
struct GMutex;
struct GWaitCondition;
namespace {
// Struct_140d76320_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d76320_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0xC];
    int unk24;  // 24
};
static_assert(sizeof(Struct_140d76320_self) == 0x28, "Struct_140d76320_self layout");
}
extern "C" void GLock_dtor(void*);
extern "C" void GWaitable_HandlerArray_CallWaitHandlers(void* self);
extern "C" void GMutex_Lock(void* self);
extern "C" void GWaitCondition_Notify(GWaitCondition* a1);
extern "C" void GWaitConditionImpl_NotifyAll(void* self);
extern "C" void GMutex_Unlock(GMutex* a);
extern "C" GMemoryHeap* DAT_143275ae0;
namespace {
struct RefObj {
    volatile long refCount;
    int pad04;
    void* buf;
    char pad10[0x10];
    char cs[0x28];
};
}

// sub_140d76320  name: GSemaphore::ReleaseSemaphore  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.728, 2 matched callees agree; declared bool GSemaphore::ReleaseSemaphore(int))
// Reconstructs sub_140d76320: decrements count under lock, signals waiter(s), and notifies/releases the refcounted queue object.
bool GSemaphore::ReleaseSemaphore(int count) {
    SKD_FN(140d76320);
    GSemaphore* self = this;
    if (!count)
        return true;

    GVClass_141a3dc40* lock = (GVClass_141a3dc40*)self->mutex;  // src: GUESS (confidence: low) (read off the code: lock -> GVClass_141a3dc40)
    GMutex_Lock(lock);

    if ((((GSemaphore*)self)->acquiredCount) - count >= 0)
        (((GSemaphore*)self)->acquiredCount) -= count;
    else
        (((GSemaphore*)self)->acquiredCount) = 0;

    if (count == 1)
        GWaitCondition_Notify((GWaitCondition*)&self->waitCondition);
    else
        GWaitConditionImpl_NotifyAll(&self->waitCondition);

    RefObj* raw = (RefObj*)(((GSemaphore*)self)->waitHandlers);
    RefObj* obj = nullptr;
    RefObj* volatile spilled = nullptr;
    if (raw) {
        _InterlockedExchangeAdd(&raw->refCount, 1);
        spilled = raw;
        obj = raw;
    }

    GMutex_Unlock((GMutex*)lock);

    if (obj) {
        GWaitable_HandlerArray_CallWaitHandlers(obj);
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            GLock_dtor(obj->cs);
            RefObj* p = spilled;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p->buf);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
        }
    }

    return true;
}
