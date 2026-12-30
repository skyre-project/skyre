// name: GWaitable::AddWaitHandler  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.752, 1 matched callees agree; declared bool GWaitable::AddWaitHandler(void (__cdecl*)(void *),void *))
// sub_140d758e0: under the lock at obj+0x20, append the (a2, a3) qword pair to a growable array
// {data, size, cap} at obj+8, growing it first when needed. Returns 1 on success, 0 if a1 has no obj.
#include "types/GWaitable.h"
#include <windows.h>

struct QPair {
    unsigned long long a, b;
};
struct PairVec {
    QPair* data;
    unsigned long long size;
    unsigned long long cap;
};
struct LockedVec {
    char pad[8];
    PairVec vec;
    CRITICAL_SECTION cs;
};

extern "C" void GArrayDataBase_Reserve_76650(PairVec* self, PairVec* alloc, unsigned long long n);  // 140d76650

extern "C" char sub_140d758e0(GWaitable* waitable /* src: GUESS (medium) */, unsigned long long handlerFn /* src: GUESS (medium) */, unsigned long long handlerCtx /* src: GUESS (medium) */) {
    LockedVec* obj = (LockedVec*)waitable->pHandlers;
    if (obj) {
        EnterCriticalSection(&obj->cs);
        PairVec* v = &(((LockedVec*)waitable->pHandlers))->vec;
        unsigned long long n = v->size + 1;
        if (n >= v->size) {
            if (n >= v->cap)
                GArrayDataBase_Reserve_76650(v, v, n + (n >> 2));
        } else if (n < (v->cap >> 1)) {
            GArrayDataBase_Reserve_76650(v, v, n);
        }
        QPair* d = v->data;
        v->size = n;
        d[n - 1].a = handlerFn;
        d[n - 1].b = handlerCtx;
        LeaveCriticalSection(&obj->cs);
        return 1;
    }
    return 0;
}
