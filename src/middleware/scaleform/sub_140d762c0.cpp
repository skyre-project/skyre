// name: GWaitable::HandlerArray::Release  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773; declared void GWaitable::HandlerArray::Release(void))
#include "types/GWaitable__HandlerArray.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Refcount release: on last ref, DeleteCriticalSection(a1+0x20), then two vfunc+0x60 dispatches on DAT_143275ae0 (tail).
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140d762c0(GWaitable__HandlerArray* handlers /* src: GUESS (low) */) {
    unsigned int r = _InterlockedExchangeAdd((volatile long*)handlers, -1);
    if (r == 1) {
        if (handlers) {
            ((void (*)(char*))GLock_dtor)((char*)&handlers->HandlersLock);
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            obj->vtbl->Free(obj, *(char**)&handlers->Handlers);
            obj = GMemory_pGlobalHeap;
            return ((__int64 (*)(GMemoryHeap*, char*))obj->vtbl->Free)(obj, (char*)handlers);
        }
    }
    return r;
}
