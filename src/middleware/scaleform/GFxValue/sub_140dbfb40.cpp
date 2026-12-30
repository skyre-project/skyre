// name: GASMouseCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.744; declared void GASMouseCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
#include "types/Struct_140dbf7f0.h"

namespace {
// Struct_140dbfb40_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbfb40_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbfb40_unk18) == 0x10, "Struct_140dbfb40_unk18 layout");
}

namespace {
// Struct_140dbfb40_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dbfb40_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbfb40_unk08) == 0x20, "Struct_140dbfb40_unk08 layout");
}

namespace {
// Struct_140dbfb40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbfb40_self {
    unsigned char _pad_0[0x78];
    char* ownedChild;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x10];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dbfb40_self) == 0x98, "Struct_140dbfb40_self layout");
}

namespace {
// Struct_140dbfb40_b_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dbfb40_b::unk58; class not known)
struct Struct_140dbfb40_b_unk58 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140dbfb40_b_unk58) == 0x10, "Struct_140dbfb40_b_unk58 layout");
}

namespace {
// Struct_140dbfb40_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbfb40_b {
    unsigned char _pad_0[0x58];
    Struct_140dbfb40_b_unk58* collector;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbfb40_b) == 0x60, "Struct_140dbfb40_b layout");
}
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, long long p2);  // 140d10210

// Ref-count bump on objectBase->[0x78] node; if flag bit 27 set, relink it into collectorRef->[0x58]->[8] list; tail-call sub_140d10210.
extern "C" void sub_140dbfb40(void* objectBase /* src: GUESS (medium) */, Struct_140dbfb40_b* collectorRef /* src: GUESS (medium) */) {
    Struct_140dbfb40_self* self = (Struct_140dbfb40_self*)objectBase;
    Struct_140dbfb40_b* b = collectorRef;
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)&self->unk90, (long long)b);
    Struct_140dbf7f0* r8 = (Struct_140dbf7f0*)self->ownedChild;
    if (r8) {
        unsigned eax = ++r8->refCountAndFlags;
        if (eax & 0x70000000) {
            eax &= 0x8fffffff;
            r8->refCountAndFlags = eax;
            if (eax & 0x8000000) {
                ((Struct_140dbfb40_unk18*)r8->prev)->next = (char*)r8->next;
                ((Struct_140dbfb40_unk08*)r8->next)->prev = (char*)r8->prev;
                r8->prev = ((Struct_140dbfb40_unk08*)b->collector->unk08)->prev;
                r8->next = b->collector->unk08;
                ((Struct_140dbfb40_unk08*)b->collector->unk08)->prev = (char*)r8;
                b->collector->unk08 = (char*)r8;
            }
        }
    }
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)objectBase, (long long)collectorRef);
}
