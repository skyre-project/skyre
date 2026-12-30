// name: GASMouseCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>  // src: SCALEFORM_SDK (similar code, object vote 0.946, 3 matched callees agree; declared void GASMouseCtorFunction::ForEachChild_GC<GRefCountBaseGC<323>::ReleaseFunctor>(GRefCountCollector<323> *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbf990: release/relink pool entry at a1+0x78 onto list headed at a2+0x58, then tail-call sub_140d0fee0.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140dbf7f0.h"

namespace {
// Struct_140dbf990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dbf990_a1 {
    unsigned char _pad_0[0x78];
    char* unk78;  // 78
    unsigned char _pad_80[0x10];
    unsigned char functionRef[0x8];  // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dbf990_a1) == 0x98, "Struct_140dbf990_a1 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountCollector_323_RemoveFromRoots(GRefCountCollector_323* pool, char* e);  // 140cf6f90
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor(long long owner, GRefCountCollector_323* prcc);  // 140d0fee0
extern "C" void GASFunctionRefBase_ForEachChild_GC_159d0(char** p, char* pool);  // 140d159d0

extern "C" void sub_140dbf990(Struct_140dbf990_a1* self, GRefCountCollector_323* prcc) {
    GASFunctionRefBase_ForEachChild_GC_159d0((char**)&self->functionRef, (char*)prcc);
    Struct_140dbf7f0* unk78 = (Struct_140dbf7f0*)self->unk78;
    if (unk78) {
        if ((--unk78->refCountAndFlags) & 0x3ffffff) {
            GRefCountBaseGC_323_ReleaseInternal((char*)unk78);
        } else {
            GRefCountCollector_323_RemoveFromRoots(prcc, (char*)unk78);
            unsigned unk10 = unk78->refCountAndFlags | 0x4000000u;
            unk78->refCountAndFlags = unk10;
            if (!(unk10 & 0x8000000u)) {
                unk78->prev = (char*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                unk78->next = (char*)prcc->pLastPtr->pNext;
                *(char**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)unk78;
                *(char**)&prcc->pLastPtr->pNext = (char*)unk78;
                prcc->pLastPtr = (GRefCountBaseGC_323*)unk78;
                unk78->refCountAndFlags |= 0x8000000u;
            }
        }
    }
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ReleaseFunctor((long long)self, prcc);
}
