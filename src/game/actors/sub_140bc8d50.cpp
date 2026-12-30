// name: BSResource::EntryDB<BShkbHkxDB::DBTraits>::RequestEntry  // src: GUESS (confidence: high) (Name, entry, handle, priority, args; decides the request action, then queues the load in the behaviour file database)
// sub_140bc8d50 -- queue a (texture/model) streaming request. After the pre-check (sub_140bc90b0; a changed
// "last request" is flushed through sub_140bc8780) and only when it reports status 1: repeatedly try to pop a free
// payload slot from the lock-free slot stack (count +0x8168, slots +0x6168) and fill it with the 16-byte data
// and the request name; when none is free, steal and process (sub_140bc83a0) everything pending on the next
// round-robin priority queue (8 spin-locked lists at +0x60, cursor +0x120). Finally append the request to
// queue (cursor + prio) & 7. Returns the pre-check result.
// EH unwind map: BSFixedString dtor sub_140eb1100.
#include "types/Struct_140bc6940.h"
#include "types/Struct_140546ee0.h"
#include <intrin.h>

namespace {
// Struct_140bc8d50_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc8d50_mgr_2 {
    unsigned char _pad_0[0x60];
    unsigned char queues[0x6108];        // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char freeEntries[0x2000];      // 6168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char freeCount[0x8];         // 8168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc8d50_mgr_2) == 0x8170, "Struct_140bc8d50_mgr_2 layout");
}

namespace {
// Struct_140bc8d50_mgr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bc8d50_mgr {
    unsigned char _pad_0[0x120];
    unsigned int queueIndex;  // 120  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bc8d50_mgr) == 0x124, "Struct_140bc8d50_mgr layout");
}

namespace {
// Struct_140bc8d50_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc8d50_n {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140bc8d50_n) == 0x20, "Struct_140bc8d50_n layout");
}

namespace {
// Struct_140bc8d50_req: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc8d50_req {
    unsigned char _pad_0[0x10];
    char* entry;                        // 10  src: GUESS (medium)
    unsigned char queueNext[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140bc8d50_req) == 0x20, "Struct_140bc8d50_req layout");
}

