// name: hkWorld_updateFilterOnSinglePhantom  // src: HAVOK_SDK (matching code (stage callgraph, score 0.959))
// sub_140b5d5a0 -- keep two membership sets in sync: query whether `a` is currently in this set (slot +0x48) and whether the
// reference set `c` says it should be (its slot +8); then add (slot +0x40) or remove (slot +0x50) as needed, and do the same on
// the virtual-base subobject of `a` (selected by the signed byte at a+0x20) when a's kind (+0x28) is 2.
#include "types/hkpPhantom.h"
#include "types/bhkCollisionFilter.h"
#define SLOT(o, off) (*(void**)(*(long long*)(o) + (off)))
typedef void (*Fn2)(void*, void*, void*);  // (this, out, key)
typedef void (*Fn1)(void*, void*);  // (this, key)
typedef char* (*Fn3)(void*, void*, void*, void*);
extern "C" void sub_140b5d5a0(hkpPhantom* self, char* a, bhkCollisionFilter* c) {
    char l2[16];
    char l1[8];
    ((Fn2)SLOT(self, 0x48))(self, l1, a);
    char* r = ((Fn3)SLOT((char*)&(*(void**)&static_cast<hkpCollidableCollidableFilter&>(*(c))), 8))(&(*(void**)&static_cast<hkpCollidableCollidableFilter&>(*(c))), l2, &self->collidable, a);
    if (*r != 0) {
        if (l1[0] == 0) ((Fn1)SLOT(self, 0x40))(self, a);
        if (a[0x28] == 2) {
            char* o = a + (long long)(signed char)a[0x20];
            ((Fn2)SLOT(o, 0x48))(o, l2, &self->collidable);
            if (l2[0] == 0) {
                o = a + (long long)(signed char)a[0x20];
                ((Fn1)SLOT(o, 0x40))(o, &self->collidable);
                return;
            }
        }
    } else {
        if (l1[0] != 0) ((Fn1)SLOT(self, 0x50))(self, a);
        if (a[0x28] == 2) {
            char* o = a + (long long)(signed char)a[0x20];
            ((Fn2)SLOT(o, 0x48))(o, l2, &self->collidable);
            if (l2[0] != 0) {
                o = a + (long long)(signed char)a[0x20];
                ((Fn1)SLOT(o, 0x50))(o, &self->collidable);
            }
        }
    }
}
