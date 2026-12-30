#include "types/GRefCountCollector_323.h"
// name: GASTransformObject::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.959, 6 matched callees agree; declared void GASTransformObject::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// sub_140da9df0: call sub_140d0fee0, then release/relink three object slots (a1+0x78/+0x80/+0x88) into list a2+0x58.
#include <windows.h>

namespace {
// Struct_RelinkSlot_RelinkSlot: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_RelinkSlot_RelinkSlot {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    char* unk18;  // 18
};
}

namespace {
// Struct_RelinkSlot_x58: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_RelinkSlot_x58 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_RelinkSlot_x58_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_RelinkSlot_x58_b {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(char* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, long long prcc);  // 140d0fee0

namespace {
__forceinline void RelinkSlot(char* a1, char* a2, int off) {
    char* b = *(char**)(a1 + off);
    if (!b) return;
    if ((--*(unsigned*)&((Struct_RelinkSlot_RelinkSlot*)b)->unk10) & 0x3ffffff) {
        GRefCountBaseGC_323_ReleaseInternal(b);
        return;
    }
    GRefCountCollector_323_RemoveFromRoots(a2, b);
    *(unsigned*)&((Struct_RelinkSlot_RelinkSlot*)b)->unk10 = *(unsigned*)&((Struct_RelinkSlot_RelinkSlot*)b)->unk10 | 0x4000000u;
    if (((*(unsigned*)&((Struct_RelinkSlot_RelinkSlot*)b)->unk10) >> 0x1b) & 1) return;
    ((Struct_RelinkSlot_RelinkSlot*)b)->unk18 = ((Struct_RelinkSlot_x58*)(*(char**)(*(char**)(a2 + 0x58) + 8)))->unk18;
    ((Struct_RelinkSlot_RelinkSlot*)b)->unk08 = ((Struct_RelinkSlot_x58_b*)(*(char**)(a2 + 0x58)))->unk08;
    ((Struct_RelinkSlot_x58*)(*(char**)(*(char**)(a2 + 0x58) + 8)))->unk18 = b;
    ((Struct_RelinkSlot_x58_b*)(*(char**)(a2 + 0x58)))->unk08 = b;
    ((GRefCountCollector_323*)a2)->pLastPtr = (GRefCountBaseGC_323*)b;
    *(unsigned*)&((Struct_RelinkSlot_RelinkSlot*)b)->unk10 |= 0x8000000u;
}
}

extern "C" char sub_140da9df0(char* objectBase /* src: GUESS (medium) */, char* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)objectBase, (long long)collector);
    RelinkSlot(objectBase, collector, 0x78);
    RelinkSlot(objectBase, collector, 0x80);
    RelinkSlot(objectBase, collector, 0x88);
    return 0;
}
