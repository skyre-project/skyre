// PathManagerImpl: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathManagerImpl.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathManagerImpl.cpp.
#include "types/PathManagerImpl.h"
#include "polymorphic_object.h"
#include "types/Struct_140ec3aa0.h"
#include <intrin.h>
#include <string.h>
#include <new>
namespace {
// Struct_1411f6910_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f6910_self {
    unsigned char _pad_0[0x10C8];
    unsigned char pendingTasks[0x8];  // 10C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f6910_self) == 0x10D0, "Struct_1411f6910_self layout");
}
// Opaque_1411f6910_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411f6910_key;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417e1408[];
extern "C" void BSRecursiveLock_Lock(void*, unsigned int);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);
extern "C" void BSReadWriteLock_LockForWrite(void*);
extern "C" void BSReadWriteLock_UnlockForWrite(void*);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);
// 140ce25f0
namespace {
struct Obj {
    void** vt;
    unsigned char pad[0x20];
    volatile long rc;
    unsigned pad2c;
    void* key;
};
struct ObjPtr {
    Obj* p;
    __forceinline ObjPtr(const ObjPtr& o) : p(o.p) {
        if (o.p) _InterlockedIncrement(&o.p->rc);
    }
    __forceinline ~ObjPtr() {
        Obj* o = p;
        if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) ((PolymorphicObject*)o)->DeletingDtor(1);
    }
};
__forceinline void release(Obj* o) {
    if (o && _InterlockedExchangeAdd(&o->rc, -1) == 1) ((PolymorphicObject*)o)->DeletingDtor(1);
}
struct Entry {
    unsigned state;
    unsigned pad;
    ObjPtr obj;
};
struct LockGuard {
    unsigned* l;
    __forceinline LockGuard(void* p) : l((unsigned*)p) { BSRecursiveLock_Lock(p, 0); }
    __forceinline ~LockGuard() {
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
struct WriteGuard {
    void* l;
    __forceinline WriteGuard(void* p) : l(p) { BSReadWriteLock_LockForWrite(p); }
    __forceinline ~WriteGuard() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
struct PtrArr {
    ObjPtr* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    __forceinline ObjPtr* begin() { return size == 0 ? 0 : data; }
    __forceinline ObjPtr* end() { return size == 0 ? 0 : data + size; }
};
struct Functor {
    void** vt;
    PtrArr* arr;
    __forceinline Functor(PtrArr* a) : vt(vtbl_1417e16e8), arr(a) {}
    __forceinline ~Functor() { vt = vtbl_1417e1408; }
};
struct MapEntry {
    void* key;
    ObjPtr val;
    MapEntry* next;
};
}

// sub_1411f6910  name: PathManagerImpl::ProcessTaskletMessages  // src: LE_MAP (matched by reading the code, confidence: high: drains the array of type and task data messages, then forgets the finished tasks; LE map name)
// sub_1411f6910 -- flush finished entries: under the recursive lock at self+8, rebuild the pending list at
// self+0x10c8 from the 16-byte entry array at self+0x10 (state <= 1 with an object -> push a new reference),
// then release and clear the entry array; under the write lock at self+0x1090 erase every pending object's key
// (obj+0x30) from the object map at self+0x10a0 (BSTScatterTable<key, NiPointer>, memcpy_s chain pull-up).
// EH unwind map: lock guard sub_14017b5d0, alloc functor sub_14010fd00, write-lock guard sub_14017b5b0.
void PathManagerImpl::FlushPendingEntries() {
    SKD_FN(1411f6910);
    Struct_140ec3aa0* self /* src: GUESS (high) */ = (Struct_140ec3aa0*)this;
    PtrArr& pend = *(PtrArr*)((Struct_1411f6910_self*)self)->pendingTasks;  // src: GUESS (medium) pending object list
    {
        LockGuard recLock((char*)&self->unk08);  // src: GUESS (medium) recursive lock guard
        if (pend.data) {
            unsigned count = pend.size;  // src: GUESS (medium)
            if (count) {
                ObjPtr* cur = pend.data;  // src: GUESS (low)
                unsigned long long remaining = count;  // src: GUESS (low)
                do {
                    release(cur->p);
                    ++cur;
                } while (--remaining);
            }
            pend.size = 0;
        }
        for (unsigned i = 0; i < self->pendingCount; ++i) {  // src: GUESS (medium) loop index
            Entry* e = &((Entry*)self->unk10)[i];  // src: GUESS (medium) entry
            if (e->state <= 1 && e->obj.p) {
                unsigned slot;  // src: GUESS (medium) index returned by allocator
                {
                    Functor f(&pend);  // src: GUESS (low) allocator functor
                    slot = BSTArrayBase_AddUninitialized(&pend.size, &f, pend.cap, 8);
                }
                if (slot != 0xffffffff) new (&pend.data[slot]) ObjPtr(e->obj);
            }
        }
        Entry* ed = (Entry*)self->unk10;  // src: GUESS (medium) entry array base
        if (ed) {
            unsigned count = self->pendingCount;  // src: GUESS (medium)
            if (count) {
                ObjPtr* cur = &ed->obj;  // src: GUESS (low)
                unsigned long long remaining = count;  // src: GUESS (low)
                do {
                    release(cur->p);
                    cur = (ObjPtr*)((char*)cur + sizeof(Entry));
                } while (--remaining);
            }
            self->pendingCount = 0;
        }
    }
    WriteGuard writeLock((char*)&self->requestMapLock[0]);  // src: GUESS (medium) write lock guard
    if (pend.size)
        for (ObjPtr *it = pend.data, *end = pend.data + pend.size; it != end; ++it) {  // src: GUESS (medium) iterator over pending objects
            Opaque_1411f6910_key* key = (Opaque_1411f6910_key*)it->p->key;  // src: GUESS (medium) object map key
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
            MapEntry* buckets = (MapEntry*)self->requestMap.entries;  // src: GUESS (medium) map bucket array
            if (!buckets) continue;
            MapEntry* e = &buckets[(self->requestMap.capacity - 1) & hash];  // src: GUESS (medium) bucket head
            if (!e->next) continue;
            MapEntry* prev = 0;  // src: GUESS (medium) previous chain node
            for (;;) {
                if (e->key == key) {
                    MapEntry* next = e->next;  // src: GUESS (medium) chain successor
                    MapEntry* sentinel = (MapEntry*)self->requestMap.sentinel;  // src: GUESS (medium) chain end sentinel
                    if (next == sentinel) {
                        if (prev) prev->next = sentinel;
                        e->next = 0;
                        release(e->val.p);
                    } else {
                        e->next = 0;
                        release(e->val.p);
                        memcpy_s(e, sizeof(MapEntry), next, sizeof(MapEntry));
                        next->next = 0;
                    }
                    ++self->requestMap.free;
                    break;
                }
                prev = e;
                e = e->next;
                if (e == (MapEntry*)self->requestMap.sentinel) break;
            }
        }
}
