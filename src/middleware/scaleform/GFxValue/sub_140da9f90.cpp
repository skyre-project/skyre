// name: GASPrototype<GASTransformObject, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.739, 1 matched callees agree; declared void GASPrototype<GASTransformObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140da9f90.h"
#include <stdint.h>

namespace {
// Struct_140da9f90_unk08_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da9f90_unk08_2 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9f90_unk08_2) == 0x20, "Struct_140da9f90_unk08_2 layout");
}

namespace {
// Struct_140da9f90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da9f90_self {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x8];           // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140da9f90_self) == 0xB8, "Struct_140da9f90_self layout");
}

namespace {
// Struct_140da9f90_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da9f90_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9f90_unk18) == 0x10, "Struct_140da9f90_unk18 layout");
}

namespace {
// Struct_140da9f90_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da9f90_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9f90_unk08) == 0x20, "Struct_140da9f90_unk08 layout");
}

namespace {
// Struct_140da9f90_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da9f90_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long elementCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9f90_v4) == 0x10, "Struct_140da9f90_v4 layout");
}

namespace {
// Struct_140da9f90_a2c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da9f90_a2c {
    unsigned char _pad_0[0x58];
    Struct_140da9f90_unk18* collector;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9f90_a2c) == 0x60, "Struct_140da9f90_a2c layout");
}

namespace {
// Struct_140da9f90_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da9f90_v7 {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140da9f90_v7) == 0x20, "Struct_140da9f90_v7 layout");
}
extern "C" void GASTransformObject_ForEachChild_GC_aa090(void* p, void*);  // 140daa090
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* p, void* q);  // 140d15c20
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140da9f90(Struct_140da9f90* object /* src: GUESS (low) */, Struct_140da9f90_a2c* prcc) {
    Struct_140da9f90* self = object;
    Struct_140da9f90_a2c* savedPrcc = prcc;
    GASTransformObject_ForEachChild_GC_aa090(object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(((Struct_140da9f90_self*)self)->unk98, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(((Struct_140da9f90_self*)self)->unkB0, prcc);
    Struct_140da9f90_v4* unkC8 = (Struct_140da9f90_v4*)self->unkC8;
    if (unkC8) {
        unsigned long long n = unkC8->elementCount;
        unsigned long long i = 0;
        if (n) {
            do {
                Struct_140da9f90_v7* childNode = (Struct_140da9f90_v7*)((char**)(*(char**)(self->unkC8)))[i];
                if (childNode) {
                    unsigned int newRefCount = ++childNode->refCount;
                    if (newRefCount & 0x70000000) {
                        unsigned int unk10 = newRefCount & 0x8fffffff;
                        childNode->refCount = unk10;
                        if (unk10 & 0x8000000) {
                            ((Struct_140da9f90_unk18*)childNode->prev)->next = (char*)childNode->next;
                            ((Struct_140da9f90_unk08*)childNode->next)->prev = (char*)childNode->prev;
                            childNode->prev = ((Struct_140da9f90_unk08_2*)savedPrcc->collector->next)->prev;
                            childNode->next = savedPrcc->collector->next;
                            ((Struct_140da9f90_unk08_2*)savedPrcc->collector->next)->prev = (char*)childNode;
                            savedPrcc->collector->next = (char*)childNode;
                        }
                    }
                }
                i++;
            } while (i < n);
        }
    }
}
