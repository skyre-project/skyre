// name: Hazard::FindMatchingHazard  // src: GUESS (confidence: medium) (locks self+4, scans handle array at +0x10 for cell, owner and radius-based distance match, sets quer)
// sub_1407ef110 -- under a scoped recursive lock on this+4, scan the handle array at +0x10 (count +0x20) for an entry whose
// resolved object matches the query record a2 (same cell id at +0xa8, same owner at +0xc0, and squared distance from the
// query position below (radius*scale)^2*k); on the first hit set a2[8] = 1 and stop.
#include "types/Struct_1407ed000.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407ef110_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ef110_self {
    unsigned char _pad_0[0x4];
    unsigned char lock[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ef110_self) == 0x8, "Struct_1407ef110_self layout");
}

namespace {
// Struct_1407ef110_ob: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ef110_ob {
    unsigned char _pad_0[0x54];
    float x;                        // 54  src: GUESS (medium)
    float y;                        // 58  src: GUESS (medium)
    float z;                        // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x48];
    unsigned int sourceId;  // A8  src: GUESS (low)
    unsigned char _pad_AC[0xC];
    float radius;  // B8  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
    void* owner;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ef110_ob) == 0xC8, "Struct_1407ef110_ob layout");
}

namespace {
// Struct_1407ef110_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ef110_query {
    void* request;                        // 00  src: GUESS (low)
    char isTooClose;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1407ef110_query) == 0x10, "Struct_1407ef110_query layout");
}

namespace {
// Struct_1407ef110_q: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ef110_q {
    void* owner;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    float x;                        // 10  src: GUESS (medium)
    float y;                        // 14  src: GUESS (medium)
    float z;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    void* cell;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ef110_q) == 0x40, "Struct_1407ef110_q layout");
}
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" void* BSAutoLock_BSSpinLock_ctor(void*, void*);  // 140199fa0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_c8c10(void*, void*);  // 1405c8c10
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" float DAT_1420a87b0;
extern "C" float DAT_1420ab9f0;
namespace {
struct LockGuard {
    volatile long* p;
    __forceinline LockGuard(void* m) { BSAutoLock_BSSpinLock_ctor(&p, m); }
    __forceinline ~LockGuard() {
        if (p) {
            _mm_lfence();
            if (p[0] == (long)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&p[1], 0, 1);
                } else {
                    _InterlockedDecrement(&p[1]);
                }
            }
        }
    }
};
struct Ref {
    char* p;
    __forceinline Ref(void* src) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer_c8c10(src, &p); }
    __forceinline ~Ref() {
        if (p) {
            char* o = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)o)->_refCount) & 0x3ff) == 0) ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" void sub_1407ef110(Struct_1407ed000* self, Struct_1407ef110_query* query /* src: GUESS (medium) */) {
    LockGuard lk((char*)((Struct_1407ef110_self*)self)->lock);
    unsigned count = self->handleCount;  // src: GUESS (medium)
    if (count) {
        unsigned* it = ((unsigned int*)self->handles);  // src: GUESS (medium)
        unsigned* end = it + count;  // src: GUESS (medium)
        for (; it != end; ++it) {
            unsigned handle = *it;  // src: GUESS (medium)
            int cont = 1;  // src: GUESS (low)
            Ref o(&handle);
            Struct_1407ef110_ob* ob = (Struct_1407ef110_ob*)o.p;  // src: GUESS (medium)
            if (ob) {
                Struct_1407ef110_q* q = (Struct_1407ef110_q*)(query->request);  // src: GUESS (low)
                unsigned* cell = (unsigned int*)q->cell;  // src: GUESS (low)
                if (cell) {
                    if (ob->sourceId == *cell) {
                        if (ob->owner == q->owner) {
                            float r = ob->radius * fBSUnitsPerFoot;  // src: GUESS (low)
                            float dx = q->x - ob->x;  // src: GUESS (low)
                            float dy = q->y - ob->y;  // src: GUESS (low)
                            float dz = q->z - ob->z;  // src: GUESS (low)
                            if ((dx * dx + dy * dy) + dz * dz < (r * r) * fHazardSpacingMult) {
                                query->isTooClose = 1;
                                cont = 0;
                            }
                        }
                    }
                }
            }
            if (cont != 1) break;
        }
    }
}
