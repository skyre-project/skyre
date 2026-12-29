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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d007c0(Arr* self /* src: GUESS (medium) */, unsigned long long a2) {
    Arr* pheapAddr = self;
    unsigned long long v2 = self->size;
    unsigned long long v9;
    if (a2 >= v2) {
        if (a2 >= self->cap) {
            v9 = a2 + (a2 >> 2);
            goto LABEL_10;
        }
    } else {
        Obj** p = self->data + (v2 - 1);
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
        if (a2 < (self->cap >> 1)) {
            v9 = a2;
            self = pheapAddr;
        LABEL_10:
            GArrayDataBase_GASString_Reserve(self, pheapAddr, v9);
        }
    }
    pheapAddr->size = a2;
    if (a2 > v2) {
        Obj** q = pheapAddr->data + v2;
        for (unsigned long long i = a2 - v2; i; --i) {
            Obj* f = pheapAddr->fill;
            *q++ = f;
            ++f->rc;
        }
    }
}
