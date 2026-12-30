// name: GHashSetBase<GHashNode<GASString,GASFunctionRef>>::Clear  // src: GUESS (confidence: medium) (destroys every entry, frees the table and sets it to null)
// locals: src: GUESS (confidence: medium) (named from their use)
// Releases the entry array at *a1 (per-entry cleanup via sub_140d1c7f0), calls the global's vfunc +0x60, clears *a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d1eb50_entries: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d1eb50_entries {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d1eb50_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1eb50_result {
    unsigned char _pad_0[0x8];
    long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1eb50_result) == 0x10, "Struct_140d1eb50_result layout");
}

extern "C" void GHashNode_GASString_GASFunctionRef_GASStringHashFunctor_dtor(void*);  // 140d1c7f0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d1eb50(long long* self) {
    Struct_140d1eb50_result* result = (Struct_140d1eb50_result*)(*self);
    if (*self) {
        long long offset = 0;
        long long remaining = result->hashMask + 1;
        do {
            char* entries = (char*)*self;
            if (((Struct_140d1eb50_entries*)((char*)entries + offset))->nextInChain != -2) {
                GHashNode_GASString_GASFunctionRef_GASStringHashFunctor_dtor(entries + offset + 0x18);
                ((Struct_140d1eb50_entries*)((char*)entries + offset))->nextInChain = -2;
            }
            offset += 0x28;
            --remaining;
        } while (remaining);
        result = (Struct_140d1eb50_result*)(((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, *self));
        *self = 0;
    }
    return (long long)result;
}
