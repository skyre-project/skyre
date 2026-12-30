// name: std::vector<Json::Reader::StructuredError>::_Emplace_reallocate_140a79240  // src: GUESS (confidence: high) (makes a larger block of 0x30-byte elements, places the new one and moves the old ones)
// sub_140a79240: std::vector<0x30-byte element>::_Emplace_reallocate
#include <stdint.h>
#include <stddef.h>

typedef unsigned long long u64;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" void std_Uninitialized_move_7ad20(void* first, void* last, void* dest, void* alloc);  // 140a7ad20
extern "C" void Json_OurReader_StructuredError_dtor(void* p);  // 140a7ca90
extern "C" __int64 std_Destroy_range_Json_OurReader_StructuredError(void* a1, char* a2, char* end);  // 140a7e6d0
extern "C" void std_vector_Xlen_7fa00();  // 140a7fa00
extern "C" void sub_140a81be0(void* unused, void* ptr, unsigned long long count);
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct Elem30 {
    u64 f0;
    u64 f8;
    u64 f10[4];
};

struct Vec30 {
    Elem30* first;
    Elem30* last;
    Elem30* end;
};
}

extern "C" Elem30* sub_140a79240(Vec30* self, Elem30* where_ptr, Elem30* val) {
    ptrdiff_t off = where_ptr - self->first;
    ptrdiff_t old_size = self->last - self->first;
    if (old_size == 0x555555555555555LL) {
        std_vector_Xlen_7fa00();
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

    size_t byte_size = new_cap * sizeof(Elem30);
    size_t alloc_bytes = byte_size;
    if (new_cap > 0x555555555555555ULL) {
        alloc_bytes = -1;
    }

    Elem30* new_vec;
    if (alloc_bytes >= 0x1000) {
        size_t total = alloc_bytes + 0x27;
        if (total <= alloc_bytes) {
            total = -1;
        }
        void* raw = MemoryManager_Allocate_0b9f0(total);
        if (!raw) {
            _invalid_parameter_noinfo_noreturn();
        }
        new_vec = (Elem30*)(((uintptr_t)raw + 0x27) & ~(uintptr_t)0x1F);
        *((void**)new_vec - 1) = raw;
    } else if (alloc_bytes != 0) {
        new_vec = (Elem30*)MemoryManager_Allocate_0b9f0(alloc_bytes);
    } else {
        new_vec = nullptr;
    }

    Elem30* ins_ptr = new_vec + off;
    Elem30* destroy_end = ins_ptr + 1;
    Elem30* destroy_begin = destroy_end;
    try {
        ins_ptr->f0 = val->f0;
        ins_ptr->f8 = val->f8;
        std_string_ctor_0cbc0(ins_ptr->f10, val->f10);
        destroy_begin = ins_ptr;

        Elem30* cur_last = self->last;
        Elem30* move_dest = new_vec;
        Elem30* move_first = self->first;
        if (where_ptr != cur_last) {
            std_Uninitialized_move_7ad20(move_first, where_ptr, move_dest, self);
            destroy_begin = new_vec;
            move_dest = destroy_end;
            cur_last = self->last;
            move_first = where_ptr;
        }
        std_Uninitialized_move_7ad20(move_first, cur_last, move_dest, self);
    } catch (...) {
        std_Destroy_range_Json_OurReader_StructuredError(self, (char*)destroy_begin, (char*)destroy_end);
        sub_140a81be0(self, new_vec, new_cap);
        throw;
    }

    Elem30* old_first = self->first;
    if (old_first) {
        Elem30* old_last = self->last;
        if (old_first != old_last) {
            Elem30* cur = old_first;
            do {
                Json_OurReader_StructuredError_dtor(cur);
                ++cur;
            } while (cur != old_last);
            old_first = self->first;
        }
        void* free_ptr = old_first;
        size_t old_bytes = (size_t)(self->end - old_first) * sizeof(Elem30);
        if (old_bytes >= 0x1000) {
            old_bytes += 0x27;
            void* raw = *((void**)old_first - 1);
            if ((uintptr_t)old_first - (uintptr_t)raw - 8 > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            free_ptr = raw;
        }
        operator_delete_sized(free_ptr, old_bytes);
    }

    self->first = new_vec;
    self->last = new_vec + new_size;
    self->end = (Elem30*)((char*)new_vec + byte_size);
    return (Elem30*)((char*)self->first + off * sizeof(Elem30));
}
