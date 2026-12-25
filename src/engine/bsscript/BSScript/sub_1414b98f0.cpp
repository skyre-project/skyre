// name: BSScript::Internal::VirtualMachine::QueueFunctionCall  // src: FO4_PDB (order: between 1414b7d10 and 1414b9b10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 630, here 531)
// Dispatches a call record through the owner at a1+0x8220 under tag 0x14 and the critical section at a1+0x200;
// if it declines, queues the record on a1+0x8248. Returns whether it was handled/queued (bool).
#include "types/SkyrimScript__Profiler.h"
#include "polymorphic_object.h"
#include "types/BSTCommonLLMessageQueue.h"
#include "types/BSScript__Stack.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_Handle_Handle: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Handle_Handle {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_Handle_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Handle_c {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct BSScript__Stack;

// Opaque_1414b98f0_ctlSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b98f0_ctlSlot;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);  // 1401b4d80
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" unsigned int sub_1414c8c10(void* self, void* arg);

namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x14; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};

// Owner-held spin/recursive lock at a1+0x200: {+0 owner tid, +4 recursion count}.
struct LockGuard {
    int* p;
    LockGuard(void* lock) : p((int*)lock) { BSRecursiveLock_Lock(lock, 0); }
    ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (*p == (int)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};

struct Ctrl {
    void (**vt)(Ctrl*, int);
    long rc_pad;
    long rc;
};

// {kind, refcounted block, refcounted control object}
struct Handle {
    int kind;
    volatile long* blk;
    char* ctl;
    Handle(volatile long* b /* src: GUESS (medium) */, char* const* c /* src: GUESS (medium) */) {
        kind = 1;
        blk = b;
        if (b) _InterlockedIncrement(b);
        ctl = *c;
        if (ctl) _InterlockedIncrement((volatile long*)&((Struct_Handle_Handle*)ctl)->unk08[0]);
    }
    ~Handle() {
        char* c = ctl;  // src: GUESS (low)
        if (c && _InterlockedExchangeAdd((volatile long*)&((Struct_Handle_c*)c)->unk08[0], -1) == 1)
            ((PolymorphicObject*)c)->DeletingDtor(1);
        volatile long* b = blk;  // src: GUESS (low)
        if (b && _InterlockedExchangeAdd(b, -1) == 1) {
            BSScript_Stack_Dtor((BSScript__Stack*)b);
            operator_delete_sized((void*)b, 0xa0);
        }
    }
};
}

extern "C" bool sub_1414b98f0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */,
                              BSScript__Stack* block /* src: GUESS (medium) */,
                              Opaque_1414b98f0_ctlSlot* ctlSlot /* src: GUESS (medium) */) {
    SkyrimScript__Profiler* owner = (SkyrimScript__Profiler*)self->profilePolicy;  // src: GUESS (medium)
    if (owner)
        owner->StackFramePushQueued(block->stackID, block->frames, ctlSlot);
    TagScope tag;  // src: GUESS (medium)
    LockGuard lk((char*)&self->funcQueueLock);  // src: GUESS (medium)
    bool handled;  // src: GUESS (high)
    {
        Handle h((volatile long*)block, (char**)ctlSlot);  // src: GUESS (medium)
        BSTCommonLLMessageQueue* dispatcher = (BSTCommonLLMessageQueue*)&self->funcMsgQueue;  // src: GUESS (medium)
        handled = dispatcher->Push(&h);
    }
    if (!handled) {
        {
            // Declined: queue the record on the secondary list.
            Handle h((volatile long*)block, (char**)ctlSlot);  // src: GUESS (medium)
            sub_1414c8c10(&self->overflowFuncMsgs, &h);
        }
        handled = true;
    }
    ++*(int*)&self->uiWaitingFunctionMessages;
    return handled;
}
