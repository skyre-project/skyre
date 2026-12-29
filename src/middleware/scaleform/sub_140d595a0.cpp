// name: GASPrototype<GASMovieClipObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::MarkInCycleFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 1)
// sub_140d595a0: init two sub-objects, then walk an array of nodes and relink each unflagged one into a2's list.
#include "types/Struct_140d59770.h"
#include "types/Struct_140d595a0.h"
#include <stdint.h>

namespace {
// Struct_140d595a0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d595a0_unk08 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140d595a0_unk08) == 0x20, "Struct_140d595a0_unk08 layout");
}

namespace {
// Struct_140d595a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d595a0_v5 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d595a0_v5) == 0x10, "Struct_140d595a0_v5 layout");
}

namespace {
// Struct_140d595a0_a2_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d595a0_a2::unk58; class not known)
struct Struct_140d595a0_a2_unk58 {
    unsigned char _pad_0[0x8];
    Struct_140d595a0_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_140d595a0_a2_unk58) == 0x10, "Struct_140d595a0_a2_unk58 layout");
}

namespace {
// Struct_140d595a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d595a0_a2 {
    unsigned char _pad_0[0x58];
    Struct_140d595a0_a2_unk58* unk58;  // 58
};
static_assert(sizeof(Struct_140d595a0_a2) == 0x60, "Struct_140d595a0_a2 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long p1, long long collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, void* ctx);  // 140d15850

extern "C" long long sub_140d595a0(void* a1p, Struct_140d595a0_a2* a2p) {
    Struct_140d59770* a1 = (Struct_140d59770*)a1p;
    Struct_140d595a0_a2* a2 = a2p;
    long long result;
    unsigned long long i;
    unsigned long long v6;
    Struct_140d595a0_v5* v5;

    GASObject_ForEachChild_GC((long long)a1p, (long long)a2p);
    GASFunctionRefBase_ForEachChild_GC_15850(&a1->unk80, a2p);
    result = GASFunctionRefBase_ForEachChild_GC_15850(&a1->unk98, a2p);
    v5 = (Struct_140d595a0_v5*)a1->unkB0;
    if (v5) {
        v6 = v5->unk08;
        for (i = 0; i < v6; ++i) {
            result = ((long long*)(*(char**)(a1->unkB0)))[i];
            if (result) {
                Struct_140d595a0* r = (Struct_140d595a0*)result;
                --*(int*)&r->unk10;
                if ((r->unk10 & 0x8000000u) == 0) {
                    *(long long*)&r->unk18 = a2->unk58->unk08->unk18;
                    r->unk08 = a2->unk58->unk08;
                    a2->unk58->unk08->unk18 = result;
                    *(long long*)&a2->unk58->unk08 = result;
                    *(long long*)&a2->unk58 = result;
                    r->unk10 |= 0x8000000u;
                }
            }
        }
    }
    return result;
}