namespace {
// Struct_140bc8d50_data: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bc8d50_data {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140bc8d50_data) == 0x10, "Struct_140bc8d50_data layout");
}
extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" unsigned sub_140bc90b0(void*, void*, int*);
extern "C" void BSResource_DecRefAndRelease(void*);  // 140bc8780
extern "C" void BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90: BSFixedString ctor8
extern "C" void BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString dtor
extern "C" void SortLinkedListByKey_c5af0(void*, void*, void*);  // 140bc5af0
extern "C" void ReleaseCacheEntry(void*, void*);  // 140bc83a0
namespace {
struct FixedString {
    void* data;  // src: GUESS (medium) (BSFixedString storage)
    __forceinline FixedString(const char* s /* src: GUESS (medium) */) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~FixedString() { BSFixedString_Release(this); }
};
struct Queue {
    volatile long lock;  // src: GUESS (medium) (spin lock, _InterlockedCompareExchange target)
    unsigned pad;  // src: GUESS (low) (padding before head)
    char* head;  // src: GUESS (medium) (first pending request)
    char** tail;  // src: GUESS (medium) (link to last next-pointer)
};
__forceinline void lockQ(Queue* q /* src: GUESS (high) */) {
    while (_InterlockedCompareExchange(&q->lock, 1, 0) != 0) Sleep(0);
    _mm_mfence();
}
__forceinline void unlockQ(Queue* q /* src: GUESS (high) */) {
    q->lock = 0;
    _mm_mfence();
}
__forceinline bool takeAll(Queue* q /* src: GUESS (high) */, char*& head /* src: GUESS (high) */,
                           char**& tail /* src: GUESS (high) */) {
    bool got = false;  // src: GUESS (high) (true when the list was non-empty)
    lockQ(q);
    if (q->head) {
        head = q->head;
        tail = q->tail;
        q->head = 0;
        q->tail = &q->head;
        got = true;
    }
    unlockQ(q);
    return got;
}
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned sub_140bc8d50(Struct_140bc8d50_mgr* mgr /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */,
                                  Struct_140bc8d50_req* req /* src: GUESS (medium) */, Struct_140bc6940** last /* src: GUESS (medium) */,
                                  int prio /* src: GUESS (medium) */, const Struct_140bc8d50_data* data /* src: GUESS (medium) */) {
    int status = 0;  // src: GUESS (medium) (out param of pre-check)
    unsigned r = sub_140bc90b0(mgr, req, &status);  // src: GUESS (medium) (pre-check result)
    Struct_140bc6940* prev = *last;  // src: GUESS (medium) (previous request) [retyped prev -> Struct_140bc6940: GUESS (confidence: low), read off the code]
    if ((char*)req != (char*)prev) {
        *(char**)last = (char*)req;
        BSResource_DecRefAndRelease(prev);
    }
    if (status != 1) return r;
    for (;;) {
        bool got = false;  // src: GUESS (high) (a free slot was obtained)
        {
            FixedString s(name);  // src: GUESS (medium) (request name copy)
            unsigned spins = 0;  // src: GUESS (medium) (CAS retry counter)
            volatile long* cntp = (volatile long*)((Struct_140bc8d50_mgr_2*)mgr)->freeCount;  // src: GUESS (high) (free slot count)
            unsigned cnt = *cntp;  // src: GUESS (medium) (observed count)
            unsigned nv;  // src: GUESS (medium) (new count after pop)
            for (;;) {
                nv = cnt ? cnt - 1 : cnt;
                unsigned old = _InterlockedCompareExchange(cntp, nv, cnt);  // src: GUESS (medium)
                unsigned want = cnt;  // src: GUESS (medium) (expected value)
                cnt = old;
                if (old == want) break;
                if (spins < 10000) {
                    ++spins;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
            }
            if (cnt) {
                unsigned spins2 = 0;  // src: GUESS (medium) (CAS retry counter for slot)
                volatile long long* slot = (volatile long long*)((Struct_140bc8d50_mgr_2*)mgr)->freeEntries + nv;  // src: GUESS (medium) (slot entry)
                long long p = *slot;  // src: GUESS (medium) (popped payload pointer)
                for (;;) {
                    long long cur = p;  // src: GUESS (medium) (expected payload)
                    p = _InterlockedCompareExchange64(slot, 0, cur);
                    if (p && p == cur) break;
                    if (spins2 < 10000) {
                        ++spins2;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                }
                got = true;
                _mm_mfence();
                Struct_140546ee0* payload = (Struct_140546ee0*)p;  // src: GUESS (medium) (payload buffer)
                req->entry = (char*)payload;
                payload->unk00 = data->unk00;
                payload->unk08 = data->unk08;
                BSFixedString_ctor_b1040(&payload->unk10, &s);
            }
        }
        if (got) break;
        volatile long* rr = (volatile long*)&mgr->queueIndex;  // src: GUESS (high) (round-robin cursor)
        unsigned qi;  // src: GUESS (medium) (queue index)
        do {
            qi = *rr;
        } while ((unsigned)_InterlockedCompareExchange(rr, (qi + 1) & 7, qi) != qi);
        Queue* q = &((Queue*)(((Struct_140bc8d50_mgr_2*)mgr)->queues))[(unsigned long long)qi];  // src: GUESS (medium) (priority queue)
        char* taken = 0;  // src: GUESS (medium) (stolen list head)
        char** tail = 0;  // src: GUESS (medium) (stolen list tail)
        if (takeAll(q, taken, tail)) {
            char* nextHead;  // src: GUESS (low) (next list head)
            char** nextTail;  // src: GUESS (low) (next list tail)
            while (takeAll(q, nextHead, nextTail)) {
                *tail = nextHead;
                tail = nextTail;
            }
            char tmp[8];  // src: GUESS (low) (scratch for sub_140bc5af0)
            SortLinkedListByKey_c5af0((void*)&q->lock, &taken, tmp);
            for (Struct_140bc8d50_n* n = (Struct_140bc8d50_n*)taken; n;) {  // src: GUESS (medium) (current request)
                char* next = n->next;  // src: GUESS (medium) (next request link)
                n->next = 0;
                ReleaseCacheEntry(mgr, n);
                n = (Struct_140bc8d50_n*)next;
            }
        }
    }
    Queue* q = &((Queue*)(((Struct_140bc8d50_mgr_2*)mgr)->queues))[(unsigned long long)((mgr->queueIndex + prio) & 7)];  // src: GUESS (medium) (target queue)
    if (req) {
        lockQ(q);
        *q->tail = (char*)req;
        q->tail = (char**)&req->queueNext;
        unlockQ(q);
    }
    return r;
}
