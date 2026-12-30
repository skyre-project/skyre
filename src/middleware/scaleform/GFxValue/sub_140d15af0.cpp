// name: GASSuperObject::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: GUESS (confidence: medium) (the object's visit, then super prototype, saved prototype and constructor; ExecuteForEachChild_GC calls it for operation 0)
// sub_140d15af0: release a1[0xD] and a1[0xE] refs into pool a2 (intrusive list), then tail-call sub_140d159d0(a1+0x80 bytes, a2).
#include "types/GRefCountBaseGC_323.h"
#include "types/GVClass_141a288b0.h"
#include "types/GRefCountCollector_323.h"
#include <windows.h>

namespace {
// Struct_release_slot_x58_c: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_release_slot_x58_c {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_release_slot_x58: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_release_slot_x58 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
}

namespace {
// Struct_release_slot_x58_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_release_slot_x58_b {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(char* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, long long prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

namespace {
__forceinline void release_slot(char* obj, char* pool) {
    if ((--((GRefCountBaseGC_323*)obj)->RefCount & 0x3ffffff) != 0) {
        GRefCountBaseGC_323_ReleaseInternal(obj);
    } else {
        GRefCountCollector_323_RemoveFromRoots(pool, obj);
        unsigned f = ((GRefCountBaseGC_323*)obj)->RefCount | 0x4000000;
        ((GRefCountBaseGC_323*)obj)->RefCount = f;
        if ((f & 0x8000000) == 0) {
            ((GRefCountBaseGC_323*)obj)->RootIndex = ((Struct_release_slot_x58*)(((Struct_release_slot_x58_c*)(*(char**)(pool + 0x58)))->unk08))->unk18;
            ((GRefCountBaseGC_323*)obj)->pRCC = ((Struct_release_slot_x58_b*)(*(char**)&((GRefCountCollector_323*)pool)->pLastPtr))->unk08;
            ((Struct_release_slot_x58*)(((Struct_release_slot_x58_c*)(*(char**)(pool + 0x58)))->unk08))->unk18 = obj;
            ((Struct_release_slot_x58_b*)(*(char**)&((GRefCountCollector_323*)pool)->pLastPtr))->unk08 = obj;
            ((GRefCountCollector_323*)pool)->pLastPtr = (GRefCountBaseGC_323*)obj;
            ((GRefCountBaseGC_323*)obj)->RefCount |= 0x8000000u;
        }
    }
}
}

extern "C" void sub_140d15af0(GVClass_141a288b0* self, char* prcc /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, (long long)prcc);
    char* unk68 = (char*)self->superPrototype;
    if (unk68)
        release_slot(unk68, prcc);
    char* unk70 = (char*)self->savedPrototype;
    if (unk70)
        release_slot(unk70, prcc);
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->function, prcc);  // swapfixA: retail a1 is _QWORD*, a1+0x10 = +0x80 bytes
}
