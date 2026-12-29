// name: hkbHandlePointer::operator=  // src: GUESS (confidence: medium) (assigns a counted pointer from a holder through temporaries; the count is at +0xC)
// sub_140be24f0 -- smart-pointer assignment *dst = (*src ? Ptr(*src) : Ptr()) through converted
//   temporaries. The handle refcount lives at +0xc; dropping the last external ref (count
//   0x30000001) flips it to 0x40000000 and returns the object to the global pool
//   (DAT_1432045f0 + 0x1f8, generation +0x228 + 1) via sub_140bc8620 (AnimationFileManagerSingleton::QueueEntry). The destination's own
//   release of the previous value is out of line (sub_140bc8780).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_8 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];  // 0C
};
}

namespace {
// Struct_140be24f0_Release_queue: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be24f0_Release_queue {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140be24f0_Release_queue) == 0x34, "Struct_140be24f0_Release_queue layout");
}

namespace {
// Struct_140be24f0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be24f0_src {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140be24f0_src) == 0x8, "Struct_140be24f0_src layout");
}

extern "C" {
extern char* DAT_1432045f0;
void BSResource_EntryQueue_Push_c8620(void*, void*, int);
void BSResource_DecRefAndRelease(void*);
}

namespace {
static __forceinline bool Cas(volatile long* p, long& expected, long desired) {  // src: GUESS (medium)
    long old = expected;  // src: GUESS (medium)
    long r = _InterlockedCompareExchange(p, desired, old);  // src: GUESS (medium)
    expected = r;
    return r == old;
}
static __forceinline void Release(char* obj /* src: GUESS (medium) */) {
    if (obj) {
        char* pool = BSResource_EntryDB_BShkbHkxDB_pInstance;  // src: GUESS (high)
        volatile long* refCount = (volatile long*)(obj + 0xc);  // src: GUESS (high)
        long cur = *refCount;  // src: GUESS (medium)
        for (;;) {
            long old = cur;  // src: GUESS (medium)
            if (old == 0x30000001) {
                cur = _InterlockedCompareExchange(refCount, 0x40000000, cur);
                if (cur == old) {
                    char* queue = pool + 0x1f8;  // src: GUESS (medium)
                    BSResource_EntryQueue_Push_c8620(queue, obj, *(int*)&((Struct_140be24f0_Release_queue*)queue)->unk30 + 1);
                    return;
                }
            } else {
                cur = _InterlockedCompareExchange(refCount, old - 1, cur);
                bool ok = cur == old;  // src: GUESS (medium)
                if (ok) return;
            }
        }
    }
}
struct P {
    char* p;
    __forceinline P() : p(0) {}
    __forceinline P(char* x) : p(x) {
        if (x) _InterlockedIncrement((volatile long*)&((Struct_p_a0_8*)x)->unk0C[0]);
    }  // src: GUESS (medium)
    __forceinline ~P() { Release(p); }
};
struct Q {
    char* p;
    __forceinline Q(P&& o) : p(o.p) { o.p = 0; }  // src: GUESS (medium)
    __forceinline ~Q() { Release(p); }
};
struct Dst {
    char* p;
    __forceinline Dst& operator=(Q&& o) {  // src: GUESS (medium)
        char* newPtr = o.p;  // src: GUESS (medium)
        char* oldPtr = p;  // src: GUESS (medium)
        if (newPtr != oldPtr) {
            o.p = 0;
            p = newPtr;
            BSResource_DecRefAndRelease(oldPtr);
        }
        return *this;
    }
};
}

extern "C" void sub_140be24f0(Dst* dst /* src: GUESS (medium) */, Struct_140be24f0_src* src /* src: GUESS (medium) */) {
    *dst = src->unk00 ? Q(P(((char*)src->unk00))) : Q(P());
}
