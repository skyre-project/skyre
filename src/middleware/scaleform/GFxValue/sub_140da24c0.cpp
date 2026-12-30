// name: GASPrototype<GASMatrixObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// sub_140da24c0: init/pre-pass over a1 callees, then walk a1[+0xA0] table, ref-release entries and relink into a2[+0x58] list
#include "types/Struct_140d0fdd0.h"

namespace {
// Struct_140da24c0_unk08_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da24c0_unk08_2 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da24c0_unk08_2) == 0x20, "Struct_140da24c0_unk08_2 layout");
}

namespace {
// Struct_140da24c0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da24c0_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da24c0_unk18) == 0x10, "Struct_140da24c0_unk18 layout");
}

namespace {
// Struct_140da24c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da24c0_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da24c0_unk08) == 0x20, "Struct_140da24c0_unk08 layout");
}

namespace {
// Struct_140da24c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da24c0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long elementCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da24c0_v4) == 0x10, "Struct_140da24c0_v4 layout");
}

namespace {
// Struct_140da24c0_rdi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da24c0_rdi {
    unsigned char _pad_0[0x58];
    Struct_140da24c0_unk18* collector;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da24c0_rdi) == 0x60, "Struct_140da24c0_rdi layout");
}

namespace {
// Struct_140da24c0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da24c0_v7 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da24c0_v7) == 0x20, "Struct_140da24c0_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, long long ctx);  // 140d15c20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da24c0(void* objectBase /* src: GUESS (medium) */, long long scanContext /* src: GUESS (medium) */) {
    Struct_140d0fdd0* self = (Struct_140d0fdd0*)objectBase;
    Struct_140da24c0_rdi* rdi = (Struct_140da24c0_rdi*)scanContext;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)objectBase, scanContext);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk70, scanContext);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk88, scanContext);
    Struct_140da24c0_v4* nodeArray = (Struct_140da24c0_v4*)self->childObjects;
    if (nodeArray) {
        unsigned long long r9 = nodeArray->elementCount;
        if (r9 != 0) {
            unsigned long long i = 0;
            do {
                Struct_140da24c0_v7* childNode = (Struct_140da24c0_v7*)((char**)(*(char**)(self->childObjects)))[i];
                if (childNode) {
                    unsigned ecx = ++childNode->refCount;
                    if (ecx & 0x70000000) {
                        ecx &= 0x8fffffff;
                        childNode->refCount = ecx;
                        if ((ecx >> 27) & 1) {
                            ((Struct_140da24c0_unk18*)childNode->prev)->next = (char*)childNode->next;
                            ((Struct_140da24c0_unk08*)childNode->next)->prev = (char*)childNode->prev;
                            childNode->prev = ((Struct_140da24c0_unk08_2*)rdi->collector->next)->prev;
                            childNode->next = rdi->collector->next;
                            ((Struct_140da24c0_unk08_2*)rdi->collector->next)->prev = (char*)childNode;
                            rdi->collector->next = (char*)childNode;
                        }
                    }
                }
                i++;
            } while (i < r9);
        }
    }
}
