// name: GASPrototype<GASBitmapFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140ddd240.h"

namespace {
// Struct_140ddd410_unk08_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddd410_unk08_2 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140ddd410_unk08_2) == 0x20, "Struct_140ddd410_unk08_2 layout");
}

namespace {
// Struct_140ddd410_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddd410_unk18 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140ddd410_unk18) == 0x10, "Struct_140ddd410_unk18 layout");
}

namespace {
// Struct_140ddd410_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddd410_unk08 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140ddd410_unk08) == 0x20, "Struct_140ddd410_unk08 layout");
}

namespace {
// Struct_140ddd410_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ddd410_unk58 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140ddd410_unk58) == 0x10, "Struct_140ddd410_unk58 layout");
}

namespace {
// Struct_140ddd410_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ddd410_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140ddd410_v4) == 0x10, "Struct_140ddd410_v4 layout");
}

namespace {
// Struct_140ddd410_p2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddd410_p2 {
    unsigned char _pad_0[0x58];
    Struct_140ddd410_unk58* unk58;  // 58
};
static_assert(sizeof(Struct_140ddd410_p2) == 0x60, "Struct_140ddd410_p2 layout");
}

namespace {
// Struct_140ddd410_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ddd410_v7 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140ddd410_v7) == 0x20, "Struct_140ddd410_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long p1, long long p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

extern "C" void sub_140ddd410(void* object /* src: GUESS (low) */, long long prcc /* src: GUESS (medium) */) {
    Struct_140ddd240* self = (Struct_140ddd240*)object;
    Struct_140ddd410_p2* p2 = (Struct_140ddd410_p2*)prcc;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk110), prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk128), prcc);
    Struct_140ddd410_v4* unk140 = (Struct_140ddd410_v4*)self->unk140;
    if (unk140) {
        unsigned long long unk08 = unk140->unk08;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140ddd410_v7* v7 = (Struct_140ddd410_v7*)((char**)(*(char**)(self->unk140)))[i];
            if (v7) {
                unsigned newRefCount = ++v7->unk10;
                if (newRefCount & 0x70000000) {
                    unsigned unk10 = newRefCount & 0x8fffffff;
                    v7->unk10 = unk10;
                    if (unk10 & 0x8000000) {
                        ((Struct_140ddd410_unk18*)v7->unk18)->unk08 = v7->unk08;
                        ((Struct_140ddd410_unk08*)v7->unk08)->unk18 = v7->unk18;
                        v7->unk18 = ((Struct_140ddd410_unk08_2*)p2->unk58->unk08)->unk18;
                        v7->unk08 = p2->unk58->unk08;
                        ((Struct_140ddd410_unk08_2*)p2->unk58->unk08)->unk18 = v7;
                        *(void**)&p2->unk58->unk08 = v7;
                    }
                }
            }
        }
    }
}
