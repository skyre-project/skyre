// name: GASPrototype<GASTextSnapshotObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks a 0xc8 array of intrusive-list nodes, refcount-releases each, and relinks nodes whose bit 27 is set into a list anchored at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
struct Struct_140dcfae0_v4;
}
namespace {
// Struct_140dcfae0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcfae0_p {
    unsigned char _pad_0[0xC8];
    Struct_140dcfae0_v4* listeners;  // C8  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcfae0_p) == 0xD0, "Struct_140dcfae0_p layout");
}

namespace {
// Struct_140dcfae0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcfae0_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcfae0_v4) == 0x10, "Struct_140dcfae0_v4 layout");
}

namespace {
// Struct_140dcfae0_v7_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dcfae0_v7::unk18; class not known)
struct Struct_140dcfae0_v7_unk18 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140dcfae0_v7_unk18) == 0x10, "Struct_140dcfae0_v7_unk18 layout");
}

namespace {
// Struct_140dcfae0_v7_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dcfae0_v7::unk08; class not known)
struct Struct_140dcfae0_v7_unk08 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140dcfae0_v7_unk08) == 0x20, "Struct_140dcfae0_v7_unk08 layout");
}

namespace {
// Struct_140dcfae0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dcfae0_v7 {
    unsigned char _pad_0[0x8];
    Struct_140dcfae0_v7_unk08* next;   // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_140dcfae0_v7_unk18* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcfae0_v7) == 0x20, "Struct_140dcfae0_v7 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dcfae0(long long objectBase /* src: GUESS (medium) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140dcfae0_p* p = (Struct_140dcfae0_p*)objectBase;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(objectBase, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0x98, (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(objectBase + 0xb0, (long long)prcc);
    Struct_140dcfae0_v4* unkC8 = p->listeners;
    if (unkC8) {
        unsigned long long n = unkC8->listenerCount;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140dcfae0_v7* childNode = (Struct_140dcfae0_v7*)((char**)(*(char**)(p->listeners)))[i];
            if (childNode) {
                unsigned int newRefCount = ++childNode->refCount;
                if (newRefCount & 0x70000000) {
                    unsigned int unk10 = newRefCount & 0x8fffffff;
                    childNode->refCount = unk10;
                    if (unk10 & 0x8000000) {
                        childNode->prev->unk08 = (long long)childNode->next;
                        childNode->next->unk18 = (long long)childNode->prev;
                        *(long long*)&childNode->prev = (long long)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        *(long long*)&childNode->next = (long long)(char*)prcc->pLastPtr->pNext;
                        *(char**)(long long*)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (char*)childNode;
                        *(char**)&prcc->pLastPtr->pNext = (char*)childNode;
                    }
                }
            }
        }
    }
}
