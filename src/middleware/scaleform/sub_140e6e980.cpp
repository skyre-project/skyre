// name: GHashSetBase<GFxFontCacheManagerImpl::VectorGlyphKey>::Clear  // src: GUESS (confidence: medium) (marks every entry as empty, frees the table and sets it to null)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears -2 state in the record table at *a1, calls DAT_143275ae0->vt[0x60](*a1), then nulls *a1.
#include "types/GMemoryHeap.h"
#include "types/GHashSetBase__TableType.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e6e980_offset: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e6e980_offset {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e6e980(long long* self) {
    GHashSetBase__TableType* result = (GHashSetBase__TableType*)(*self);
    if (result) {
        unsigned long long offset = 0;
        long long remaining = (long long)result->SizeMask + 1;
        do {
            if (((Struct_140e6e980_offset*)((char*)offset + *self))->nextInChain != -2)
                *(long long*)&((Struct_140e6e980_offset*)((char*)offset + *self))->nextInChain = -2;
            offset += 0x28;
            --remaining;
        } while (remaining);
        GMemoryHeap* obj = GMemory_pGlobalHeap;
        result = (GHashSetBase__TableType*)(((long long (*)(void*, long long))obj->vtbl->Free)(obj, *self));
        *self = 0;
    }
    return (long long)result;
}
