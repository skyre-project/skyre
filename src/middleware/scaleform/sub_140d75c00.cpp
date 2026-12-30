// name: GAcquireInterface_MultipleWaitHandler  // src: GUESS (confidence: medium) (tries to acquire all waitables of a group and, when all are signalled, wakes the waiting thread)
// sub_140d75c00: iterate child array via vtbl+8 predicate (early-return on false); on completion finalize member block and release refcounted object.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d75c00_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d75c00_v6 {
    unsigned char _pad_0[0x10];
    char* notifyHandle;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    unsigned char mutex[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char waitCondition[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d75c00_v6) == 0x58, "Struct_140d75c00_v6 layout");
}

namespace {
// Struct_140d75c00_v8: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GWaitable::HandlerArray, field names from there)
struct Struct_140d75c00_v8 {
    unsigned char _pad_0[0x8];
    void* handlers;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char HandlersLock[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d75c00_v8) == 0x28, "Struct_140d75c00_v8 layout");
}

namespace {
// Struct_140d75c00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d75c00_a1 {
    unsigned char _pad_0[0x8];
    unsigned int count;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* syncBlock;                        // 10  src: GUESS (low)
    void* waitables;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d75c00_a1) == 0x20, "Struct_140d75c00_a1 layout");
}

extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void GWaitable_HandlerArray_CallWaitHandlers(char* self);  // 140d759b0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitCondition_Notify(void** a1);  // 140e14680
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d75c00(Struct_140d75c00_a1* handleBlock /* src: GUESS (medium) */) {
    unsigned i = 0;
    long long result = 0;
    if (handleBlock->count) {
        do {
            char* obj = ((char**)handleBlock->waitables)[(unsigned long long)i];
            result = (*(long long (**)(void*))(*(char**)obj + 8))(obj);
            if (!(char)result) return result;
            ++i;
        } while (i < handleBlock->count);
    }
    Struct_140d75c00_v6* syncBlock = (Struct_140d75c00_v6*)handleBlock->syncBlock;
    char* syncLock = (char*)&syncBlock->mutex;
    GMutex_Lock(syncLock);
    ((char*)syncBlock)[0x20] = 1;
    ((char*)syncBlock)[0x21] = 1;
    GWaitCondition_Notify((void**)&syncBlock->waitCondition);
    Struct_140d75c00_v8* notifyHandle = (Struct_140d75c00_v8*)syncBlock->notifyHandle;
    if (notifyHandle) {
        _InterlockedExchangeAdd((volatile long*)notifyHandle, 1);
    }
    result = 0;
    GMutex_Unlock(syncLock);
    if (notifyHandle) {
        GWaitable_HandlerArray_CallWaitHandlers((char*)notifyHandle);
        unsigned x = _InterlockedExchangeAdd((volatile long*)notifyHandle, -1);
        result = x;
        if ((int)x == 1) {
            ((void (*)(char*))GLock_dtor)((char*)&notifyHandle->HandlersLock);
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, notifyHandle->handlers);
            g = GMemory_pGlobalHeap;
            return ((long long (*)(GMemoryHeap*, void*))g->vtbl->Free)(g, notifyHandle);
        }
    }
    return result;
}
