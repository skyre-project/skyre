// name: GASPrototype<GASMatrixObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// sub_140da24c0: init/pre-pass over a1 callees, then walk a1[+0xA0] table, ref-release entries and relink into a2[+0x58] list
#include "types/Struct_140d0fdd0.h"

namespace {
// Struct_140da24c0_unk08_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da24c0_unk08_2 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140da24c0_unk08_2) == 0x20, "Struct_140da24c0_unk08_2 layout");
}

namespace {
// Struct_140da24c0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da24c0_unk18 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140da24c0_unk18) == 0x10, "Struct_140da24c0_unk18 layout");
}

namespace {
// Struct_140da24c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140da24c0_unk08 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140da24c0_unk08) == 0x20, "Struct_140da24c0_unk08 layout");
}

namespace {
// Struct_140da24c0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140da24c0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140da24c0_v4) == 0x10, "Struct_140da24c0_v4 layout");
}

namespace {
// Struct_140da24c0_rdi: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da24c0_rdi {
    unsigned char _pad_0[0x58];
    Struct_140da24c0_unk18* unk58;  // 58
};
static_assert(sizeof(Struct_140da24c0_rdi) == 0x60, "Struct_140da24c0_rdi layout");
}

namespace {
// Struct_140da24c0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140da24c0_v7 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140da24c0_v7) == 0x20, "Struct_140da24c0_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long p1, long long p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, long long ctx);  // 140d15c20

extern "C" void sub_140da24c0(void* a1, long long a2) {
    Struct_140d0fdd0* self = (Struct_140d0fdd0*)a1;
    Struct_140da24c0_rdi* rdi = (Struct_140da24c0_rdi*)a2;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)a1, a2);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk70, a2);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk88, a2);
    Struct_140da24c0_v4* v4 = (Struct_140da24c0_v4*)self->unkA0;
    if (v4) {
        unsigned long long r9 = v4->unk08;
        if (r9 != 0) {
            unsigned long long i = 0;
            do {
                Struct_140da24c0_v7* v7 = (Struct_140da24c0_v7*)((char**)(*(char**)(self->unkA0)))[i];
                if (v7) {
                    unsigned ecx = ++v7->unk10;
                    if (ecx & 0x70000000) {
                        ecx &= 0x8fffffff;
                        v7->unk10 = ecx;
                        if ((ecx >> 27) & 1) {
                            ((Struct_140da24c0_unk18*)v7->unk18)->unk08 = (char*)v7->unk08;
                            ((Struct_140da24c0_unk08*)v7->unk08)->unk18 = (char*)v7->unk18;
                            v7->unk18 = ((Struct_140da24c0_unk08_2*)rdi->unk58->unk08)->unk18;
                            v7->unk08 = rdi->unk58->unk08;
                            ((Struct_140da24c0_unk08_2*)rdi->unk58->unk08)->unk18 = (char*)v7;
                            rdi->unk58->unk08 = (char*)v7;
                        }
                    }
                }
                i++;
            } while (i < r9);
        }
    }
}
