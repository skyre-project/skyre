// name: _NiExternalRealloc  // src: FO4_PDB (order: between 140eacaf0 and 140eacc40; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 156, here 231)
// Retail 0x140eacb50 (231 B).
#include "global_names.h"  // global names

// Opaque_140eacb50_memory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eacb50_memory;

namespace {
// Struct_140eacb50_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eacb50_vtbl {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_140eacb50_vtbl) == 0x38, "Struct_140eacb50_vtbl layout");
}

extern "C" char DAT_143281328[];  // -> allocator pointer

extern "C" void* sub_140eacb50(Opaque_140eacb50_memory* memory /* src: GUESS (high) */, size_t numBytes /* src: GUESS (high) */) {
    char* allocator = **(char***)NiMemManager_ms_pkMemManager;  // src: GUESS (medium)
    Struct_140eacb50_vtbl* vtbl = (Struct_140eacb50_vtbl*)*(void***)allocator;  // src: GUESS (high)
    if (!numBytes) {
        if (memory) {
            // size 0 with a live pointer: free it
            ((void (*)(char*, void*, int, long long))vtbl->unk28)(allocator, memory, 0xf, -1);
            return nullptr;
        }
    } else if (memory) {
        unsigned long long sz = numBytes;  // src: GUESS (medium)
        unsigned long long align = 4;  // src: GUESS (medium)
        return ((void* (*)(char*, void*, unsigned long long*, unsigned long long*, int, bool, long long, void*, int,
                           void*))vtbl->unk30)(allocator, memory, &sz, &align, 0xc, false, -1, nullptr, -1, nullptr);
    }
    // null pointer: allocate, at least one byte
    unsigned long long align = 4;  // src: GUESS (medium)
    unsigned long long sz = numBytes ? numBytes : 1;  // src: GUESS (medium)
    return ((void* (*)(char*, unsigned long long*, unsigned long long*, int, bool, void*, int, void*))vtbl->unk20)(
        allocator, &sz, &align, 0xb, false, nullptr, -1, nullptr);
}
