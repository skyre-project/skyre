// name: GASValue::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.909, 3 matched callees agree; declared void GASValue::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// sub_140d0b5b0: tag-dispatched node release / intrusive-list insert (char result)
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/GASValue.h"

namespace {
struct Struct_140d0b5b0_v4;
}

namespace {
// Struct_140d0b5b0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0b5b0_v4 {
    unsigned char _pad_0[0x8];
    void* pNext;                        // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* prevRoot;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0b5b0_v4) == 0x20, "Struct_140d0b5b0_v4 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" char sub_140d0b5b0(GASValue* self, GRefCountCollector_323* prcc) {
    unsigned char tag = self->T;
    Struct_140d0b5b0_v4* unk08;
    if (tag == 8) {
        GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->payload, (char*)prcc);
        return tag;
    }
    if (tag == 6) {
        unk08 = (Struct_140d0b5b0_v4*)self->payload;
        if (!unk08)
            return tag;
    } else {
        if (tag != 9)
            return tag;
        unk08 = (Struct_140d0b5b0_v4*)self->payload;
    }
    if ((--unk08->refCount & 0x3FFFFFF) != 0) {
        GRefCountBaseGC_323_ReleaseInternal((char*)unk08);
        return tag;
    }
    GRefCountCollector_323_RemoveFromRoots(prcc, (char*)unk08);
    unsigned e = unk08->refCount | 0x4000000u;
    unk08->refCount = e;
    if (((e >> 0x1B) & 1) == 0) {
        GRefCountBaseGC_323* X = prcc->pLastPtr;
        unk08->prevRoot = (char*)((GRefCountBaseGC_323*)((void*)X->pNext))->pPrev;
        unk08->pNext = (void*)X->pNext;
        *(char**)&((GRefCountBaseGC_323*)((void*)X->pNext))->pPrev = (char*)unk08;
        *(void**)&X->pNext = unk08;
        prcc->pLastPtr = (GRefCountBaseGC_323*)unk08;
        unk08->refCount |= 0x8000000u;
        return (char)(long long)X;
    }
    return e >> 0x1B;
}
