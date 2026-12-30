// name: vector_Emplace_reallocate  // src: GUESS (confidence: medium) (grows capacity by 1.5x, inserts value at offset, copies both halves, frees old buffer)
// sub_1412cd7b0: std::vector<uint64_t>::_Emplace_reallocate
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"

// Opaque_1412cd7b0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412cd7b0_dst;

namespace {
// Struct_1412cd7b0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412cd7b0_vec {
    void* entriesBegin;                        // 00  src: GUESS (medium)
    void* entriesEnd;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412cd7b0_vec) == 0x18, "Struct_1412cd7b0_vec layout");
}

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" __declspec(noreturn) void std_vector_Xlen_ced90(void);
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

extern "C" uint64_t* sub_1412cd7b0(Struct_1412cd7b0_vec* vec, uint64_t* where_ptr, const u64* val) {
    intptr_t off = where_ptr - (uint64_t*)vec->entriesBegin;
    intptr_t old_size = (uint64_t*)vec->entriesEnd - (uint64_t*)vec->entriesBegin;

    if (old_size == 0x1FFFFFFFFFFFFFFFLL)
        std_vector_Xlen_ced90();

    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = (uint64_t*)vec->capacityEnd - (uint64_t*)vec->entriesBegin;
    size_t half = old_cap >> 1;
    size_t new_cap;

    if (old_cap > 0x1FFFFFFFFFFFFFFFULL - half) {
        new_cap = new_size;
    } else {
        new_cap = half + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    }

    size_t byte_cap = new_cap * 8;
    size_t alloc_bytes = byte_cap;
    if (new_cap > 0x1FFFFFFFFFFFFFFFULL)
        alloc_bytes = -1;

    uint64_t* new_vec;
    try {
        new_vec = (uint64_t*)MemoryManager_AllocAligned_0ec50(alloc_bytes);
        new_vec[off] = *val;
    } catch (...) {
        operator_delete_sized((__int64)new_vec);
        throw;
    }

    uint64_t* old_last = (uint64_t*)vec->entriesEnd;
    Opaque_1412cd7b0_dst* old_first = (Opaque_1412cd7b0_dst*)vec->entriesBegin;
    Opaque_1412cd7b0_dst* dst = (Opaque_1412cd7b0_dst*)new_vec;

    if (where_ptr == old_last) {
        crt_memmove(dst, old_first, (char*)old_last - (char*)old_first);
    } else {
        crt_memmove(dst, old_first, (char*)where_ptr - (char*)old_first);
        crt_memmove(&new_vec[off + 1], where_ptr, (char*)vec->entriesEnd - (char*)where_ptr);
    }

    char* ptr = (char*)vec->entriesBegin;
    if (ptr) {
        size_t dealloc_bytes = ((char*)vec->capacityEnd - ptr) & ~(size_t)7;
        if (dealloc_bytes >= 0x1000) {
            char* raw = *(char**)(ptr - 8);
            if ((size_t)(ptr - raw - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            ptr = raw;
        }
        operator_delete_sized((__int64)ptr);
    }

    vec->entriesBegin = new_vec;
    vec->entriesEnd = new_vec + new_size;
    vec->capacityEnd = (char*)new_vec + byte_cap;
    return (uint64_t*)vec->entriesBegin + off;
}
