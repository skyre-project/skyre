// name: GAcquireInterface_MultipleWaitHandler  // src: GUESS (confidence: medium) (tries to acquire all waitables of a group and, when all are signalled, wakes the waiting thread)
// sub_140d75c00: iterate child array via vtbl+8 predicate (early-return on false); on completion finalize member block and release refcounted object.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d75c00_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d75c00_v6 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x10];
    unsigned char unk28[0x28];          // 28  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x8];           // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d75c00_v6) == 0x58, "Struct_140d75c00_v6 layout");
}

namespace {
// Struct_140d75c00_v8: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GWaitable::HandlerArray, field names from there)
struct Struct_140d75c00_v8 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    unsigned char HandlersLock[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d75c00_v8) == 0x28, "Struct_140d75c00_v8 layout");
}

namespace {
// Struct_140d75c00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d75c00_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140d75c00_a1) == 0x20, "Struct_140d75c00_a1 layout");
}

extern "C" void GLock_dtor();  // 140d6eb90
extern "C" void GWaitable_HandlerArray_CallWaitHandlers(char* self);  // 140d759b0
extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitCondition_Notify(void** a1);  // 140e14680
extern "C" void GMutex_Unlock(char* a);  // 140e14e40
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d75c00(Struct_140d75c00_a1* a1) {
    unsigned i = 0;
    long long result = 0;
    if (a1->unk08) {
        do {
            char* obj = ((char**)a1->unk18)[(unsigned long long)i];
            result = (*(long long (**)(void*))(*(char**)obj + 8))(obj);
            if (!(char)result) return result;
            ++i;
        } while (i < a1->unk08);
    }
    Struct_140d75c00_v6* v6 = (Struct_140d75c00_v6*)a1->unk10;
    char* v7 = (char*)&v6->unk28;
    GMutex_Lock(v7);
    ((char*)v6)[0x20] = 1;
    ((char*)v6)[0x21] = 1;
    GWaitCondition_Notify((void**)&v6->unk50);
    Struct_140d75c00_v8* v8 = (Struct_140d75c00_v8*)v6->unk10;
    if (v8) {
        _InterlockedExchangeAdd((volatile long*)v8, 1);
    }
    result = 0;
    GMutex_Unlock(v7);
    if (v8) {
        GWaitable_HandlerArray_CallWaitHandlers((char*)v8);
        unsigned x = _InterlockedExchangeAdd((volatile long*)v8, -1);
        result = x;
        if ((int)x == 1) {
            ((void (*)(char*))GLock_dtor)((char*)&v8->HandlersLock);
            GMemoryHeap* g = GMemory_pGlobalHeap;
            g->vtbl->Free(g, v8->unk08);
            g = GMemory_pGlobalHeap;
            return ((long long (*)(GMemoryHeap*, void*))g->vtbl->Free)(g, v8);
        }
    }
    return result;
}
