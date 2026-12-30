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
    unsigned long long entryCount;  // 08  src: GUESS (low)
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
    Struct_140d595a0_a2_unk58* lastNode;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d595a0_a2) == 0x60, "Struct_140d595a0_a2 layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, void* ctx);  // 140d15850

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d595a0(void* objHandle /* src: GUESS (medium) */, Struct_140d595a0_a2* collector /* src: GUESS (medium) */) {
    Struct_140d59770* objRec = (Struct_140d59770*)objHandle;
    Struct_140d595a0_a2* collectorRec = collector;
    long long result;
    unsigned long long i;
    unsigned long long entryCount;
    Struct_140d595a0_v5* arrayHolder;

    GASObject_ForEachChild_GC((long long)objHandle, (long long)collector);
    GASFunctionRefBase_ForEachChild_GC_15850(&objRec->unk80, collector);
    result = GASFunctionRefBase_ForEachChild_GC_15850(&objRec->unk98, collector);
    arrayHolder = (Struct_140d595a0_v5*)objRec->childObjects;
    if (arrayHolder) {
        entryCount = arrayHolder->entryCount;
        for (i = 0; i < entryCount; ++i) {
            result = ((long long*)(*(char**)(objRec->childObjects)))[i];
            if (result) {
                Struct_140d595a0* r = (Struct_140d595a0*)result;
                --*(int*)&r->refCountAndFlags;
                if ((r->refCountAndFlags & 0x8000000u) == 0) {
                    *(long long*)&r->prev = collectorRec->lastNode->unk08->unk18;
                    r->next = collectorRec->lastNode->unk08;
                    collectorRec->lastNode->unk08->unk18 = result;
                    *(long long*)&collectorRec->lastNode->unk08 = result;
                    *(long long*)&collectorRec->lastNode = result;
                    r->refCountAndFlags |= 0x8000000u;
                }
            }
        }
    }
    return result;
}
