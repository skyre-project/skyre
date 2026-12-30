// name: BSFaceGenModelMap::UnloadAllMeshData  // src: FO4_PDB (?UnloadAllMeshData@BSFaceGenModelMap@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.9, gap 6.2)
// Iterates scatter table entries under lock, notifying active entries and erasing stale ones.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140436400_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140436400_cur {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (low)
    unsigned long long chainLink;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140436400_cur) == 0x18, "Struct_140436400_cur layout");
}

namespace {
// Struct_140436400_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140436400_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140436400_vtbl) == 0x10, "Struct_140436400_vtbl layout");
}

namespace {
// Struct_140436400_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140436400_inner {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140436400_inner) == 0xC, "Struct_140436400_inner layout");
}

namespace {
// Struct_140436400_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140436400_self {
    unsigned char _pad_0[0x8];
    unsigned char table[0x4];           // 08  src: GUESS (medium)
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned long long entries;           // 28  src: GUESS (medium)
    unsigned char lock[0x1];            // 30 only its address is used: extent unknown  // src: FO4_PDB (confidence: medium) (BSFaceGenModelMap::Lock)
};
static_assert(sizeof(Struct_140436400_self) == 0x38, "Struct_140436400_self layout");
}

extern "C" unsigned long long* BSTScatterTable_Erase(void* self, void* result, void* iter);  // 140436e90
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520
extern "C" void BSFaceGenModel_UnloadMeshData(void* self);  // 140435720

namespace {
struct RefObj {
    Struct_140436400_vtbl* vtbl;
    volatile long refCount;
    unsigned int pad;
    Struct_140436400_inner* inner;
};

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct LockGuard {
    char* lock;
    __forceinline LockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite(l);
    }
    __forceinline ~LockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForWrite(lock);
        }
    }
};

struct Iter {
    unsigned long long cur;
    unsigned long long end;
};

struct EraseOut {
    unsigned long long lo;
    unsigned long long hi;
    unsigned long long pad[4];
};
}  // namespace

extern "C" void sub_140436400(Struct_140436400_self* self /* src: GUESS (medium) */) {
    PtrGuard held;  // src: GUESS (medium) (holds a ref-counted object for the duration)
    LockGuard lock((char*)&self->lock);

    Struct_140436400_cur* cur = 0;  // src: GUESS (low) (current entry pointer)
    unsigned long long end = 0;  // src: GUESS (low) (one past last entry)
    unsigned long long base = self->entries;  // src: GUESS (medium) (entry table base)
    if (base) {
        end = base + 0x18ULL * self->capacity;
        bool found = false;  // src: GUESS (low) (first live entry found)
        cur = (Struct_140436400_cur*)base;
        do {
            if ((unsigned long long)cur >= end)
                break;
            if (cur->chainLink)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    Iter it;  // src: GUESS (low) (cursor passed to the erase helper)
    it.cur = (unsigned long long)cur;
    it.end = end;

    RefObj* p = nullptr;  // src: GUESS (low) (ref-counted object of the current entry)
    while (true) {
        unsigned long long b = self->entries;  // src: GUESS (low) (table base, reloaded)
        unsigned long long finish = b ? (b + 0x18ULL * self->capacity) : 0ULL;  // src: GUESS (low) (table end, reloaded)
        if ((unsigned long long)cur == finish)
            break;

        if (cur) {
            RefObj* next = (RefObj*)cur->next;  // src: GUESS (low) (object of the current entry)
            if (p != next) {
                RefObj* old = p;  // src: GUESS (low) (previously held object)
                p = next;
                if (next) {
                    _InterlockedIncrement(&next->refCount);
                    cur = (Struct_140436400_cur*)it.cur;
                }
                held.p = next;
                if (old) {
                    if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                        ((NiRefObject*)old)->DeleteThis();
                    }
                    cur = (Struct_140436400_cur*)it.cur;
                    p = held.p;
                }
            }
        }

        if (p && p->inner && p->inner->unk08 > 1u) {
            BSFaceGenModel_UnloadMeshData(p->inner);
            do {
                ++cur;
                it.cur = (unsigned long long)cur;
            } while ((unsigned long long)cur < it.end && !cur->chainLink);
        } else {
            EraseOut out;  // src: GUESS (low) (output of the erase helper)
            BSTScatterTable_Erase(&self->table, &out, &it);
            *(__m128i*)&it = _mm_loadu_si128((const __m128i*)&out);
            cur = (Struct_140436400_cur*)it.cur;
        }
    }
}
