// name: hkQueue<hkpRigidBody *>::setCapacity  // src: HAVOK_SDK (called from a matched function 0.799; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkQueue<hkpRigidBody *>::setCapacity(int))
// sub_140ba7640: grow a ring buffer of pointers (data@0, cap@8, head@0xC, tail@0x10, count@0x14) to at least
// a2 slots using the per-thread allocator (TlsGetValue(DAT_14325a844)->+0x58); the live range is copied
// linearised to the front of the new block and the old block is freed.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba7640_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba7640_unk00_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140ba7640_nb_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba7640_nb_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140ba7640_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba7640_p {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    int unk14;                          // 14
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

extern "C" void sub_140ba7640(Struct_140ba7640_p* a1, int a2) {
    Struct_140ba7640_p* p = a1;
    int cap = p->unk08;
    int v3 = a2;
    if (cap < a2) {
        int dbl = 2 * cap;
        if (dbl >= a2)
            v3 = dbl;
        Alloc* al = threadAlloc();
        char* nb = (char*)(*(void* (*)(Alloc*, unsigned))al->vt[1])(al, 8 * v3);
        if (a1->unk00) {
            int cnt = p->unk14;
            if (cnt) {
                long long head = p->unk0C;
                int tail = p->unk10;
                char* src = (char*)&((Struct_140ba7640_unk00_el*)a1->unk00)[head];
                if (tail <= (int)head) {
                    int first = p->unk08 - (int)head;
                    hkString_memCpy(nb, src, 8 * first);
                    hkString_memCpy((char*)&((Struct_140ba7640_nb_el*)nb)[first], (char*)a1->unk00, 8 * tail);
                } else {
                    hkString_memCpy(nb, src, 8 * cnt);
                }
            }
            p->unk10 = p->unk14;
            p->unk0C = 0;
        }
        int oldCap = p->unk08;
        if (oldCap) {
            char* old = (char*)a1->unk00;
            Alloc* al2 = threadAlloc();
            (*(void (*)(Alloc*, char*, unsigned))al2->vt[2])(al2, old, 8 * oldCap);
        }
        a1->unk00 = (long long)nb;
        p->unk08 = v3;
    }
}
