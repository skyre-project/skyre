// name: GASSuperObject::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
#include "types/GVClass_141a288b0.h"

namespace {
// Struct_relink_node_x58_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_relink_node_x58_c {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_relink_node_a2: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_relink_node_a2 {
    unsigned char _pad_0[0x58];
    long long unk58;  // 58
};
}

namespace {
// Struct_relink_node_a0: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_relink_node_a0 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
};
}

namespace {
// Struct_relink_node_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relink_node_x18 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_relink_node_n: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_relink_node_n {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
}

namespace {
// Struct_relink_node_x58: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_relink_node_x58 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
}

namespace {
// Struct_relink_node_x58_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_relink_node_x58_b {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, long long ctx);  // 140d15c20

namespace {
__forceinline void relink_node(char* n, long long a2) {
    int v = ++((Struct_relink_node_a0*)n)->unk10;
    if (v & 0x70000000) {
        unsigned int w = (unsigned int)v & 0x8fffffffu;
        *(unsigned int*)&((Struct_relink_node_a0*)n)->unk10 = w;
        if (w & 0x8000000) {
            ((Struct_relink_node_x18*)(((Struct_relink_node_a0*)n)->unk18))->unk08 = ((Struct_relink_node_a0*)n)->unk08;
            ((Struct_relink_node_n*)(((Struct_relink_node_a0*)n)->unk08))->unk18 = ((Struct_relink_node_a0*)n)->unk18;
            ((Struct_relink_node_a0*)n)->unk18 = ((Struct_relink_node_x58*)(((Struct_relink_node_x58_c*)(*(long long*)(a2 + 0x58)))->unk08))->unk18;
            ((Struct_relink_node_a0*)n)->unk08 = ((Struct_relink_node_x58_b*)(((Struct_relink_node_a2*)a2)->unk58))->unk08;
            ((Struct_relink_node_x58*)(((Struct_relink_node_x58_c*)(*(long long*)(a2 + 0x58)))->unk08))->unk18 = (long long)n;
            ((Struct_relink_node_x58_b*)(((Struct_relink_node_a2*)a2)->unk58))->unk08 = (long long)n;
        }
    }
}
}

extern "C" void sub_140d15d10(void* owner /* src: GUESS (high) */, long long collector /* src: GUESS (high) */) {
    GVClass_141a288b0* p = (GVClass_141a288b0*)owner;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)owner, collector);
    char* n4 = (char*)p->superPrototype;
    if (n4) relink_node(n4, collector);
    char* n7 = (char*)p->savedPrototype;
    if (n7) relink_node(n7, collector);
    GASFunctionRefBase_ForEachChild_GC_15c20(&p->function, collector);
}
