// name: BGSSynchronizedAnimationManager::CreateInstance  // src: GUESS (confidence: medium) (makes a BGSSynchronizedAnimationInstance (0xA0 bytes) under the lock at +0x20, returns it and adds it to the list)
// sub_14054f7d0 -- under the lock at this+0x20: allocate and initialise a BGSSynchronizedAnimationInstance (0xA0 bytes),
// store it in *out (releasing the previous one) and append a ref to the instance array at this+8.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/BGSSynchronizedAnimationInstance.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14054f7d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14054f7d0_self {
    unsigned char _pad_0[0x8];
    long long instances;                    // 08  src: GUESS (medium)
    unsigned int instanceCapacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char instanceArray[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char lock[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14054f7d0_self) == 0x28, "Struct_14054f7d0_self layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void BSReadWriteLock_ctor(void* p);  // 140ce3230
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned n, int elemSize);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* functor, unsigned n, int elemSize);  // 140ce0a20
extern "C" void hkReferencedObject_AddReference(void* p);  // 140aa26b0: addref
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770: release
extern "C" char vtbl_1418ea810[];  // BGSSynchronizedAnimationInstance::vftable
extern "C" char vtbl_1418eaa78[];  // BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<72>>::vftable
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable

namespace {
struct Functor {
    void* vt;
    void* arr;
    Functor(void* v, void* a) : vt(v), arr(a) {}
    ~Functor() { vt = vtbl_1417e1408; }
};
struct Lock {
    void* l;
    Lock(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    ~Lock() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}

extern "C" void sub_14054f7d0(Struct_14054f7d0_self* self, long long* out, unsigned numCharacters /* src: GUESS (medium) */) {
    Lock lk((char*)&self->lock);

    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    BGSSynchronizedAnimationInstance* o = (BGSSynchronizedAnimationInstance*)(char*)mgr->blockAlloc(0xA0);
    o->unk08 = 0x1FFFF;
    *(void**)o = vtbl_1418ea810;
    BSReadWriteLock_ctor(&o->characterALock);
    o->numCharactersInScene = numCharacters;
    o->charactersCapacity = 0x80000000;
    BSTArrayBase_ctor(&o->characters.size);
    {
        Functor f(vtbl_1418eaa78, (char*)&o->charactersCapacity);
        BSTArrayBase_InitialReserve(&o->characters.size, &f, numCharacters, 0x18);
    }
    o->characterHandlesCapacity = 0x80000000;
    BSTArrayBase_ctor(&o->allSceneCharactersSize);
    *(long long*)&o->currentNumCharactersInScene = 0;
    o->sceneStartTime = 0;
    hkReferencedObject_AddReference(o);
    if (*out)
        hkReferencedObject_RemoveReference((void*)*out);
    *out = (long long)o;
    unsigned k;
    {
        Functor g(vtbl_1417e16e8, (char*)&self->instances);
        k = BSTArrayBase_AddUninitialized(&self->instanceArray, &g, self->instanceCapacity, 8);
    }
    if (k != 0xFFFFFFFFu) {
        long long* d = &((long long*)self->instances)[k];
        if (d) {
            long long v = *out;
            if (v) {
                hkReferencedObject_AddReference((void*)v);
                v = *out;
            }
            *d = v;
        }
    }
    hkReferencedObject_RemoveReference((void*)*out);
}
