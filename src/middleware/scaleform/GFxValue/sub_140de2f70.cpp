// name: GASPrototype<GASBevelFilterObject,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: GUESS (confidence: high) (ExecuteForEachChild_GC, a named library slot, calls it for operation 2)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRefCountBaseGC_323.h"
#include "types/Struct_140ddd240.h"
#include "types/GRefCountCollector_323.h"
#include <windows.h>

namespace {
// Struct_140de2f70_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de2f70_v4 {
    unsigned char _pad_0[0x8];
    unsigned long long listenerCount;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140de2f70_v4) == 0x10, "Struct_140de2f70_v4 layout");
}

namespace {
// Struct_140de2f70_v7_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140de2f70_v7::unk18; class not known)
struct Struct_140de2f70_v7_unk18 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140de2f70_v7_unk18) == 0x10, "Struct_140de2f70_v7_unk18 layout");
}

namespace {
// Struct_140de2f70_v7_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140de2f70_v7::unk08; class not known)
struct Struct_140de2f70_v7_unk08 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140de2f70_v7_unk08) == 0x20, "Struct_140de2f70_v7_unk08 layout");
}

namespace {
// Struct_140de2f70_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de2f70_v7 {
    unsigned char _pad_0[0x8];
    Struct_140de2f70_v7_unk08* next;   // 08  src: GUESS (medium)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_140de2f70_v7_unk18* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140de2f70_v7) == 0x20, "Struct_140de2f70_v7 layout");
}

extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

// Refresh the sub-objects at +0x110/+0x128, then walk the array at +0x140 and relink refcounted entries into a2's list.
extern "C" void sub_140de2f70(void* object /* src: GUESS (low) */, GRefCountCollector_323* prcc /* src: GUESS (medium) */) {
    Struct_140ddd240* self = (Struct_140ddd240*)object;
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)object, prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk110), (long long)prcc);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)(&self->unk128), (long long)prcc);
    Struct_140de2f70_v4* unk140 = (Struct_140de2f70_v4*)self->unk140;
    if (unk140) {
        unsigned long long n = unk140->listenerCount;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140de2f70_v7* listener = (Struct_140de2f70_v7*)((char**)(*(char**)(self->unk140)))[i];
            if (listener) {
                unsigned int newRefCount = ++listener->refCount;
                if ((newRefCount & 0x70000000) != 0) {
                    unsigned int unk10 = newRefCount & 0x8FFFFFFF;
                    listener->refCount = unk10;
                    if ((unk10 & 0x8000000) != 0) {
                        listener->prev->unk08 = (unsigned long long)listener->next;
                        listener->next->unk18 = (unsigned long long)listener->prev;
                        *(unsigned long long*)&listener->prev = (unsigned long long)((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev;
                        *(unsigned long long*)&listener->next = (unsigned long long)(char*)prcc->pLastPtr->pNext;
                        *(unsigned long long*)&((GRefCountBaseGC_323*)((char*)prcc->pLastPtr->pNext))->pPrev = (unsigned long long)listener;
                        *(unsigned long long*)(char**)&prcc->pLastPtr->pNext = (unsigned long long)listener;
                    }
                }
            }
        }
    }
}
