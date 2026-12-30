// MovementControllerNPC: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementControllerNPC.h
#include "types/Actor.h"
#include "polymorphic_object.h"
#include "types/MovementMessageMovementTypeChange.h"
#include "types/MovementControllerNPC.h"
#include <intrin.h>
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" void BSScrapArray_BSTSmartPointer_Assign(void*, void*);  // 140799510
extern "C" void BSTArray_CopyTo_992d0(void*, void*);  // 1407992d0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" int Actor_GetProcessLevel_af250(void*);  // 1406af250
extern "C" void* MovementMessageWarpToLocation_ctor_17c00(void*, void*, void*);  // 141217c00
extern "C" void MovementMessageWarpToLocation_dtor(void*);  // 141217c60
extern "C" int MovementControllerNPC_ProcessMessageAndCheckProcessLevel(MovementControllerNPC*, void*, int);  // 140799090
extern "C" int Actor_HandleMovementMessage(void*, MovementMessageMovementTypeChange*);  // 1406a98a0
extern "C" int Actor_GetDesiredProcessLevel(void*);  // 140688e40
namespace {
struct Obj {
    void** vt;
    volatile long rc;
};
__forceinline void release(Obj* o) {
    if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) ((PolymorphicObject*)o)->DeletingDtor(1);
}
struct SP {
    Obj* p;
    __forceinline SP(Obj* o) : p(o) {
        if (p) _InterlockedIncrement(&p->rc);
    }
    __forceinline ~SP() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
struct LocEntry {
    unsigned char b[0x30];
    unsigned char tail[0xc];
    unsigned key;
};
struct RecLockGuard {
    unsigned* l;
    __forceinline RecLockGuard(void* p) { BSAutoLock_BSSpinLock_ctor(this, p); }
    __forceinline ~RecLockGuard() {
        unsigned* p = l;
        if (p) {
            _mm_lfence();
            if (*p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 1));
                }
            }
        }
    }
};
template <class T>
struct ScrapAlloc {
    void* heap;
    T* data;
    unsigned cap;
};
template <class T>
struct ScrapArr : ScrapAlloc<T> {
    using ScrapAlloc<T>::heap;
    using ScrapAlloc<T>::data;
    using ScrapAlloc<T>::cap;
    unsigned size;
    __forceinline ScrapArr() {
        heap = 0;
        data = 0;
        cap = 0;
        BSTArrayBase_ctor(&size);
    }
};
struct ObjArr : ScrapArr<Obj*> {
    typedef Obj* T2;
    __forceinline ~ObjArr() {
        if (data) {
            Obj** e = data;
            unsigned c = size;
            if (c) {
                unsigned long long n = c;
                do {
                    release(*e);
                    ++e;
                } while (--n);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct LocArr : ScrapArr<LocEntry> {
    typedef LocEntry T2;
    __forceinline ~LocArr() {
        if (data) {
            LocEntry* e = data;
            unsigned c = size;
            if (c) {
                unsigned long long n = c;
                do {
                    BSPathingLocation_dtor_b6ab0(e);
                    ++e;
                } while (--n);
            }
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
struct LocTmp {
    unsigned char b[0x50];
    __forceinline ~LocTmp() { MovementMessageWarpToLocation_dtor(this); }
};
}

// sub_1407977b0  name: MovementControllerNPC::ProcessMessages  // src: FO4_PDB (order: between 1407972f0 and 140797d30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 920, here 944)
// sub_1407977b0 -- drain the queued work of a dispatcher: under its recursive lock (self+0x150) snapshot and
// clear the pending smart-pointer list (+0x158) and the pending 0x40-byte location list (+0x170) into scrap
// arrays; then, if a target is bound (+0x1b8), replay them in order -- location entries whose sequence key
// (+0x3c) is due run through sub_140799090, list items through sub_1406a98a0 + vfn 0xa0 -- stopping as soon as
// one fails or the target's stamp changes / it gets flagged (0x820).
// EH unwind map: scrap array dtors sub_140799ff0 / sub_140799fe0, lock guard sub_14017b5d0, location temp
// sub_141217c60, smart ptr sub_1406bab60.
void MovementControllerNPC::ProcessMessages() {
    SKD_FN(1407977b0);
    ObjArr objs;  // src: GUESS (medium) (snapshot of pending smart-pointer list)
    LocArr locs;  // src: GUESS (medium) (snapshot of pending location list)
    {
        RecLockGuard g((char*)&this->messageLock);
        BSScrapArray_BSTSmartPointer_Assign(&this->messagesA, &objs);
        Obj** od = *(Obj***)&this->messagesA;  // src: GUESS (medium) (pending object array)
        if (od) {
            unsigned n = this->messagesA.size;  // src: GUESS (medium) (count of pending objects)
            for (unsigned long long k = n; k; --k, ++od) release(*od);
            this->messagesA.size = 0;
        }
        BSTArray_CopyTo_992d0(&this->warpMessages, &locs);
        LocEntry* ld = (LocEntry*)this->warpMessages;  // src: GUESS (medium) (pending location array)
        if (ld) {
            unsigned n = this->warpMessageCount;  // src: GUESS (medium) (count of pending locations)
            for (unsigned long long k = n; k; --k, ++ld) BSPathingLocation_dtor_b6ab0(ld);
            this->warpMessageCount = 0;
        }
    }
    if (this->actorPtr) {
        int stamp = Actor_GetProcessLevel_af250((void*)this->actorPtr);  // src: GUESS (medium) (target stamp at drain start)
        int r = 1;  // src: GUESS (medium) (replay status, 1 = keep going)
        unsigned j = 0;  // src: GUESS (medium) (next location index)
        for (unsigned i = 0; i < objs.size; ++i) {
            if (r != 1) break;
            while (j < locs.size) {
                LocEntry* e = &locs.data[j];  // src: GUESS (medium) (current location entry)
                if (e->key > i) break;
                if (r != 1) goto next;
                {
                    LocTmp t;
                    r = MovementControllerNPC_ProcessMessageAndCheckProcessLevel(this, MovementMessageWarpToLocation_ctor_17c00(&t, e, e->tail), stamp);
                }
                ++j;
            }
            if (r != 1) goto next;
            {
                SP p(objs.data[i]);
                if (p.p) {
                    r = Actor_HandleMovementMessage((void*)this->actorPtr, (MovementMessageMovementTypeChange*)(p.p));
                    this->MessageDelivered((MovementMessageMovementTypeChange*)p.p);
                    if (Actor_GetDesiredProcessLevel((void*)this->actorPtr) != stamp || (((Actor*)this->actorPtr)->formFlags & 0x820))
                        r = 0;
                }
            }
        next:;
        }
        while (j < locs.size && r == 1) {
            {
                LocEntry* e = &locs.data[j];  // src: GUESS (medium) (current location entry)
                LocTmp t;
                MovementMessageMovementTypeChange* x = (MovementMessageMovementTypeChange*)MovementMessageWarpToLocation_ctor_17c00(&t, e, e->tail);  // src: GUESS (medium) (location temp converted for replay)
                r = Actor_HandleMovementMessage((void*)this->actorPtr, x);
                this->MessageDelivered(x);
                if (Actor_GetDesiredProcessLevel((void*)this->actorPtr) != stamp || (((Actor*)this->actorPtr)->formFlags & 0x820))
                    r = 0;
            }
            ++j;
        }
    }
}
