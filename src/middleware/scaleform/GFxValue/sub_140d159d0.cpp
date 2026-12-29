#include "types/GRefCountCollector_323.h"

namespace {
// Struct_Release_x58_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Release_x58_c {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}
// name: GASFunctionRefBase::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.962, 4 matched callees agree; declared void GASFunctionRefBase::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// sub_140d159d0 -- release two intrusive refs (pool slots) held at p[0] and p[1]: dec the 26-bit
// refcount (+0x10); at zero return the slot to the pool (sub_140cf6f90), mark bit26, and if bit27
// (already queued) is clear link it at the head of the pool's list (pool+0x58, node+8 prev / +0x18
// next) and set bit27; otherwise just notify (sub_140cf6c80).

namespace {
// Struct_Release_a0_2: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_Release_a0_2 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
};
}

namespace {
// Struct_Release_x58: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Release_x58 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
}

namespace {
// Struct_Release_x58_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Release_x58_b {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_140d159d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASFunctionRefBase at the same offsets
struct Struct_140d159d0_p {
    void* Function;                        // 00
    void* LocalFrame;                        // 08
};
static_assert(sizeof(Struct_140d159d0_p) == 0x10, "Struct_140d159d0_p layout");
}
extern "C" void GRefCountCollector_323_RemoveFromRoots(void*, void*);  // 140cf6f90
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
namespace {
__forceinline void Release(char* o, char* pool) {
    *(int*)&((Struct_Release_a0_2*)o)->unk10 -= 1;
    if ((*(unsigned*)&((Struct_Release_a0_2*)o)->unk10 & 0x3ffffffu) == 0) {
        GRefCountCollector_323_RemoveFromRoots(pool, o);
        unsigned f = *(unsigned*)&((Struct_Release_a0_2*)o)->unk10;
        f |= 0x4000000u;
        *(unsigned*)&((Struct_Release_a0_2*)o)->unk10 = f;
        if (((f >> 27) & 1) == 0) {
            ((Struct_Release_a0_2*)o)->unk18 = ((Struct_Release_x58*)(((Struct_Release_x58_c*)(*(char**)(pool + 0x58)))->unk08))->unk18;
            ((Struct_Release_a0_2*)o)->unk08 = *(long long*)&((Struct_Release_x58_b*)(*(char**)&((GRefCountCollector_323*)pool)->pLastPtr))->unk08;
            ((Struct_Release_x58*)(((Struct_Release_x58_c*)(*(char**)(pool + 0x58)))->unk08))->unk18 = (long long)o;
            *(long long*)&((Struct_Release_x58_b*)(*(char**)&((GRefCountCollector_323*)pool)->pLastPtr))->unk08 = (long long)o;
            ((GRefCountCollector_323*)pool)->pLastPtr = (GRefCountBaseGC_323*)o;
            *(unsigned*)&((Struct_Release_a0_2*)o)->unk10 |= 0x8000000u;
        }
    } else {
        GRefCountBaseGC_323_ReleaseInternal(o);
    }
}
}
extern "C" void sub_140d159d0(Struct_140d159d0_p* p, char* pool) {
    char* a = (char*)p->Function;
    if (a) Release(a, pool);
    char* b = (char*)p->LocalFrame;
    if (b) Release(b, pool);
}
