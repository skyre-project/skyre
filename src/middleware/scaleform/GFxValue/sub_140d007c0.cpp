// name: GArrayDataBase<GASString>::Resize_140d007c0  // src: GUESS (confidence: medium) (sets the size, frees what is over it and makes the block larger or smaller)
#include <intrin.h>
namespace {
struct Obj {
    char pad[0x10];
    int rc;
};
struct Arr {
    Obj** data;
    unsigned long long size;
    unsigned long long cap;
    Obj* fill;
};
}
extern "C" void GArrayDataBase_GASString_Reserve(void* self, void* self2, unsigned long long n);  // 140d00720
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

extern "C" void sub_140d007c0(Arr* a1, unsigned long long a2) {
    Arr* v4 = a1;
    unsigned long long v2 = a1->size;
    unsigned long long v9;
    if (a2 >= v2) {
        if (a2 >= a1->cap) {
            v9 = a2 + (a2 >> 2);
            goto LABEL_10;
        }
    } else {
        Obj** p = a1->data + (v2 - 1);
        unsigned long long n = v2 - a2;
        if (v2 != a2) {
            do {
                Obj* o = *p;
                if (--o->rc == 0)
                    GASStringNode_ReleaseNode(o);
                p--;
                n--;
            } while (n);
        }
        if (a2 < (a1->cap >> 1)) {
            v9 = a2;
            a1 = v4;
        LABEL_10:
            GArrayDataBase_GASString_Reserve(a1, v4, v9);
        }
    }
    v4->size = a2;
    if (a2 > v2) {
        Obj** q = v4->data + v2;
        for (unsigned long long i = a2 - v2; i; --i) {
            Obj* f = v4->fill;
            *q++ = f;
            ++f->rc;
        }
    }
}
