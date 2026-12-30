// name: GWaitable::HandlerArray::CallWaitHandlers  // src: GUESS (confidence: medium) (under the lock copies the wait handlers and calls each)
// sub_140d759b0 -- lock; invoke queued (fn,arg) callbacks (copy to temp array first when >1); unlock
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d759b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d759b0_self {
    unsigned char _pad_0[0x8];
    void* handlers;                        // 08  src: GUESS (medium)
    unsigned long long handlerCount;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned char lock[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d759b0_self) == 0x28, "Struct_140d759b0_self layout");
}
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" void GArrayDataBase_Reserve_76650(void* vec, void* vec2, unsigned long long n);  // 140d76650
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Ent {
    void (*fn)(void*);
    void* arg;
};
}

extern "C" void sub_140d759b0(Struct_140d759b0_self* self) {
    char* lk = (char*)&self->lock;
    EnterCriticalSection(lk);
    unsigned long long n = self->handlerCount;
    if (n != 0) {
        if (n == 1) {
            Ent* e = (Ent*)self->handlers;
            e->fn(e->arg);
        } else {
            long long src = (long long)self->handlers;
            long long vec[3];
            Ent* d = 0;
            vec[0] = (long long)d;
            vec[1] = (long long)d;
            vec[2] = (long long)d;
            if (n != 0) {
                GArrayDataBase_Reserve_76650(vec, vec, (n >> 2) + n);
                d = (Ent*)vec[0];
                if (n != 0) {
                    long long* p = (long long*)(src + 8);
                    long long off = (long long)d - src;
                    unsigned long long k = n;
                    do {
                        *(long long*)(off + -8 + (long long)p) = p[-1];
                        *(long long*)((long long)p + off) = *p;
                        p = p + 2;
                        k = k - 1;
                    } while (k != 0);
                    Ent* q = d;
                    for (unsigned long long i = n; i != 0; i--) {
                        q->fn(q->arg);
                        q++;
                    }
                }
            }
            (**(void (**)(void*, void*))(*(char**)GMemory_pGlobalHeap + 0x60))(GMemory_pGlobalHeap, d);
        }
    }
    LeaveCriticalSection(lk);
}
