// name: FlushDeferredReleaseQueue  // src: GUESS (confidence: low) (spin-locked loop drains list at DAT_143258bd0, releases refcounted nodes, then tail-calls a finalize)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1417abcf0: recursive-lock guarded loop releasing refcounted objects from DAT_143258bd0 list, then tail-calls sub_140992cc0.
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/UIMessageQueueNode.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417abcf0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417abcf0_c {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1417abcf0_c) == 0x28, "Struct_1417abcf0_c layout");
}

extern "C" char DAT_143258bc8[];
extern "C" void* DAT_143258bd0;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void* ConsoleCommandQueue_Pop(void* lock);  // 140992a70
extern "C" long long FreeCircularListNodes(void* slot);  // 140992cc0

namespace {
__forceinline void ReleaseRec(void* rec) {
    char* r = (char*)rec;
    _mm_lfence();
    if (((volatile clib::BSSpinLock*)r)->owningThread == GetCurrentThreadId()) {
        if (((volatile clib::BSSpinLock*)r)->lockCount == 1) {
            ((volatile clib::BSSpinLock*)r)->owningThread = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)r)->lockCount, 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)r)->lockCount);
        }
    }
}

struct LockRec {
    void* p;
    ~LockRec() {
        if (p)
            ReleaseRec(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1417abcf0() {
    {
        LockRec g9;
        BSAutoLock_BSSpinLock_ctor((void**)&g9.p, (volatile unsigned long*)g_FlushDeferredReleaseQueue_data);
        for (;;) {
            void* lockedNode;
            BSAutoLock_BSSpinLock_ctor((void**)&lockedNode, (volatile unsigned long*)g_FlushDeferredReleaseQueue_data);
            bool isEmpty = !DAT_143258bd0 || *(void**)DAT_143258bd0 == DAT_143258bd0;
            void* pendingNode = lockedNode;
            if (pendingNode)
                ReleaseRec(pendingNode);
            if (isEmpty)
                break;
            UIMessageQueueNode* message = (UIMessageQueueNode*)ConsoleCommandQueue_Pop((void*)g_FlushDeferredReleaseQueue_data);
            if (message) {
                Struct_1417abcf0_c* c = (Struct_1417abcf0_c*)*(void**)&message->next;
                if (c) {
                    NiRefObject* unk20 = (NiRefObject*)&c->handleRefObject;  // src: GUESS (confidence: low) (read off the code: v5 -> NiRefObject)
                    long old = _InterlockedExchangeAdd((volatile long*)&unk20->_refCount, -1);
                    if (((old - 1) & 0x3FF) == 0)
                        ((NiRefObject*)unk20)->DeleteThis();
                }
                void* o = *(void**)message;
                if (o)
                    ((PolymorphicObject*)o)->DeletingDtor(1);
                operator_delete_sized((void*)message, 0x18);
            }
        }
    }
    return FreeCircularListNodes((void*)&DAT_143258bd0);
}
