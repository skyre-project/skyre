// name: GASLocalFrame::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: medium) (visits the frame's variables, callee, caller and previous frame; ExecuteForEachChild_GC calls it for operation 1)
// sub_140d1a910: walk live 0x30-stride entries of list at a1+0x20 calling sub_140d0b530, release a1+0x28 (relink into a2+0x58 list), then visit a1+0x48 and a1+0x68.
#include "types/Struct_140d1a910.h"
#include <intrin.h>

namespace {
// Struct_140d1a910_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1a910_a0_el {
    unsigned char memberValue[0x30];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140d1a910_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1a910_p {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d1a910_p_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1a910_p_el {
    unsigned char _pad_0[0x10];
    unsigned char chainIndex[0x20];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d1a910_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1a910_unk08 {
    unsigned char _pad_0[0x18];
    unsigned long long nextRoot;  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140d1a910_c_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1a910_c_2 {
    unsigned char _pad_0[0x20];
    unsigned char entryValues[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d1a910_c_2) == 0x28, "Struct_140d1a910_c_2 layout");
}

namespace {
// Struct_140d1a910_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1a910_unk58 {
    unsigned char _pad_0[0x8];
    char* lastRoot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1a910_unk58) == 0x10, "Struct_140d1a910_unk58 layout");
}

namespace {
// Struct_140d1a910_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1a910_a1_2 {
    unsigned char _pad_0[0x48];
    unsigned char firstValue[0x20];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char secondValue[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d1a910_a1_2) == 0x70, "Struct_140d1a910_a1_2 layout");
}

namespace {
// Struct_140d1a910_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1a910_c {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1a910_c) == 0x10, "Struct_140d1a910_c layout");
}

namespace {
// Struct_140d1a910_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1a910_node {
    unsigned char _pad_0[0x8];
    unsigned long long count;           // 08  src: GUESS (low)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1a910_node) == 0x18, "Struct_140d1a910_node layout");
}

namespace {
// Struct_140d1a910_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1a910_a1 {
    unsigned char _pad_0[0x20];
    Struct_140d1a910_node* memberTable;       // 20  src: GUESS (medium)
    void* proto;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1a910_a1) == 0x30, "Struct_140d1a910_a1 layout");
}

namespace {
// Struct_140d1a910_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1a910_a2 {
    unsigned char _pad_0[0x58];
    void* lastRootNode;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1a910_a2) == 0x60, "Struct_140d1a910_a2 layout");
}

extern "C" long long GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor(void* p, void* q);  // 140d0b530

namespace {
union CurPair {
    __m128i v;
    struct {
        char* p;
        unsigned long long i;
    } s;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d1a910(Struct_140d1a910_a1* owner /* src: GUESS (medium) */, Struct_140d1a910_a2* collector /* src: GUESS (medium) */) {
    CurPair cur;
    Struct_140d1a910_node* node = owner->memberTable;
    if (node) {
        unsigned long long idx = 0;
        unsigned long long cnt = node->count;
        unsigned long long* p = (unsigned long long*)&node->entries;
        do {
            if (*p != 0xFFFFFFFFFFFFFFFEull)
                break;
            ++idx;
            p += 6;
        } while (idx <= cnt);
        cur.s.p = (char*)&owner->memberTable;
        cur.s.i = idx;
    } else {
        cur.v = _mm_setzero_si128();
    }
    CurPair w;
    w.v = cur.v;
    unsigned long long walkIdx = w.s.i;
    while (w.s.p) {
        Struct_140d1a910_c* c = (Struct_140d1a910_c*)*(char**)w.s.p;
        if (!c || walkIdx > c->sizeMask)
            break;
        GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor((char*)&((Struct_140d1a910_a0_el*)(((Struct_140d1a910_c_2*)c)->entryValues))[walkIdx], collector);
        unsigned long long lastIdx = ((Struct_140d1a910_p*)(*(char**)w.s.p))->sizeMask;
        if (walkIdx <= lastIdx && ++walkIdx <= lastIdx) {
            unsigned long long* p = (unsigned long long*)&((Struct_140d1a910_p_el*)(*(char**)w.s.p))[walkIdx].chainIndex[0];
            do {
                if (*p != 0xFFFFFFFFFFFFFFFEull)
                    break;
                ++walkIdx;
                p += 6;
            } while (walkIdx <= lastIdx);
        }
    }
    Struct_140d1a910* obj = (Struct_140d1a910*)owner->proto;
    if (obj) {
        int v = (int)obj->refCountAndFlags - 1;
        obj->refCountAndFlags = v;
        if (((unsigned)v & 0x8000000u) == 0) {
            *(unsigned long long*)&obj->unk18 = ((Struct_140d1a910_unk08*)(((Struct_140d1a910_unk58*)collector->lastRootNode)->lastRoot))->nextRoot;
            obj->unk08 = ((Struct_140d1a910_unk58*)collector->lastRootNode)->lastRoot;
            *(char**)&((Struct_140d1a910_unk08*)(((Struct_140d1a910_unk58*)collector->lastRootNode)->lastRoot))->nextRoot = (char*)obj;
            ((Struct_140d1a910_unk58*)collector->lastRootNode)->lastRoot = (char*)obj;
            collector->lastRootNode = obj;
            *(int*)&obj->refCountAndFlags |= 0x8000000;
        }
    }
    GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor(((Struct_140d1a910_a1_2*)owner)->firstValue, collector);
    return GASValue_ForEachChild_GC_GRefCountBaseGC_323_MarkInCycleFunctor(((Struct_140d1a910_a1_2*)owner)->secondValue, collector);
}
