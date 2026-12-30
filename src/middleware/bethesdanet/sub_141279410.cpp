// name: std::_Adjust_heap_141279410  // src: GUESS (confidence: high) (moves the larger child up until the hole is at the bottom, then puts the value in with _Push_heap)
// sub_141279410: cloned from sub_141267c30 (same instruction shape; address references re-pointed by shapeclone.py)
// __adjust_heap-style sift-up over 16-byte {ptr, refcounted ctrl} elements keyed by obj+0x18.
#include <intrin.h>

namespace {
// Struct_141279410_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141279410_p {
    unsigned char _pad_0[0x18];
    long long sortKey;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141279410_p) == 0x20, "Struct_141279410_p layout");
}

namespace {
struct Ctrl {
    void** vt;
    volatile long use;
    volatile long weak;
};
struct Elem {
    char* p;
    Ctrl* c;
};

__forceinline void relref(Ctrl* c) {
    if (c && _InterlockedExchangeAdd(&c->use, -1) == 1) {
        ((void (*)(Ctrl*))c->vt[0])(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1)
            ((void (*)(Ctrl*))c->vt[1])(c);
    }
}
}

extern "C" void sub_141279410(Elem* a, long long hole, long long top, Elem* value) {
    if (top < hole) {
        do {
            long long parent = (hole - 1) >> 1;
            Ctrl* vc = value->c;
            if (vc) {
                _InterlockedIncrement(&vc->use);
                vc = value->c;
            }
            Elem* pe = a + parent;
            Ctrl* pc = pe->c;
            if (pc) {
                _InterlockedIncrement(&pc->use);
                pc = pe->c;
            }
            long long pkey = ((Struct_141279410_p*)pe->p)->sortKey;
            long long vkey = ((Struct_141279410_p*)value->p)->sortKey;
            relref(pc);
            relref(vc);
            if (pkey >= vkey)
                break;
            Elem* h = a + hole;
            char* np = pe->p;
            Ctrl* nc = pe->c;
            pe->p = 0;
            pe->c = 0;
            Ctrl* oc = h->c;
            h->p = np;
            h->c = nc;
            relref(oc);
            hole = parent;
        } while (top < hole);
    }
    Ctrl* vc = value->c;
    char* vp = value->p;
    value->p = 0;
    value->c = 0;
    Elem* h = a + hole;
    Ctrl* oc = h->c;
    h->p = vp;
    h->c = vc;
    relref(oc);
}
