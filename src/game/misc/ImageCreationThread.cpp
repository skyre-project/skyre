// ImageCreationThread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ImageCreationThread.h
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/BSTaskThread.h"
#include "types/ImageCreationThread.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14059f130_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059f130_item {
    unsigned char _pad_0[0x40];
    void* texture;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14059f130_item) == 0x48, "Struct_14059f130_item layout");
}
extern "C" void SynchronizedQueue_TextureCreator_createTask_dtor(void* p, unsigned int f);  // 14059dbc0
// same address as the call above; the original passes only `this` here, so the one-argument view of the symbol is used
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" unsigned long long* TextureCreator_ConvertAndUpload(unsigned long long* a1, char* imageRequest);  // 14059cc40
extern "C" void* SynchronizedQueue_GetThreadInterface_9e280(void* self);  // 14059e280
extern "C" unsigned SynchronizedQueue_ReclaimRetiredNodes(char* self);  // 14059ee10
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void sub_140fc27d0(char* a);
namespace {

struct SpinLockGuard {
    volatile long* lock;

    __forceinline SpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor((void**)&lock, l);
    }

    // Releases the spin lock if this thread owns it, handling recursion via the count.
    __forceinline ~SpinLockGuard() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if ((DWORD)p[0] == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* ptr;

    __forceinline ~SmartPtr() {
        RefObj* p = ptr;
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1 && p) {
            p->vtbl[0](p, 1);
        }
    }
};

struct QNode {
    QNode* next;
    char* data;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*) noexcept {}

    __forceinline QNode() : next(nullptr), data(nullptr) {}
};

struct QueueRoot {
    void** vtbl;
    QNode* head;
    QNode* tail;
    unsigned int threshold;
};

struct HazardCtx {
    QueueRoot* q;
    QNode** hp0;
    QNode** hp1;
    unsigned int count;
    unsigned int pad;
    QNode* retired;
};

