// name: GASTransformObject::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.855; declared void GASTransformObject::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// sub_140daa090: call sub_140d10210, then for each of three node slots (a1+0x78/0x80/0x88) ref-release and relink the node into a2's list.
#include "types/Struct_140da9f90.h"

namespace {
// Struct_RelinkNode_x58_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RelinkNode_x58_c {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_RelinkNode_a0: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_RelinkNode_a0 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
};
}

namespace {
// Struct_RelinkNode_x18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelinkNode_x18 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_RelinkNode_node: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelinkNode_node {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
}

namespace {
// Struct_RelinkNode_x58: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RelinkNode_x58 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
}

namespace {
// Struct_RelinkNode_x58_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_RelinkNode_x58_b {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_RelinkNode_a1: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_RelinkNode_a1 {
    unsigned char _pad_0[0x58];
    long long unk58;  // 58
};
}

namespace {
// Struct_RelinkNode_result: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelinkNode_result {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210

namespace {
__forceinline long long RelinkNode(char* node, char* a2) {
    long long result;
    unsigned int v;
    result = (unsigned int)++((Struct_RelinkNode_a0*)node)->unk10;
    if ((result & 0x70000000) != 0) {
        v = result & 0x8FFFFFFF;
        ((Struct_RelinkNode_a0*)node)->unk10 = v;
        result = v >> 0x1B;
        if ((result & 1) != 0) {
            ((Struct_RelinkNode_x18*)(((Struct_RelinkNode_a0*)node)->unk18))->unk08 = ((Struct_RelinkNode_a0*)node)->unk08;
            ((Struct_RelinkNode_node*)(((Struct_RelinkNode_a0*)node)->unk08))->unk18 = ((Struct_RelinkNode_a0*)node)->unk18;
            ((Struct_RelinkNode_a0*)node)->unk18 = ((Struct_RelinkNode_x58*)(((Struct_RelinkNode_x58_c*)(*(long long*)(a2 + 0x58)))->unk08))->unk18;
            ((Struct_RelinkNode_a0*)node)->unk08 = ((Struct_RelinkNode_x58_b*)(((Struct_RelinkNode_a1*)a2)->unk58))->unk08;
            ((Struct_RelinkNode_x58*)(((Struct_RelinkNode_x58_c*)(*(long long*)(a2 + 0x58)))->unk08))->unk18 = (long long)node;
            result = ((Struct_RelinkNode_a1*)a2)->unk58;
            ((Struct_RelinkNode_result*)result)->unk08 = (long long)node;
        }
    }
    return result;
}
}

extern "C" long long sub_140daa090(Struct_140da9f90* objectBase /* src: GUESS (medium) */, long long scanContext /* src: GUESS (medium) */) {
    long long result;
    char* n;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)objectBase, scanContext);
    n = (char*)objectBase->unk78;
    if (n)
        result = RelinkNode(n, (char*)scanContext);
    n = (char*)objectBase->unk80;
    if (n)
        result = RelinkNode(n, (char*)scanContext);
    n = (char*)objectBase->unk88;
    if (n)
        result = RelinkNode(n, (char*)scanContext);
    return result;
}
