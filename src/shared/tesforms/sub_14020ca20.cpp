// name: MeshRequestQueue::QueueRequest  // src: GUESS (confidence: medium) (called by QueueMeshByName; pops a lock-free free slot, fills a descriptor, appends to spin-locked bu)
// sub_14020ca20 -- queue a request node: look up/prepare the entry (sub_14020cc50 -> status),
//   swap the owner pointer (*owner = entry, release old). If status == 1, pop a free payload slot
//   from the lock-free free-list (counter at +0x8168, slot array at +0x6168, Sleep(0)/Sleep(1)
//   backoff after 10000 spins), fill it from the 12-byte descriptor and the scoped key object,
//   retrying after a flush (sub_14020a740) while no slot is free; then append the entry to one of
//   8 spin-locked tail-linked lists ((self[0x120] + bucket) & 7, stride 0x18 at +0x60).
#include "types/Struct_140152b50.h"
#include "types/Struct_14020ca20.h"
#include <intrin.h>

namespace {
// Struct_14020ca20_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020ca20_self_h {
    unsigned char _pad_0[0x6168];
    unsigned char freeSlots[0x8];  // 6168  src: GUESS (medium)
};
}

namespace {
// Struct_14020ca20_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14020ca20_self_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14020ca20_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020ca20_entry {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ca20_entry) == 0x20, "Struct_14020ca20_entry layout");
}

namespace {
// Struct_14020ca20_exp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ca20_exp {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ca20_exp) == 0x18, "Struct_14020ca20_exp layout");
}

namespace {
// Struct_14020ca20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ca20_self {
    unsigned char _pad_0[0x120];
    int bucketOffset;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_14020ca20_self) == 0x124, "Struct_14020ca20_self layout");
}

namespace {
// Struct_14020ca20_bucketList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020ca20_bucketList {
    unsigned char _pad_0[0x60];
    unsigned char lock[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* tail;                        // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ca20_bucketList) == 0x78, "Struct_14020ca20_bucketList layout");
}

extern "C" {
__declspec(dllimport) void __stdcall Sleep(unsigned long);
int sub_14020cc50(char*, char*, int*);  // BGSGrassManager-side lookup: SpinLock_AcquireWithBackoff
void BSModelDB_ReleaseEntry(Struct_140152b50*);  // ReleasePooledNodeRef
void* BSFixedString_ctor_b0f90(void*, void*);  // detail::BSFixedString::ctor8
void BSFixedString_ctor_b1040(void*, void*);
void BSFixedString_Release(void*);  // BSFixedString::Release
void sub_14020a740(void*, void*, void*);  // BGSGrassManager::ProcessSortedBucket (flush)
}

namespace {
struct Key {
    char b[8];
    __forceinline ~Key() { BSFixedString_Release(this); }
};
struct Desc {
    int a;
    int b;
    unsigned char c, d, e, f;
};
}

extern "C" int sub_14020ca20(
    char* self, /* src: GUESS (high) */
    void* src, /* src: GUESS (medium) */
    Struct_14020ca20_entry* entry, /* src: GUESS (medium) */
    Struct_14020ca20* owner, /* src: GUESS (medium) */
    int bucket, /* src: GUESS (medium) */
    Desc* desc /* src: GUESS (medium) */) {
    int ret;  // src: GUESS (medium)
    int status = 0;  // src: GUESS (medium)
    ret = sub_14020cc50(self, (char*)entry, &status);
    Struct_140152b50* old = (Struct_140152b50*)owner->modelEntry;  // src: GUESS (medium) [retyped old -> Struct_140152b50: GUESS (confidence: low), read off the code]
    if ((char*)entry != (char*)old) {
        owner->modelEntry = entry;
        BSModelDB_ReleaseEntry(old);
    }
    if (status != 1) return ret;
    for (;;) {
        bool done;  // src: GUESS (medium)
        {
            Key key;  // src: GUESS (medium)
            void* keyHandle = BSFixedString_ctor_b0f90(&key, src);  // src: GUESS (medium)
            unsigned spin2 = 0;  // src: GUESS (low)
            done = false;
            unsigned spin1 = 0;  // src: GUESS (low)
            volatile long* freeCount = (volatile long*)(self + 0x8168);  // src: GUESS (medium)
            unsigned cur = *freeCount;  // src: GUESS (low)
            unsigned prev, nv;  // src: GUESS (low)
            for (;;) {
                prev = cur;
                nv = prev ? prev - 1 : prev;
                cur = _InterlockedCompareExchange(freeCount, nv, prev);
                if (cur == prev) break;
                if (spin1 < 10000) {
                    ++spin1;
                    Sleep(0);
                } else
                    Sleep(1);
            }
            if (prev) {
                volatile long long* slot = &((volatile long long*)((Struct_14020ca20_self_h*)self)->freeSlots)[(unsigned long long)nv];  // src: GUESS (medium)
                Desc* p = (Desc*)*slot;  // src: GUESS (low)
                Desc* exp;  // src: GUESS (low)
                for (;;) {
                    exp = p;
                    p = (Desc*)_InterlockedCompareExchange64(slot, 0, (long long)exp);
                    if (p && p == exp) break;
                    if (spin2 < 10000) {
                        ++spin2;
                        Sleep(0);
                    } else
                        Sleep(1);
                }
                done = true;
                _mm_mfence();
                ((Struct_140152b50*)entry)->openContext = exp;  // src: GUESS (confidence: low) (read off the code: member Struct_140152b50)
                exp->a = desc->a;
                exp->b = desc->b;
                exp->c = desc->c;
                exp->d = desc->d;
                exp->e = desc->e;
                exp->f = desc->f;
                BSFixedString_ctor_b1040(((Struct_14020ca20_exp*)exp)->name, keyHandle);
            }
        }
        if (done) break;
        char* s = self;  // src: GUESS (low)
        unsigned char scratch;  // src: GUESS (low)
        sub_14020a740(self + 0x60, &s, &scratch);
    }
    Struct_14020ca20_bucketList* bucketList = (Struct_14020ca20_bucketList*)&((Struct_14020ca20_self_el*)self)[(unsigned long long)((((Struct_14020ca20_self*)self)->bucketOffset + bucket) & 7)];  // src: GUESS (medium)
    if (entry) {
        volatile long* lk = (volatile long*)&bucketList->lock;  // src: GUESS (medium)
        while (_InterlockedCompareExchange(lk, 1, 0) != 0) Sleep(0);
        _mm_mfence();
        *(char**)bucketList->tail = (char*)entry;
        bucketList->tail = &entry->next;
        *lk = 0;
        _mm_mfence();
    }
    return ret;
}
