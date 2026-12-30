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
extern "C" void sub_140d007c0(Arr* self /* src: GUESS (medium) */, unsigned long long newSize /* src: GUESS (high) */) {
    Arr* pheapAddr = self;
    unsigned long long oldSize = self->size;
    unsigned long long reserveCount;
    if (newSize >= oldSize) {
        if (newSize >= self->cap) {
            reserveCount = newSize + (newSize >> 2);
            goto LABEL_10;
        }
    } else {
        Obj** p = self->data + (oldSize - 1);
        unsigned long long n = oldSize - newSize;
        if (oldSize != newSize) {
            do {
                Obj* o = *p;
                if (--o->rc == 0)
                    GASStringNode_ReleaseNode(o);
                p--;
                n--;
            } while (n);
        }
        if (newSize < (self->cap >> 1)) {
            reserveCount = newSize;
            self = pheapAddr;
        LABEL_10:
            GArrayDataBase_GASString_Reserve(self, pheapAddr, reserveCount);
        }
    }
    pheapAddr->size = newSize;
    if (newSize > oldSize) {
        Obj** q = pheapAddr->data + oldSize;
        for (unsigned long long i = newSize - oldSize; i; --i) {
            Obj* f = pheapAddr->fill;
            *q++ = f;
            ++f->rc;
        }
    }
}
