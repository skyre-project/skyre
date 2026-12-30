// name: BSAnimationGraphManager::Update  // src: GUESS (confidence: medium) (under the manager's lock handles the pending events, updates each graph with the update data and then sends out what they raised)
// sub_140bc0680 -- per-frame update of the animation graph manager (a1) with an update context (a2):
// under the manager's spin lock it resolves the pending-event list through sub_140bc21e0, walks the
// graph array (+0x48/+0x50, inline-or-heap small array) three times (sub_140bcf570, sub_140bcedb0
// with a scrap-array output for the active graph, sub_140bcf360 on graphs with pending data), then
// either queues a1 on the worker queue (DAT_143267470, semaphore + virtual enqueue) or, with no worker,
// runs sub_140bcf480 over every graph under the lock.  The scrap array of two-string entries is freed.
#include "types/BSAnimationGraphManager.h"
#include "types/AnimationUpdateData.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bc0680_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bc0680_a0 {
    unsigned char _pad_0[0x78];
    unsigned int unk78;  // 78
};
}

namespace {
// Struct_140bc0680_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc0680_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bc0680_unk00) == 0x18, "Struct_140bc0680_unk00 layout");
}

namespace {
// Struct_140bc0680_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc0680_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140bc0680_obj) == 0x10, "Struct_140bc0680_obj layout");
}

namespace {
// Struct_140bc0680_worker: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc0680_worker {
    Struct_140bc0680_unk00* unk00;  // 00
    unsigned char _pad_8[0x420];
    void* semaphore;                       // 428  src: GUESS (medium)
    char isEnabled;                        // 430  src: GUESS (medium)
    unsigned char _pad_431[0x7];
};
static_assert(sizeof(Struct_140bc0680_worker) == 0x438, "Struct_140bc0680_worker layout");
}

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long ms);
extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* h, long n, long* prev);

extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char* DAT_143267470;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" int FindAnimationGraphChannel(void* a, void* b, unsigned int c, void* d);  // 140bc21e0
extern "C" void BShkbAnimationGraph_SetVariables(char* self, char* updateList);  // 140bcf570
extern "C" void sub_140bcedb0(char* self, char* a2, char* cameraPosition);
extern "C" long long sub_140bcf360(void* a1, void* a2);
extern "C" long long BShkbAnimationGraph_GenerateImpl(char* self, char* updateData);  // 140bcf480
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void BSTArrayBase_dtor_e0ca0(void* arr);  // 140ce0ca0

namespace {
// {heap, element block, capacity} holder used by the scrap-array allocator functor
struct ScrapHolder {
    void* heap;
    char* elems;
    int cap;
};
struct AllocFunctor {
    void* vtbl;
    ScrapHolder* holder;
};
}

extern "C" void BSScrapArrayAllocator_Deallocate(ScrapHolder* arr);  // 140ce11f0

