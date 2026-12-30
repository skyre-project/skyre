// BSScript__ErrorLogger: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ErrorLogger.h
#include "types/BSScript__ErrorLogger.h"
#include <intrin.h>
#include <emmintrin.h>
#include "pex1_common.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_141499d90_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141499d90_buckets_el {
    unsigned char threadId[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_141499d90_buckets_el) == 0x18, "Struct_141499d90_buckets_el layout");
}

namespace {
// Struct_14149a1f0_n_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149a1f0_n_2 {
    unsigned char _pad_0[0x4];
    unsigned char counts[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14149a1f0_n_2) == 0x8, "Struct_14149a1f0_n_2 layout");
}

namespace {
struct Struct_14149a1f0_n;
struct Struct_14149a2d0_n;
}

namespace {
// Struct_14149a1f0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149a1f0_n {
    unsigned int threadId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_14149a1f0_n* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149a1f0_n) == 0x18, "Struct_14149a1f0_n layout");
}

namespace {
// Struct_14149a2d0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149a2d0_n {
    unsigned int threadId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_14149a2d0_n* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149a2d0_n) == 0x18, "Struct_14149a2d0_n layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, unsigned);  // 140ce2570
extern "C" bool ErrorLogger_CounterMap_Insert(void*, void*, void*, void*);  // 14149b2d0
extern "C" void BSTEventSource_SendEvent_9b770(void*, void*);  // 14149b770
namespace {
struct SpinLock_141499d90 {
    unsigned owner; /* src: GUESS (medium) */
    long count; /* src: GUESS (medium) */
};
struct Guard_141499d90 {
    SpinLock_141499d90* lk;  // src: GUESS (medium)
    ~Guard_141499d90() {
        if (lk != 0) {
            _mm_lfence();
            if (lk->owner == GetCurrentThreadId()) {
                if (lk->count == 1) {
                    lk->owner = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lk->count, 0, 1);
                } else {
                    _InterlockedDecrement(&lk->count);
                }
            }
        }
    }
};
struct Counts {
    int c0, c1, c2; /* src: GUESS (medium) */
};
struct Node {
    unsigned tid; /* src: GUESS (medium) */
    Counts counts; /* src: GUESS (medium) */
    Node* next; /* src: GUESS (medium) */
};
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
namespace {
struct P {
    unsigned lo, hi;
};
}

// sub_141499d90  name: BSScript::ErrorLogger::PostError  // src: LE_MAP (?PostError@ErrorLogger@BSScript@@QAEXPBDW4Severity@12@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 5.1)
// sub_141499d90 -- per-thread statistics hook: for kind in 1..3, under the owner's recursive lock (+0x60), look up this
// thread's counter record in the hash map at +0x70 (node stride 0x18: {u32 tid; Counts[3] @+4; next @+0x10}, buckets @+0x90,
// mask @+0x74-1, end sentinel @+0x80), bump counter [kind] (1->c2, 2->c1, 3->c0) and write it back via sub_14149b2d0.
// Then (always) this->vfn[8/8](this, a, kind) and push {a,kind} to the sub-object at +8 (sub_14149b770).
// The lock guard ctor is out-of-line (sub_140199fa0); its dtor (unlock) is inlined: if(lk && lk->owner==tid) { if(count==1)
// {owner=0; mfence; CAS(count,1->0);} else --count; }.
void BSScript__ErrorLogger::RecordError(void* a /* src: GUESS (low) */, unsigned kind /* src: GUESS (medium) */) {
    SKD_FN(141499d90);
    if (kind - 1 < 3) {
        Guard_141499d90 g;  // src: GUESS (high)
        BSAutoLock_BSSpinLock_ctor(&g, &this->threadErrorsLock);
        Counts cnt = {0, 0, 0};  // src: GUESS (medium)
        unsigned tid = GetCurrentThreadId();  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, tid);
        Node* buckets = (Node*)this->threadErrors.entries;  // src: GUESS (medium)
        if (buckets) {
            Node* n = (Node*)((Struct_141499d90_buckets_el*)buckets)[(unsigned long long)(this->threadErrors.capacity - 1 & hash)].threadId;  // src: GUESS (low)
            bool end = n->next == 0;  // src: GUESS (medium)
            while (!end) {
                if (n->tid == tid) {
                    cnt = n->counts;
                    break;
                }
                n = n->next;
                end = n == (Node*)this->threadErrors.sentinel;
            }
        }
        if (kind == 1)
            cnt.c2 = cnt.c2 + 1;
        else if (kind == 2)
            cnt.c1 = cnt.c1 + 1;
        else if (kind == 3)
            cnt.c0 = cnt.c0 + 1;
        char dummy[8];  // src: GUESS (low)
        ErrorLogger_CounterMap_Insert((char*)SCATTER_BODY(&this->threadErrors), &tid, &cnt, dummy);
    }
    ((void (*)(void*, void*, unsigned int))(*(const BSScript__ErrorLogger_vtbl**)this)->PostErrorImpl)(this, a, kind);
    struct {
        void* a; /* src: GUESS (medium) */
        int kind; /* src: GUESS (medium) */
    } rec = {a, (int)kind};  // src: GUESS (medium)
    BSTEventSource_SendEvent_9b770(&this->sinks, &rec);
}

