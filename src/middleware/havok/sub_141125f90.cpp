// name: hkCpuWorldLinearCastCollector_GetEarlyOutFraction  // src: GUESS (confidence: low) (asks the filter about the collidable and returns the float at +8 of the object at +0x28)
// sub_141125f90: conditional table-dispatch on a2 via predicate, then return float at (*(this+0x28))+8
#include <stdint.h>

namespace {
// Struct_141125f90_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141125f90_base_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_141125f90_row: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141125f90_row {
    unsigned char _pad_0[0x2B0];
    unsigned char dispatchIndex;  // 2B0  src: GUESS (medium)
};
}

namespace {
// Struct_141125f90_base_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141125f90_base_el_2 {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_141125f90_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125f90_v2 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125f90_v2) == 0x1C, "Struct_141125f90_v2 layout");
}

namespace {
// Struct_141125f90_a1_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141125f90_a1::unk20; class not known)
struct Struct_141125f90_a1_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141125f90_a1_unk20) == 0x18, "Struct_141125f90_a1_unk20 layout");
}

namespace {
// Struct_141125f90_a1_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141125f90_a1::unk28; class not known)
struct Struct_141125f90_a1_unk28 {
    unsigned char _pad_0[0x8];
    float unk08;  // 08
};
static_assert(sizeof(Struct_141125f90_a1_unk28) == 0xC, "Struct_141125f90_a1_unk28 layout");
}

namespace {
// Struct_141125f90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141125f90_a1 {
    unsigned char _pad_0[0x20];
    Struct_141125f90_a1_unk20* collisionFilter;   // 20  src: GUESS (medium)
    Struct_141125f90_a1_unk28* collector;   // 28  src: GUESS (medium)
    void* queryCollidable;                        // 30  src: GUESS (medium)
    int queryShapeType;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    unsigned char dispatcher;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_141125f90_a1) == 0x48, "Struct_141125f90_a1 layout");
}

typedef char* (*PredFn)(void*, char*, void*, void*);
typedef void (*DispFn)(void*, void*, void*, void*, void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" float sub_141125f90(Struct_141125f90_a1* walker /* src: GUESS (medium) */, void** keyPtr /* src: GUESS (medium) */) {
    Struct_141125f90_v2* nodeRec = (Struct_141125f90_v2*)*keyPtr;
    if (nodeRec) {
        void* r8 = walker->queryCollidable;
        if (r8 != (void*)keyPtr) {
            char* obj = (char*)&walker->collisionFilter->unk10;
            char out;
            char* res = (*(PredFn*)(*(char**)obj + 8))(obj, &out, r8, keyPtr);
            if (*res) {
                char** tblp = (char**)&walker->dispatcher;
                char* base = *tblp;
                char* row = (char*)&((Struct_141125f90_base_el*)base)[(long long)walker->queryShapeType];
                unsigned long long b = ((Struct_141125f90_row*)((char*)row + nodeRec->shapeType))->dispatchIndex;
                DispFn f = *(DispFn*)&((Struct_141125f90_base_el_2*)base)[(b + 0x45)].unk00[0];
                f(walker->queryCollidable, keyPtr, tblp, walker->collector, 0);
            }
        }
    }
    return walker->collector->unk08;
}
