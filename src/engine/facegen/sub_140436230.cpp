// name: BSFaceGenModelMap::RemoveAllUnusedModels  // src: LE_MAP (?RemoveAllUnusedModels@BSFaceGenModelMap@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140436230 -- FaceGen cache purge: under the spin lock at +0x30 (sub_140ce32d0 / unlock sub_140ce3520), walks
// the hash map at +0x08 (capacity dword +0x0c, 0x18-byte entries at +0x28: key +0, NiPointer value +8, chain
// next +0x10 -- non-null marks an occupied slot). Each value is held in a NiPointer local; when the held object's
// +0x10 object has refcount (+8) exactly 1 (only this cache references it) the entry is erased via
// sub_140436e90(map, &next, &it), which yields the iterator to continue from; otherwise it advances to the next
// occupied slot. The lock is released before the held NiPointer (NiRefObject: lock inc/xadd on +8, DeleteThis =
// vfunc +8).
#include <intrin.h>

namespace {
// Struct_140436230_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140436230_self {
    unsigned char _pad_0[0x8];
    unsigned char map[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char lock[0x8];            // 30  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSFaceGenModelMap::Lock)
};
static_assert(sizeof(Struct_140436230_self) == 0x38, "Struct_140436230_self layout");
}

namespace {
// Struct_140436230_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140436230_data {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140436230_data) == 0xC, "Struct_140436230_data layout");
}
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

namespace {
struct RefObj {
    virtual void Dtor();
    virtual void DeleteThis();          // +0x08
    volatile long refCount;             // +0x08
    char pad[4];
    Struct_140436230_data* data;  // +0x10
};
struct Entry {
    void* key;                          // +0x00
    RefObj* value;                      // +0x08
    Entry* next;                        // +0x10
};
struct Iter {
    Entry* cur;
    Entry* end;
};
struct Map {
    char pad0[4];
    unsigned capacity;  // +0x0c (map +0x04)
    char pad8[0x18];
    Entry* entries;  // +0x28 (map +0x20)
};
extern "C" unsigned long long* BSTScatterTable_Erase(void* map, void* out, void* it);  // 140436e90

struct HeldPtr {
    RefObj* p;
    HeldPtr() : p(0) {}
    ~HeldPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) p->DeleteThis();
    }
    __forceinline void Set(RefObj* n) {
        if (p != n) {
            RefObj* old = p;
            p = n;
            if (n) _InterlockedIncrement(&n->refCount);
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) old->DeleteThis();
        }
    }
};
struct LockGuard {
    void* lock;
    LockGuard(void* l) : lock(l) { BSReadWriteLock_LockForWrite(l); }
    ~LockGuard() {
        if (lock) BSReadWriteLock_UnlockForWrite(lock);
    }
};
}

extern "C" void sub_140436230(Struct_140436230_self* self /* src: GUESS (high) */) {
    Map* map = (Map*)&self->map;  // src: GUESS (high) (hash map at +0x08)
    HeldPtr held;  // src: GUESS (high) (NiPointer local for the current value)
    LockGuard guard((char*)&self->lock);  // src: GUESS (high) (spin lock at +0x30)
    Iter iter;  // src: GUESS (medium) (walk position: cur/end)
    Entry* cur = 0;  // src: GUESS (medium) (first occupied slot)
    Entry* end = 0;  // src: GUESS (medium) (one past last slot)
    Entry* entries = map->entries;  // src: GUESS (high) (slot array base)
    if (entries) {
        end = entries + map->capacity;
        bool found = false;  // src: GUESS (high) (set once an occupied slot is found)
        cur = entries;
        do {
            if (cur >= end) break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }
    iter.cur = cur;
    iter.end = end;
    for (;;) {
        Entry* curEntries = map->entries;  // src: GUESS (medium) (re-read base for end check)
        if (iter.cur == (curEntries ? curEntries + map->capacity : 0)) break;
        if (iter.cur) held.Set(iter.cur->value);
        if (held.p->data->unk08 == 1) {  // refcount of the held object's +0x10 object
            Iter next;  // src: GUESS (medium) (iterator returned by erase)
            BSTScatterTable_Erase(map, &next, &iter);
            iter = next;
        } else {
            do {
                ++iter.cur;
            } while (iter.cur < iter.end && !iter.cur->next);
        }
    }
}
