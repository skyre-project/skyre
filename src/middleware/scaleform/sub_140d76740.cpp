// name: GEvent::SetEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.744, 1 matched callees agree; declared void GEvent::SetEvent(void))
// sub_140d76740 -- reset: run sub-object cleanups, take a ref on the shared pool at +0x10 around sub_140e14e40, release (destroy when last)
#include "types/GEvent.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d76740_l_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d76740_l_2 {
    unsigned char _pad_0[0x8];
    long long handlers;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d76740_l_2) == 0x10, "Struct_140d76740_l_2 layout");
}

namespace {
// Struct_140d76740_l: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GWaitable::HandlerArray, field names from there)
struct Struct_140d76740_l {
    long RefCount;  // 00
    unsigned char _pad_4[0x4];
    long long handlers;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char HandlersLock[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d76740_l) == 0x28, "Struct_140d76740_l layout");
}

extern "C" void GLock_dtor(void*);  // 140d6eb90
extern "C" void GMutex_Lock(void*);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(void*);  // 140e14720
extern "C" void GMutex_Unlock(void*);  // 140e14e40
extern "C" void GWaitable_HandlerArray_CallWaitHandlers(void*);  // 140d759b0
extern "C" void sub_140d76740(GEvent* self) {
    GMutex_Lock(&self->mutex);
    ((char*)self)[0x20] = 1;
    _ReadWriteBarrier();
    ((char*)self)[0x21] = 0;
    GWaitConditionImpl_NotifyAll(&self->waitCondition);
    volatile long* p = (volatile long*)self->waitHandlers;
    volatile Struct_140d76740_l* l = 0;
    if (p) {
        _InterlockedExchangeAdd(p, 1);
        l = (Struct_140d76740_l*)p;
    }
    GMutex_Unlock(&self->mutex);
    if (l) {
        GWaitable_HandlerArray_CallWaitHandlers((void*)l);
        if (_InterlockedExchangeAdd(&l->RefCount, -1) == 1) {
            GLock_dtor((char*)&l->HandlersLock);
            ((void (*)(void*, long long))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, ((Struct_140d76740_l_2*)l)->handlers);
            ((void (*)(void*, void*))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, (void*)l);
        }
    }
}
