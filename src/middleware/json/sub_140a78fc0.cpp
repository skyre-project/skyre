// name: std::vector<Json::Reader::StructuredError>::_Emplace_reallocate_140a78fc0  // src: GUESS (confidence: high) (makes a larger block of 0x30-byte elements, places the new one and moves the old ones)
// sub_140a78fc0: std::vector<Elem48>::_Emplace_reallocate
#include <stdint.h>
#include <stddef.h>

typedef unsigned long long u64;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" void Json_Reader_StructuredError_dtor(char* self);  // 140a7ca20
extern "C" __int64 std_Destroy_range_Json_Reader_StructuredError(__int64 a1, void* a2, void* end);  // 140a7e690
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" void std_Uninitialized_move_7aca0(void* first, void* last, void* dest, void* alloc);  // 140a7aca0
extern "C" __declspec(noreturn) void std_vector_Xlen_7f9e0();
extern "C" void sub_140a81b90(void* self, void* ptr, unsigned long long cap);
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct Elem48 {
    u64 a;
    u64 b;
    u64 c[4];
};

struct Vec48 {
    Elem48* first;
    Elem48* last;
    Elem48* end;
};
}

extern "C" Elem48* sub_140a78fc0(Vec48* self, Elem48* where_ptr, Elem48* val) {
    intptr_t off = where_ptr - self->first;
    intptr_t old_size = self->last - self->first;
    if (old_size == 0x555555555555555LL) {
        std_vector_Xlen_7f9e0();
    }
    size_t new_size = (size_t)old_size + 1;
    size_t old_cap = self->end - self->first;
    size_t half_cap = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= 0x555555555555555ULL - half_cap) {
        new_cap = half_cap + old_cap;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    size_t byte_size = new_cap * sizeof(Elem48);
    size_t alloc_bytes = byte_size;
    Elem48* new_vec;
    if (new_cap > 0x555555555555555ULL) {
        alloc_bytes = ~(size_t)0;
        goto alloc_large;
    }
    if (alloc_bytes >= 0x1000) {
    alloc_large:
        size_t block_size = alloc_bytes + 0x27;
        if (block_size <= alloc_bytes) {
            block_size = ~(size_t)0;
        }
        void* raw = MemoryManager_Allocate_0b9f0(block_size);
        if (!raw) {
            _invalid_parameter_noinfo_noreturn();
        }
        uintptr_t aligned = ((uintptr_t)raw + 0x27) & ~(uintptr_t)0x1F;
        *(void**)(aligned - 8) = raw;
        new_vec = (Elem48*)aligned;
    } else if (alloc_bytes != 0) {
        new_vec = (Elem48*)MemoryManager_Allocate_0b9f0(alloc_bytes);
    } else {
        new_vec = nullptr;
    }

    Elem48* constructed_first = new_vec + off;
    Elem48* constructed_last = constructed_first + 1;
    try {
        constructed_first->a = val->a;
        constructed_first->b = val->b;
        std_string_ctor_0cbc0(constructed_first->c, val->c);
        constructed_last = constructed_first;

        Elem48* cur_last = self->last;
        Elem48* cur_first = self->first;
        Elem48* dest = new_vec;
        if (where_ptr != cur_last) {
            std_Uninitialized_move_7aca0(cur_first, where_ptr, new_vec, self);
            constructed_last = new_vec;
            dest = constructed_first + 1;
            cur_last = self->last;
            cur_first = where_ptr;
        }
        std_Uninitialized_move_7aca0(cur_first, cur_last, dest, self);
    } catch (...) {
        std_Destroy_range_Json_Reader_StructuredError((__int64)self, constructed_last, constructed_first + 1);
        sub_140a81b90(self, new_vec, new_cap);
        throw;
    }

    Elem48* old_first = self->first;
    if (old_first) {
        Elem48* old_last = self->last;
        if (old_first != old_last) {
            Elem48* p = old_first;
            do {
                Json_Reader_StructuredError_dtor((char*)p);
                ++p;
            } while (p != old_last);
            old_first = self->first;
        }
        void* free_ptr = old_first;
        size_t dealloc_bytes = (size_t)(self->end - old_first) * sizeof(Elem48);
        if (dealloc_bytes >= 0x1000) {
            dealloc_bytes += 0x27;
            void* raw_ptr = *((void**)free_ptr - 1);
            uintptr_t delta = (uintptr_t)free_ptr - (uintptr_t)raw_ptr;
            if (delta - 8 > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            free_ptr = raw_ptr;
        }
        operator_delete_sized(free_ptr, dealloc_bytes);
    }

    self->first = new_vec;
    self->last = new_vec + new_size;
    self->end = (Elem48*)((char*)new_vec + byte_size);
    return self->first + off;
}