// sub_14149a1f0  name: BSScript::ErrorLogger::GetThreadErrorCount  // src: GUESS (confidence: high) (locks owner, hashes thread id into map, returns per-thread error counter c0)
// sub_14149a1f0 -- ErrorLogger: this thread's severity-3 (error) counter. Under the owner's recursive lock (+0x60), look up
// the calling thread id in the counter map (+0x70: mask +0x74, end sentinel +0x80, buckets +0x90, node stride 0x18 =
// {u32 tid; u32 c0; u32 c1; u32 c2; next @+0x10}) and return c0 (node+4); 0 when absent. Lock dtor (unlock) is inline.
unsigned BSScript__ErrorLogger::GetThreadErrorCount() {
    SKD_FN(14149a1f0);
    Guard g;  // src: GUESS (medium) RAII lock guard
    BSAutoLock_BSSpinLock_ctor(&g, &this->threadErrorsLock);
    unsigned r = 0;  // src: GUESS (high) return value, c0 of matching node
    unsigned tid = GetCurrentThreadId();  // src: GUESS (high) calling thread id
    unsigned hash;  // src: GUESS (medium) hashed thread id
    BSCRC32_CRC_4Bytes(&hash, tid);
    char* buckets = (char*)this->threadErrors.entries;  // src: GUESS (medium) bucket array
    if (buckets) {
        Struct_14149a1f0_n* n = &((Struct_14149a1f0_n*)buckets)[(unsigned long long)(this->threadErrors.capacity - 1 & hash)];  // src: GUESS (medium) current node
        bool end = n->next == nullptr;  // src: GUESS (medium) chain end flag
        while (!end) {
            if (n->threadId == tid) {
                P p = *(P*)((Struct_14149a1f0_n_2*)n)->counts;  // src: GUESS (medium) counter pair at node+4
                r = p.lo;
                break;
            }
            n = n->next;
            end = (char*)n == (char*)this->threadErrors.sentinel;
        }
    }
    return r;
}

// sub_14149a2d0  name: BSScript::ErrorLogger::GetThreadErrorCount  // src: FO4_PDB (?GetThreadErrorCount@ErrorLogger@BSScript@@QEBAIXZ, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 3.2)
// sub_14149a2d0 -- ErrorLogger: this thread's severity-2 (warning) counter. Same lookup as sub_14149a1f0 (recursive lock
// +0x60, counter map +0x70, node = {u32 tid; u32 c0; u32 c1; u32 c2; next @+0x10}) but returns c1 (node+8); 0 when absent.
unsigned BSScript__ErrorLogger::GetThreadWarningCount() {
    SKD_FN(14149a2d0);
    Guard g;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&g, &this->threadErrorsLock);
    union {
        unsigned long long q;
        unsigned d[2];
    } v;  // src: GUESS (medium)
    v.d[1] = 0;
    unsigned tid = GetCurrentThreadId();  // src: GUESS (high)
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, tid);
    char* buckets = (char*)this->threadErrors.entries;  // src: GUESS (medium)
    if (buckets) {
        Struct_14149a2d0_n* n = &((Struct_14149a2d0_n*)buckets)[(unsigned long long)(this->threadErrors.capacity - 1 & hash)];  // src: GUESS (medium)
        bool end = n->next == nullptr;  // src: GUESS (medium)
        while (!end) {
            if (n->threadId == tid) {
                v.q = *(unsigned long long*)((Struct_14149a1f0_n_2*)n)->counts;
                break;
            }
            n = n->next;
            end = (char*)n == (char*)this->threadErrors.sentinel;
        }
    }
    return v.d[1];
}
