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

extern "C" uint64_t* sub_140a79650(Vec8* elemVec /* src: GUESS (medium) */, uint64_t* insertPos /* src: GUESS (medium) */, uint64_t* newValue /* src: GUESS (medium) */) {
    uint64_t* first = elemVec->first;
    int64_t off = insertPos - first;
    int64_t old_size = elemVec->last - first;
    if (old_size == 0x1FFFFFFFFFFFFFFFLL)
        std_vector_Xlen_7f9c0();
    uint64_t new_size = (uint64_t)old_size + 1;
    uint64_t old_cap = elemVec->end - first;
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
        new_vec[off] = *newValue;
        uint64_t* last = elemVec->last;
        uint64_t* src = elemVec->first;
        uint64_t* dst = new_vec;
        size_t count;
        if (insertPos == last) {
            count = (char*)last - (char*)src;
        } else {
            memmove(dst, src, (char*)insertPos - (char*)src);
            dst = new_vec + off + 1;
            count = (char*)elemVec->last - (char*)insertPos;
            src = insertPos;
        }
        memmove(dst, src, count);
    } catch (...) {
        std_allocator_T_deallocate_81ab0(elemVec, (char*)new_vec, new_cap);
        throw;
    }

    uint64_t* old_first = elemVec->first;
    if (old_first) {
        uint64_t old_bytes = ((uintptr_t)elemVec->end - (uintptr_t)old_first) & ~(uintptr_t)7;
        char* p = (char*)old_first;
        if (old_bytes >= 0x1000) {
            char* raw = *(char**)(p - 8);
            if ((uintptr_t)(p - raw - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = raw;
        }
        operator_delete_sized((__int64)p);
    }

    elemVec->first = new_vec;
    elemVec->last = new_vec + new_size;
    elemVec->end = (uint64_t*)((char*)new_vec + byte_cap);
    return elemVec->first + off;
}
