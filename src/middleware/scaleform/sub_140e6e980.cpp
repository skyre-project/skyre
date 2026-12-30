// name: GHashSetBase<GFxFontCacheManagerImpl::VectorGlyphKey>::Clear  // src: GUESS (confidence: medium) (marks every entry as empty, frees the table and sets it to null)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears -2 state in the record table at *a1, calls DAT_143275ae0->vt[0x60](*a1), then nulls *a1.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e6e980_offset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e6e980_offset {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140e6e980_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6e980_result {
    unsigned char _pad_0[0x8];
    long long hashMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6e980_result) == 0x10, "Struct_140e6e980_result layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e6e980(long long* self) {
    Struct_140e6e980_result* result = (Struct_140e6e980_result*)(*self);
    if (result) {
        unsigned long long offset = 0;
        long long remaining = result->hashMask + 1;
        do {
            if (((Struct_140e6e980_offset*)((char*)offset + *self))->nextInChain != -2)
                *(long long*)&((Struct_140e6e980_offset*)((char*)offset + *self))->nextInChain = -2;
            offset += 0x28;
            --remaining;
        } while (remaining);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = (Struct_140e6e980_result*)(((long long (*)(void*, long long))obj->vtbl->Free)(obj, *self));
        *self = 0;
    }
    return (long long)result;
}
