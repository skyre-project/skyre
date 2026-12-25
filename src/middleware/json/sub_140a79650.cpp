// name: std::vector<unsigned __int64>::_Emplace_reallocate  // src: GUESS (confidence: high) (makes a larger block of 8-byte elements, places the new one and moves the old ones)
// sub_140a79650: std::vector<uint64_t> reallocation insert.
#include <stdint.h>
#include <string.h>

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void std_allocator_T_deallocate_81ab0(void* self, char* p, unsigned long long n);  // 140a81ab0
extern "C" __declspec(noreturn) void std_vector_Xlen_7f9c0(void);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct Vec8 {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
};
}  // namespace

extern "C" uint64_t* sub_140a79650(Vec8* a1, uint64_t* a2, uint64_t* a3) {
    uint64_t* first = a1->first;
    int64_t off = a2 - first;
    int64_t old_size = a1->last - first;
    if (old_size == 0x1FFFFFFFFFFFFFFFLL)
        std_vector_Xlen_7f9c0();
    uint64_t new_size = (uint64_t)old_size + 1;
    uint64_t old_cap = a1->end - first;
    uint64_t half = old_cap >> 1;
    uint64_t new_cap;
    if (old_cap > 0x1FFFFFFFFFFFFFFFULL - half) {
        new_cap = new_size;
    } else {
        new_cap = old_cap + half;
        if (new_cap < new_size)
            new_cap = new_size;
    }

    uint64_t byte_cap = new_cap * 8;
    uint64_t alloc_bytes = byte_cap;
    if (new_cap > 0x1FFFFFFFFFFFFFFFULL)
        alloc_bytes = ~0ULL;

    uint64_t* new_vec;
    if (alloc_bytes >= 0x1000) {
        uint64_t total = alloc_bytes + 0x27;
        if (total <= alloc_bytes)
            total = ~0ULL;
        void* raw = MemoryManager_Allocate_0b9f0(total);
        if (!raw)
            _invalid_parameter_noinfo_noreturn();
        new_vec = (uint64_t*)(((uintptr_t)raw + 0x27) & ~(uintptr_t)0x1F);
        new_vec[-1] = (uint64_t)raw;
    } else if (alloc_bytes != 0) {
        new_vec = (uint64_t*)MemoryManager_Allocate_0b9f0(alloc_bytes);
    } else {
        new_vec = nullptr;
    }

    try {
        new_vec[off] = *a3;
        uint64_t* last = a1->last;
        uint64_t* src = a1->first;
        uint64_t* dst = new_vec;
        size_t count;
        if (a2 == last) {
            count = (char*)last - (char*)src;
        } else {
            memmove(dst, src, (char*)a2 - (char*)src);
            dst = new_vec + off + 1;
            count = (char*)a1->last - (char*)a2;
            src = a2;
        }
        memmove(dst, src, count);
    } catch (...) {
        std_allocator_T_deallocate_81ab0(a1, (char*)new_vec, new_cap);
        throw;
    }

    uint64_t* old_first = a1->first;
    if (old_first) {
        uint64_t old_bytes = ((uintptr_t)a1->end - (uintptr_t)old_first) & ~(uintptr_t)7;
        char* p = (char*)old_first;
        if (old_bytes >= 0x1000) {
            char* raw = *(char**)(p - 8);
            if ((uintptr_t)(p - raw - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = raw;
        }
        operator_delete_sized((__int64)p);
    }

    a1->first = new_vec;
    a1->last = new_vec + new_size;
    a1->end = (uint64_t*)((char*)new_vec + byte_cap);
    return a1->first + off;
}
