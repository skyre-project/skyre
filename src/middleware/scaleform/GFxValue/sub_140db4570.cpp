// name: GASPrototype<GASNumberObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db4570: init helpers, then walk a1[0x16] array, refcount nodes and splice flagged ones into a2's list
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"
#include "types/Struct_140db43a0.h"

namespace {
// Struct_140db4570_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db4570_unk18 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db4570_unk18) == 0x10, "Struct_140db4570_unk18 layout");
}

namespace {
// Struct_140db4570_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db4570_unk08 {
    unsigned char _pad_0[0x18];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db4570_unk08) == 0x20, "Struct_140db4570_unk08 layout");
}

namespace {
// Struct_140db4570_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4570_self {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x18];          // 98  src: SHAPE (embedded object: address only)
    long long listeners;                    // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140db4570_self) == 0xB8, "Struct_140db4570_self layout");
}

namespace {
// Struct_140db4570_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4570_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140db4570_v4) == 0x10, "Struct_140db4570_v4 layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(void* pair, long long ctx);  // 140d15c20

extern "C" void sub_140db4570(void* object /* src: GUESS (low) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140db4570_self* self = (Struct_140db4570_self*)object;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk80, (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20(&self->unk98, (long long)prcc);
    Struct_140db4570_v4* unkB0 = (Struct_140db4570_v4*)self->listeners;
    if (unkB0) {
        unsigned long long unk08 = unkB0->listenerCount;
        for (unsigned long long i = 0; i < unk08; ++i) {
            Struct_140db43a0* listener = (Struct_140db43a0*)((char**)(*(char**)self->listeners))[i];
            if (listener) {
                int newRefCount = ++*(int*)&listener->refCountAndFlags;
                if (newRefCount & 0x70000000) {
                    unsigned int unk10 = (unsigned int)newRefCount & 0x8fffffffu;
                    listener->refCountAndFlags = unk10;
                    unsigned char b = unk10 >> 27;
                    if (b & 1) {
                        ((Struct_140db4570_unk18*)listener->prev)->next = listener->next;
                        ((Struct_140db4570_unk08*)listener->next)->prev = listener->prev;
                        listener->prev = (void*)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        listener->next = (char*)prcc->pLastPtr->pNext;
                        *(void**)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = listener;
                        *(void**)(char**)&prcc->pLastPtr->pNext = listener;
                    }
                }
            }
        }
    }
}
