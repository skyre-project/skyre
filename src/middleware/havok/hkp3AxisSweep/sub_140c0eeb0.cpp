// name: hkp3AxisSweep::calcAabbCacheInternal  // src: HAVOK_SDK (between matched neighbours of the same object 0.715, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkp3AxisSweep::calcAabbCacheInternal(hkArrayBase<hkp3AxisSweep::hkpBpNode const *> const &,char *)const)
// sub_140c0eeb0: build the three per-axis sorted endpoint-key arrays (each starts and ends with a sentinel) for a
// set of nodes. The output holds three {data, size, cap|flag} arrays whose inline storage follows at +0x30.
#include "types/hkp3AxisSweep.h"
#include <stdint.h>

namespace {
// Struct_140c0eeb0_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c0eeb0_out {
    unsigned char _pad_0[0x30];
    unsigned char inlineStorage[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0eeb0_out) == 0x38, "Struct_140c0eeb0_out layout");
}

namespace {
struct Arr {
    int* data;
    int size;
    unsigned int capAndFlags;
};
struct Out3 {
    Arr a[3];  // +0, +0x10, +0x20; inline storage at +0x30
};
struct NodeList {
    uint16_t** data;
    int size;
};
inline void push(Arr* a, int v) {
    int* p = a->data + a->size;
    if (p)
        *p = v;
    a->size++;
}
inline int* axisPtr(char* self, int off, unsigned idx) {
    return &((int*)(*(char**)(self + off)))[(unsigned long long)idx];
}
}  // namespace

extern "C" void hkAlgorithm_quickSortRecursive_12350(int* p, int a, int b, unsigned char c);  // 140c12350

extern "C" int sub_140c0eeb0(hkp3AxisSweep* self, NodeList* nodes, Out3* out) {
    int cap = 2 * nodes->size + 2;
    int* store = (int*)((Struct_140c0eeb0_out*)out)->inlineStorage;
    Arr* a0 = 0;
    Arr* a1 = 0;
    Arr* a2 = 0;
    if (out) {
        out->a[0].data = store;
        out->a[0].size = 0;
        out->a[0].capAndFlags = cap | 0x80000000u;
    }
    if (out != (Out3*)-0x10) {
        out->a[1].size = 0;
        out->a[1].data = store + cap;
        out->a[1].capAndFlags = cap | 0x80000000u;
    }
    if (out != (Out3*)-0x20) {
        out->a[2].size = 0;
        out->a[2].capAndFlags = cap | 0x80000000u;
        out->a[2].data = store + 2 * cap;
    }
    (void)a0;
    (void)a1;
    (void)a2;
    Arr* A = &out->a[0];
    Arr* B = &out->a[1];
    Arr* C = &out->a[2];
    push(A, 0);
    push(B, 0);
    push(C, 0);

    uint16_t** it = nodes->data;
    for (int n = nodes->size - 1; n >= 0; --n, ++it) {
        uint16_t* node = *it;
        push(A, *axisPtr((char*)self, 0xc0, node[4]));
        push(A, *axisPtr((char*)self, 0xc0, node[5]));
        push(B, *axisPtr((char*)self, 0xd0, node[0]));
        push(B, *axisPtr((char*)self, 0xd0, node[2]));
        push(C, *axisPtr((char*)self, 0xe0, node[1]));
        push(C, *axisPtr((char*)self, 0xe0, node[3]));
    }

    for (int i = 0; i < 3; ++i) {
        Arr* a = &out->a[i];
        int n = a->size - 1;
        if (n > 1)
            hkAlgorithm_quickSortRecursive_12350(a->data + 1, 0, n - 1, 0);
    }
    push(A, 0xfffc);
    push(B, 0xfffc);
    push(C, 0xfffc);
    return 0xfffc;
}
