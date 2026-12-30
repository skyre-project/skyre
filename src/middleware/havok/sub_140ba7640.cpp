// name: hkQueue<hkpRigidBody *>::setCapacity  // src: HAVOK_SDK (called from a matched function 0.799; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkQueue<hkpRigidBody *>::setCapacity(int))
// sub_140ba7640: grow a ring buffer of pointers (data@0, cap@8, head@0xC, tail@0x10, count@0x14) to at least
// a2 slots using the per-thread allocator (TlsGetValue(DAT_14325a844)->+0x58); the live range is copied
// linearised to the front of the new block and the old block is freed.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba7640_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba7640_unk00_el {
    unsigned char element[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ba7640_nb_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba7640_nb_el {
    unsigned char element[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140ba7640_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba7640_p {
    long long elements;                    // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (medium)
    int head;                          // 0C  src: GUESS (medium)
    int tail;                          // 10  src: GUESS (medium)
    int count;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140ba7640_p) == 0x18, "Struct_140ba7640_p layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void hkString_memCpy(char* dst, char* src, unsigned n);  // 140aa5f70

namespace {
struct Alloc {
    void** vt;
};
inline Alloc* threadAlloc() { return *(Alloc**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58); }
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140ba7640(Struct_140ba7640_p* self /* src: GUESS (medium) */, int newCap /* src: GUESS (medium) */) {
    Struct_140ba7640_p* p = self;
    int cap = p->capacity;
    int targetCap = newCap;
    if (cap < newCap) {
        int dbl = 2 * cap;
        if (dbl >= newCap)
            targetCap = dbl;
        Alloc* al = threadAlloc();
        char* nb = (char*)(*(void* (*)(Alloc*, unsigned))al->vt[1])(al, 8 * targetCap);
        if (self->elements) {
            int cnt = p->count;
            if (cnt) {
                long long head = p->head;
                int tail = p->tail;
                char* src = (char*)&((Struct_140ba7640_unk00_el*)self->elements)[head];
                if (tail <= (int)head) {
                    int first = p->capacity - (int)head;
                    hkString_memCpy(nb, src, 8 * first);
                    hkString_memCpy((char*)&((Struct_140ba7640_nb_el*)nb)[first], (char*)self->elements, 8 * tail);
                } else {
                    hkString_memCpy(nb, src, 8 * cnt);
                }
            }
            p->tail = p->count;
            p->head = 0;
        }
        int oldCap = p->capacity;
        if (oldCap) {
            char* old = (char*)self->elements;
            Alloc* al2 = threadAlloc();
            (*(void (*)(Alloc*, char*, unsigned))al2->vt[2])(al2, old, 8 * oldCap);
        }
        self->elements = (long long)nb;
        p->capacity = targetCap;
    }
}
