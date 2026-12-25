// name: BSResource::`anonymous namespace'::GlobalLocations::DoMount  // src: FO4_PDB (order: between 140ed18a0 and 140ed1d90; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 212, here 211)
// sub_140ed1ca0 -- LocationTree: under the tree lock initialise every not-yet-initialised location. For each node
// whose flag byte (+8) is clear call vtable slot 1 (+8); a non-zero return means the location failed, so the node is
// unlinked from the list (head +0x20) and pushed on the free list (+0x30); otherwise the flag is set. Returns 3 when
// the list ends up empty, else 0.
#include "types/BSResource___A0xac99f91c__GlobalLocations.h"
#include "field_spin_array_push_erase.h"

namespace {
// Struct_140ed1ca0_140ed1ca0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ed1ca0_140ed1ca0 {
    unsigned char _pad_0[0x8];
    signed char unk08;  // 08
};
}

typedef int (*Slot1)(void*);

extern "C" unsigned sub_140ed1ca0(BSResource___A0xac99f91c__GlobalLocations* self) {
    LockGuard g(&*(char*)&self->listLock[0]);
    LNode** prev = &*(LNode**)&self->sortedLocations;
    LNode* n = *prev;
    if (n) {
        for (;;) {
            void** o = n->obj;
            if (!*(char*)&((Struct_140ed1ca0_140ed1ca0*)o)->unk08) {
                if (((Slot1)(*(void***)o)[1])(o)) {
                    *prev = n->next;
                    n->next = *(LNode**)&self->freeNodes;
                    *(LNode**)&self->freeNodes = n;
                    goto next;
                }
                *(char*)&((Struct_140ed1ca0_140ed1ca0*)o)->unk08 = 1;
            }
            prev = &n->next;
        next:
            n = *prev;
            if (!n) {
                n = *(LNode**)&self->sortedLocations;
                break;
            }
        }
    }
    unsigned r = 0;
    if (!n) r = 3;
    return r;
}