// Pops the head node of the queue; returns its payload.
__forceinline char* PopItem(char* self /* src: GUESS (high) (passed a1+0x68 context ptr, owner object) */,
                            volatile unsigned long* lockAddr /* src: GUESS (high) (lock passed to SpinLockGuard) */) {
    SpinLockGuard guard(lockAddr);  // src: GUESS (high) (RAII lock over the queue)
    HazardCtx* ctx = (HazardCtx*)SynchronizedQueue_GetThreadInterface_9e280(self + 0x68);  // src: GUESS (high) (hazard context lookup)
    unsigned int spins = 0;  // src: GUESS (high) (retry counter before Sleep(1))
    QNode* volatile headSnap = nullptr;  // src: GUESS (high) (snapshot of queue head)
    QNode* volatile nextSnap;  // src: GUESS (high) (snapshot of head->next)
    char* item;  // src: GUESS (high) (popped payload)
    _mm_lfence();
    for (;;) {
        QNode* h = ctx->q->head;  // src: GUESS (high) (current head)
        headSnap = h;
        *ctx->hp0 = headSnap;
        if (headSnap == ctx->q->head) {
            QNode* t = ctx->q->tail;  // src: GUESS (high) (current tail)
            QNode* n = headSnap->next;  // src: GUESS (high) (next of head)
            nextSnap = n;
            *ctx->hp1 = nextSnap;
            if (headSnap == ctx->q->head) {
                if (!nextSnap || headSnap == t) {
                    item = nullptr;
                    *ctx->hp0 = nullptr;
                    return item;
                }
                item = headSnap->data;
                headSnap->data = nullptr;
                _mm_sfence();
                bool ok = _InterlockedCompareExchange64(  // src: GUESS (high) (CAS of head pointer)
                              (volatile long long*)&ctx->q->head,
                              (long long)nextSnap,
                              (long long)headSnap) == (long long)headSnap;
                _mm_mfence();
                if (ok) {
                    break;
                }
            }
        }
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    ((void (*)(QueueRoot*))ctx->q->vtbl[3])(ctx->q);
    *ctx->hp0 = nullptr;
    *ctx->hp1 = nullptr;
    QNode* retiredNode = headSnap;  // src: GUESS (high) (old head, now retired)
    retiredNode->data = nullptr;
    retiredNode->data = (char*)ctx->retired;
    ctx->retired = retiredNode;
    if (++ctx->count == ctx->q->threshold) {
        SynchronizedQueue_ReclaimRetiredNodes((char*)ctx);
    }
    return item;
}

// Appends an item to the queue tail using a fresh node.
__forceinline void PushItem(char* self /* src: GUESS (high) (owner object, same as PopItem) */,
                            char* item /* src: GUESS (high) (payload to enqueue) */) {
    SpinLockGuard guard((volatile unsigned long*)(self + 0xDC));  // src: GUESS (high) (RAII lock over the queue)
    HazardCtx* ctx = (HazardCtx*)SynchronizedQueue_GetThreadInterface_9e280(self + 0xA8);  // src: GUESS (high) (hazard context lookup)
    unsigned int oldTag = core1_tlsAllocTag;  // src: GUESS (high) (saved TLS alloc tag, restored at end)
    core1_tlsAllocTag = 4;
    unsigned int spins = 0;  // src: GUESS (high) (retry counter before Sleep(1))
    QNode* volatile tailSnap = nullptr;  // src: GUESS (high) (snapshot of queue tail)
    QNode* node = new QNode();  // src: GUESS (high) (node to link in)
    *ctx->hp0 = node;
    node->data = nullptr;
    _mm_lfence();
    for (;;) {
        QNode* t = ctx->q->tail;  // src: GUESS (high) (current tail)
        tailSnap = t;
        *ctx->hp1 = tailSnap;
        if (tailSnap == ctx->q->tail) {
            QNode* n = tailSnap->next;  // src: GUESS (high) (next of tail)
            if (tailSnap == ctx->q->tail && !n) {
                bool ok = _InterlockedCompareExchange64(  // src: GUESS (high) (CAS linking node after tail)
                              (volatile long long*)&tailSnap->next,
                              (long long)node,
                              0) == 0;
                _mm_mfence();
                if (ok) {
                    break;
                }
            }
        }
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    tailSnap->data = item;
    _mm_sfence();
    ((void (*)(QueueRoot*))ctx->q->vtbl[2])(ctx->q);
    _InterlockedCompareExchange64(  // src: GUESS (high) (advance queue tail)
        (volatile long long*)&ctx->q->tail,
        (long long)node,
        (long long)tailSnap);
    _mm_mfence();
    *ctx->hp0 = nullptr;
    *ctx->hp1 = nullptr;
    core1_tlsAllocTag = oldTag;
}

}

// sub_14059dee0  name: ImageCreationThread::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSThread; 4 of 4 other sourced functions in this slot have the name)
// body: MUDCRAB (skyrim/interface/ImageCreationThread_59dee0.cpp)
ImageCreationThread* ImageCreationThread::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14059dee0);
    SynchronizedQueue_TextureCreator_createTask_dtor((char*)this + 0xa8, flags);
    ((void (*)(void*))&SynchronizedQueue_TextureCreator_createTask_dtor)((char*)this + 0x68);
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0xe8);
    return this;
}

// sub_14059f130  name: ImageCreationThread::ThreadProc  // src: GUESS (confidence: high) (by vtable slot: slot 0x1 of BSThread; 5 of 5 other sourced functions in this slot have the name)
// sub_14059f130: worker loop processing hazard-pointer queue items and pushing results
unsigned int ImageCreationThread::Run() {
    SKD_FN(14059f130);
    while (!this->exit) {
        sub_140fc27d0((char*)this);
        Struct_14059f130_item* item = (Struct_14059f130_item*)PopItem((char*)this, (volatile unsigned long*)&this->pendingTaskLock[0]);  // src: GUESS (high) (popped work item)
        while (item && !this->exit) {
            {
                SmartPtr tmp;
                RefObj** res = (RefObj**)TextureCreator_ConvertAndUpload((unsigned long long*)&tmp.ptr, (char*)item);  // src: GUESS (medium) (ref lookup result)
                if (*res) {
                    _InterlockedExchangeAdd(&(*res)->refCount, 1);
                }
                RefObj* old = (RefObj*)item->texture;  // src: GUESS (medium) (previously held ref)
                if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1 && old) {
                    ((PolymorphicObject*)old)->DeletingDtor(1);
                }
                item->texture = *res;
            }
            PushItem((char*)this, (char*)item);
            item = (Struct_14059f130_item*)PopItem((char*)this, (volatile unsigned long*)&this->pendingTaskLock[0]);
        }
    }
    return 0;
}
