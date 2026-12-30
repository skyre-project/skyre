// name: FindCollisionObjectNode  // src: GUESS (confidence: medium) (walks the scene graph, with a list of nodes still to visit, for one with a collision object of the wanted class; CreateHavokRefObject uses it)
// sub_141055690 -- recursive scene-graph walk: looks for a child of the right class; otherwise pushes
// children (with depth+1) onto a scrap work-array and pops the next entry, tail-recursing on it.
#include "types/BSFadeNode.h"
#include "types/NiCollisionObject.h"
#include "types/NiNode.h"
#include "global_names.h"  // global names

namespace {
// Struct_Chain_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Chain_a0 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_141055690_sa: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141055690_sa {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141055690_sa) == 0x20, "Struct_141055690_sa layout");
}
extern "C" char BSTArrayBase_InsertUninitialized(void* sizePtr, void* functor, void* data, unsigned cap, int zero, int elemSize);  // 140ce0ab0
extern "C" char DAT_143337690[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

namespace {
struct Entry {
    unsigned long long obj;
    unsigned depth;
    unsigned pad;
};
struct Fn {
    void* vp;
    void* arr;
    __forceinline Fn(void* a) : vp(vtbl_1417efb40), arr(a) {}
    __forceinline ~Fn() { vp = vtbl_1417e1408; }
};
}

static __forceinline char Chain(char* n) {
    if (n) {
        while (n != fBS2HkScaleSC) {
            n = ((Struct_Chain_a0*)n)->unk08;
            if (!n) return 0;
        }
        return 1;
    }
    return 0;
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_141055690(NiNode* self_, Struct_141055690_sa* sa, unsigned limit, unsigned depth) {
    NiCollisionObject* collObj = self_->collisionObject;
    unsigned long long matchedObj;
    if (!collObj) {
        matchedObj = 0;
        goto walk;
    }
    {
        char* n = (char*)collObj->GetRTTI();
        char chainHit = Chain(n);
        matchedObj = 0;
        if (chainHit) matchedObj = (unsigned long long)collObj;
    }
    if (!matchedObj) {
    walk:
        if (self_->AsNode()) {
            if (depth < limit) {
                unsigned i = 0;
                if (self_->children.freeIdx) {
                    do {
                        unsigned long long c = ((unsigned long long*)self_->children.data)[i];
                        if (c) {
                            Entry e;
                            e.obj = c;
                            e.depth = depth + 1;
                            char ok;
                            {
                                Fn fn(((char*)sa));
                                ok = BSTArrayBase_InsertUninitialized(&sa->count, &fn, sa->entries, sa->capacity, 0, 0x10);
                            }
                            if (ok) *(Entry*)sa->entries = e;
                        }
                        ++i;
                    } while (i < self_->children.freeIdx);
                }
            }
        }
    }
    unsigned sz = sa->count;
    if (!sz || matchedObj) return matchedObj;
    unsigned idx = sz - 1;
    Entry e = ((Entry*)sa->entries)[idx];
    sa->count = idx;
    return sub_141055690((BSFadeNode*)e.obj, sa, limit, e.depth);
}
