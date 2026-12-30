// name: GHashsetCachedNodeEntry<GStringLH_HashNode<GPtr<GFxTextImageDesc>, GString::NoCaseHashFunctor>, GStringLH_HashNode<GPtr<GFxTextImageDesc>, GString::NoCaseHashFunctor>::NodeHashF>::Clear  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.895; declared void GHashsetCachedNodeEntry<GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>,GStringLH_HashNode<GPtr<GFxTextImageDesc>,GString::NoCaseHashFunctor>::NodeHashF>::Clear(void))
#include "skd_ints.h"
#include <intrin.h>
#include <windows.h>
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8fa70_x3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8fa70_x3 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
// Opaque_140d8fa70_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d8fa70_obj;

namespace {
// Struct_140d8fa70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8fa70_self {
    unsigned long long nextIndex;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long name;           // 10  src: GUESS (medium)
    void* character;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8fa70_self) == 0x20, "Struct_140d8fa70_self layout");
}

extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

// Tagged-pointer handle release: release helper, refcount xadd, final-release vcall, sentinel store.
extern "C" unsigned long long sub_140d8fa70(Struct_140d8fa70_self* self) {
    Opaque_140d8fa70_obj* obj = (Opaque_140d8fa70_obj*)((self->character));  // src: GUESS (medium) (held pointer released first)
    if (obj)
        GRefCountNTSImpl_Release(obj);
    unsigned int refCountBefore = _InterlockedExchangeAdd(  // src: GUESS (high) (xadd returns old count)
        (volatile long*)&((Struct_140d8fa70_x3*)(self->name & ~(uintptr_t)0x3))->refCount[0], -1);
    s64 result = refCountBefore;  // src: GUESS (low) (return value)
    if (refCountBefore == 1)
        result = ((unsigned long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)(self->name & ~(uintptr_t)0x3));
    self->nextIndex = 0xFFFFFFFFFFFFFFFEull;
    return result;
}
