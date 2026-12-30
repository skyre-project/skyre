// name: GEvent::PulseEvent  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.744, 2 matched callees agree; declared void GEvent::PulseEvent(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GEvent.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d761f0_v4: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GWaitable::HandlerArray, field names from there)
struct Struct_140d761f0_v4 {
    long RefCount;  // 00
    unsigned char _pad_4[0x1C];
    unsigned char HandlersLock[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d761f0_v4) == 0x28, "Struct_140d761f0_v4 layout");
}

namespace {
// Struct_140d761f0_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d761f0_rb {
    unsigned char _pad_0[0x8];
    void* handlers;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d761f0_rb) == 0x10, "Struct_140d761f0_rb layout");
}

extern "C" void GLock_dtor(void* cs);  // 140d6eb90: DeleteCriticalSection thunk (jmp [iat])
extern "C" void GWaitable_HandlerArray_CallWaitHandlers(char* self);  // 140d759b0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitCondition_Notify(char* self);  // 140e14680
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" GMemoryHeap* DAT_143275ae0;

// Releases refcounted member at +0x10 and tears down critical section / vtable state.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140d761f0(GEvent* self) {
    char* unk28 = (char*)&self->mutex;
    GMutex_Lock(unk28);
    ((char*)self)[0x20] = 1;
    ((char*)self)[0x21] = 1;
    GWaitCondition_Notify((char*)&self->waitCondition);
    volatile long* unk10 = (volatile long*)self->waitHandlers;
    volatile Struct_140d761f0_v4* handlerArray = 0;
    volatile long* curUnk10 = 0;
    volatile long* pendingRef = 0;
    if (unk10) {
        handlerArray = (Struct_140d761f0_v4*)unk10;
        _InterlockedExchangeAdd(unk10, 1);
        curUnk10 = unk10;
        pendingRef = unk10;
    }
    long long result;
    GMutex_Unlock(unk28);
    if (pendingRef) {
        GWaitable_HandlerArray_CallWaitHandlers((char*)handlerArray);
        long r = _InterlockedExchangeAdd(&handlerArray->RefCount, -1);
        result = (unsigned int)r;
        if (r == 1) {
            GLock_dtor((char*)&handlerArray->HandlersLock);  // retail: lea rcx,[rdi+0x20] (the released block's critical section)
            GMemoryHeap* g = GMemory_pGlobalHeap;
            Struct_140d761f0_rb* rb = (Struct_140d761f0_rb*)curUnk10;
            g->vtbl->Free(g, rb->handlers);
            g = GMemory_pGlobalHeap;
            return ((long long (*)(GMemoryHeap*, void*))g->vtbl->Free)(g, rb);
        }
    }
    return result;
}
