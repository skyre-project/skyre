// name: GSemaphore::operator--  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.764, 2 matched callees agree; declared int GSemaphore::operator--(int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GSemaphore.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
// sub_140d74b90: refcounted-member release/teardown; returns this->+0x24 count
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d74b90_v7: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d74b90_v7 {
    unsigned char _pad_0[0x8];
    void* handlers;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char lock[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d74b90_v7) == 0x28, "Struct_140d74b90_v7 layout");
}

extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void GWaitable_HandlerArray_CallWaitHandlers(char* self);  // 140d759b0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" void GWaitCondition_Notify(char* self);  // 140e14680
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140d74b90(GSemaphore* self /* src: GUESS (medium) */) {
    GMutex_Lock((char*)&self->mutex);
    if (self->acquiredCount > 0)
        --self->acquiredCount;
    GWaitCondition_Notify((char*)&self->waitCondition);
    volatile LONG* unk10 = (volatile LONG*)self->waitHandlers;
    char* handlerOwner = 0;
    volatile LONG* object = 0;
    volatile LONG* curUnk10 = 0;
    if (unk10) {
        handlerOwner = (char*)self->waitHandlers;
        _InterlockedExchangeAdd(unk10, 1);
        object = unk10;
        curUnk10 = unk10;
    }
    GMutex_Unlock((char*)&self->mutex);
    if (curUnk10)
        GWaitable_HandlerArray_CallWaitHandlers(handlerOwner);
    unsigned int unk24 = self->acquiredCount;
    if (object && _InterlockedExchangeAdd(object, -1) == 1) {
        ((void (*)(void*))GLock_dtor)(((Struct_140d74b90_v7*)object)->lock);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ((Struct_140d74b90_v7*)object)->handlers);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)object);
    }
    return unk24;
}