namespace {
// release of a BSAutoLock<BSSpinLock> guard (inlined in retail)
__forceinline void ReleaseGuard(void* g) {
    volatile unsigned long* lock = (volatile unsigned long*)g;
    if (!lock) return;
    _mm_lfence();
    if (lock[0] == GetCurrentThreadId()) {
        if (lock[1] == 1) {
            lock[0] = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
}

// graph array at +0x48 (capacity at +0x40, negative = inline storage), size at +0x50
__forceinline char** ArrBegin(char* a1) {
    if (*(unsigned int*)&((BSAnimationGraphManager*)a1)->graphs.size == 0) return nullptr;
    if (*(int*)&((BSAnimationGraphManager*)a1)->graphs.capacity >= 0) return *(char***)&((BSAnimationGraphManager*)a1)->graphs.data;
    return (char**)&((BSAnimationGraphManager*)a1)->graphs.data;
}
__forceinline char** ArrEnd(char* a1) {
    unsigned int n = *(unsigned int*)&((BSAnimationGraphManager*)a1)->graphs.size;
    if (n == 0) return nullptr;
    char** base = (*(int*)&((BSAnimationGraphManager*)a1)->graphs.capacity >= 0) ? *(char***)&((BSAnimationGraphManager*)a1)->graphs.data : (char**)&((BSAnimationGraphManager*)a1)->graphs.data;
    return base + n;
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140bc0680(BSAnimationGraphManager* self /* src: GUESS (high) */, AnimationUpdateData* animUpdate /* src: GUESS (high) */) {
    // one BSScrapArray (retail rsp+0x48): {heap, elems, cap} with the size at +0x18
    struct {
        ScrapHolder h;
        unsigned int n[6];
    } scrapObj = {};
    ScrapHolder& holder = scrapObj.h;
    unsigned int(&arrHdr)[6] = scrapObj.n;
    char v40;
    void* guard1;
    void* guard2;
    AllocFunctor fn;

    BSTArrayBase_ctor((char*)arrHdr);
    fn.vtbl = vtbl_1417efb40;
    fn.holder = &holder;
    BSTArrayBase_InitialReserve(arrHdr, &fn, 0x20, 0x10);
    fn.vtbl = vtbl_1417e1408;
    BSAutoLock_BSSpinLock_ctor(&guard1, (volatile unsigned long*)&self->updateLock);

    unsigned int nEvt = self->boundChannels.size;
    if (nEvt) {
        char** p = (char**)self->boundChannels.data;
        char** end = p + nEvt;
        for (; p != end; ++p) {
            bool miss = (unsigned int)FindAnimationGraphChannel(&self->bumpedChannels, *p + 0x10, 0, &v40) == 0xFFFFFFFFu;
            (*(void(__fastcall**)(void*, bool))(**(char***)p + 8))(*p, miss);
        }
    }

    for (char **p = ArrBegin((char*)self), **e = ArrEnd((char*)self); p != e; ++p)
        BShkbAnimationGraph_SetVariables(*p, (char*)&self->boundChannels);

    void* ctx = animUpdate->graphManager;
    if (ctx)
        (*(void(__fastcall**)(void*))(*(char**)ctx + 8))(ctx);

    {
        char** p = ArrBegin((char*)self);
        char** e = ArrEnd((char*)self);
        unsigned int j = 0;
        for (; p != e; ++p, ++j) {
            char* out = (char*)&holder;
            if (j != self->activeGraph) out = nullptr;
            sub_140bcedb0(*p, (char*)animUpdate, out);
        }
    }
    ReleaseGuard(guard1);

    for (char **p = ArrBegin((char*)self), **e = ArrEnd((char*)self); p != e; ++p) {
        if (((Struct_140bc0680_a0*)(*p))->unk78)
            sub_140bcf360(*p, &holder);
    }

    Struct_140bc0680_worker* worker = (Struct_140bc0680_worker*)g_pDeferredUpdate;
    if (worker && worker->isEnabled) {
        void* retainedManager = self;
        if (self) {
            _InterlockedIncrement((volatile long*)&self->_refCount);
            worker = (Struct_140bc0680_worker*)g_pDeferredUpdate;
        }
        while (!(*(unsigned char(__fastcall**)(void*, void**))(worker->unk00)->unk10)(worker, &retainedManager))
            Sleep(0);
        ReleaseSemaphore(worker->semaphore, 1, nullptr);
        Struct_140bc0680_obj* obj = (Struct_140bc0680_obj*)retainedManager;
        if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
            (*(void(__fastcall**)(void*, int))(obj->unk00))(obj, 1);
    } else {
        char forceFlag = animUpdate->forceUpdate;
        BSAutoLock_BSSpinLock_ctor(&guard2, (volatile unsigned long*)&self->updateLock);
        for (char **p = ArrBegin((char*)self), **e = ArrEnd((char*)self); p != e; ++p)
            BShkbAnimationGraph_GenerateImpl(*p, &forceFlag);
        ReleaseGuard(guard2);
    }

    char* elems = holder.elems;
    if (elems) {
        unsigned int n = arrHdr[0];
        if (n) {
            unsigned long long k = n;
            do {
                BSFixedString_Release((char**)(elems + 8));
                BSFixedString_Release((char**)elems);
                elems += 0x10;
                --k;
            } while (k);
        }
        BSScrapArrayAllocator_Deallocate(&holder);
        arrHdr[0] = 0;
    }
    BSTArrayBase_dtor_e0ca0(arrHdr);
}
