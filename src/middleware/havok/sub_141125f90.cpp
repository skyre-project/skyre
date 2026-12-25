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
    unsigned char unk2B0;  // 2B0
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
    int unk18;  // 18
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
    Struct_141125f90_a1_unk20* unk20;   // 20
    Struct_141125f90_a1_unk28* unk28;   // 28
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_141125f90_a1) == 0x48, "Struct_141125f90_a1 layout");
}

typedef char* (*PredFn)(void*, char*, void*, void*);
typedef void (*DispFn)(void*, void*, void*, void*, void*);

extern "C" float sub_141125f90(Struct_141125f90_a1* a1, void** a2) {
    Struct_141125f90_v2* v2 = (Struct_141125f90_v2*)*a2;
    if (v2) {
        void* r8 = a1->unk30;
        if (r8 != (void*)a2) {
            char* obj = (char*)&a1->unk20->unk10;
            char out;
            char* res = (*(PredFn*)(*(char**)obj + 8))(obj, &out, r8, a2);
            if (*res) {
                char** tblp = (char**)&a1->unk40;
                char* base = *tblp;
                char* row = (char*)&((Struct_141125f90_base_el*)base)[(long long)a1->unk38];
                unsigned long long b = ((Struct_141125f90_row*)((char*)row + v2->unk18))->unk2B0;
                DispFn f = *(DispFn*)&((Struct_141125f90_base_el_2*)base)[(b + 0x45)].unk00[0];
                f(a1->unk30, a2, tblp, a1->unk28, 0);
            }
        }
    }
    return a1->unk28->unk08;
}
