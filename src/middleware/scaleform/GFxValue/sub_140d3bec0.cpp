// name: G_QuickSort<GArray<GPtr<GFxASCharacter>>,FillTabableArray_XY>  // src: GUESS (confidence: medium) (quick sort of characters with a stack of 80 entries by their place on the screen; FillTabableArray calls it)
// sub_140d3bec0: Scaleform -- sliced quicksort (explicit 80-entry stack, insertion sort for runs <= 9) of an
// array of refcounted display-object pointers in [start, end), ordered by the centre of each object's bounds in
// its world space: by centre y, falling back to centre x when the tops, bottoms or centres are within 20.0.
// Swaps go through Ptr<> semantics (non-atomic AddRef at +8, Release = sub_140cf3270). Checked against the asm.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_addRef_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_addRef_a0 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
}

extern "C" char DAT_1417ed6c0[];  // abs mask 0x7fffffff
extern "C" float DAT_141b5be8c;  // 20.0
extern "C" float DAT_141b5be14;  // 0.5

extern "C" void GRefCountNTSImpl_Release(void* obj);  // 140cf3270
extern "C" long long GFxMatrix2D_SetIdentity(unsigned long long* m);  // 140d03aa0
extern "C" float* GFxCharacter_GetLevelMatrix(void* obj, void* m);  // 140d33ca0
extern "C" void GMatrix2D_EncloseTransform(float* m, float* out, float* in);  // 140d035f0

namespace {
struct PtrArray {
    void** data;
};

struct Mat23 {  // 0x18
    unsigned long long q[3];
};

inline void addRef(void* p) {
    ++((Struct_addRef_a0*)p)->unk08;
}

__forceinline void assignPtr(void** dst, void** src) {
    if (*src)
        addRef(*src);
    if (*dst)
        GRefCountNTSImpl_Release(*dst);
    *dst = *src;
}

__forceinline void swapPtr(PtrArray* arr, long long a, long long b) {
    void** d = arr->data;
    void* tmp = d[a];
    if (tmp)
        addRef(tmp);
    assignPtr(&d[a], &d[b]);
    if (tmp)
        addRef(tmp);
    if (d[b])
        GRefCountNTSImpl_Release(d[b]);
    d[b] = tmp;
    if (tmp)
        GRefCountNTSImpl_Release(tmp);
}

inline float absf(float v) {
    unsigned int u = *(unsigned int*)&v & *(unsigned int*)kMask_AllA;
    return *(float*)&u;
}

// true when x's bounds centre sorts before y's
__forceinline bool lessObj(void* x, void* y) {
    Mat23 mx, my;
    GFxMatrix2D_SetIdentity(mx.q);
    GFxCharacter_GetLevelMatrix(x, &mx);
    GFxMatrix2D_SetIdentity(my.q);
    GFxCharacter_GetLevelMatrix(y, &my);

    float bx[4];
    float* src = (*(float* (**)(void*, float*))(*(char**)x + 0x1e8))(x, bx);
    float a[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    GMatrix2D_EncloseTransform((float*)&mx, a, src);
    float by[4];
    src = (*(float* (**)(void*, float*))(*(char**)y + 0x1e8))(y, by);
    float b[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    GMatrix2D_EncloseTransform((float*)&my, b, src);

    const float eps = kFloat_20;
    const float half = kFloat_0p5_copy3;
    float cyA = (a[3] + a[1]) * half;
    float cxA = (a[2] + a[0]) * half;
    float cxB = (b[2] + b[0]) * half;
    float cyB = (b[3] + b[1]) * half;
    if (eps >= absf(a[1] - b[1]) || eps >= absf(a[3] - b[3]) || eps >= absf(cyA - cyB))
        return cxB > cxA;
    return cyB > cyA;
}
}

extern "C" void sub_140d3bec0(PtrArray* arr, unsigned long long start, unsigned long long end) {
    if (end - start < 2)
        return;

    long long stack[80];
    long long* top = stack;
    long long base = start;
    long long limit = end;

    for (;;) {
        long long len = limit - base;
        if (len > 9) {
            long long pivot = base + len / 2;
            swapPtr(arr, base, pivot);
            long long i = base + 1;
            long long j = limit - 1;
            if (lessObj(arr->data[j], arr->data[i]))
                swapPtr(arr, j, i);
            if (lessObj(arr->data[base], arr->data[i]))
                swapPtr(arr, base, i);
            if (lessObj(arr->data[j], arr->data[base]))
                swapPtr(arr, j, base);
            for (;;) {
                do {
                    ++i;
                } while (lessObj(arr->data[i], arr->data[base]));
                do {
                    --j;
                } while (lessObj(arr->data[base], arr->data[j]));
                if (i > j)
                    break;
                swapPtr(arr, i, j);
            }
            swapPtr(arr, base, j);
            if (j - base <= limit - i) {
                top[0] = i;
                top[1] = limit;
                limit = j;
            } else {
                top[0] = base;
                top[1] = j;
                base = i;
            }
            top += 2;
        } else {
            long long j = base;
            for (long long i = base + 1; i < limit; j = i, ++i) {
                for (;;) {
                    if (!lessObj(arr->data[j + 1], arr->data[j]))
                        break;
                    swapPtr(arr, j + 1, j);
                    if (j == base)
                        break;
                    --j;
                }
            }
            if (top <= stack)
                return;
            top -= 2;
            base = top[0];
            limit = top[1];
        }
    }
}
