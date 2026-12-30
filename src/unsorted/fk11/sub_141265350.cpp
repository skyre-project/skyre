// name: ReallocInsertElem16  // src: GUESS (confidence: medium) (MSVC-style vector growth: reallocates 16-byte elements, inserts at offset, moves old range, frees ol)
// sub_141265350: std::vector<16B>::_Emplace_reallocate with MemoryManager allocation
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long std_Destroy_range_std_shared_ptr(void* rangeStart, void* rangeEnd);  // 1412652d0
extern "C" void* std_Uninitialized_move_740b0(void* allocator, void* first, void* last, void* to);  // 1412740b0
extern "C" void std_vector_Xlen_741c0();  // 1412741c0
extern "C" void std_vector_Destroy_73920(void* self, void* first, void* last);  // 141273920
extern "C" long long AlignedBlock_Free_74990(void* a1, void* blockBase, unsigned long long elemCount);  // 141274990
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct Elem16 {
    uint64_t a;
    uint64_t b;
};

struct Vec16 {
    Elem16* first;
    Elem16* last;
    Elem16* end;
};

__forceinline void* mm_alloc(size_t bytes) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
}
}  // namespace

extern "C" Elem16* sub_141265350(Vec16* self, Elem16* where_ptr, const Elem16* val) {
    intptr_t off_bytes = (char*)where_ptr - (char*)self->first;
    size_t old_size = self->last - self->first;
    const size_t max_size = 0xFFFFFFFFFFFFFFFull;
    if (old_size == max_size)
        std_vector_Xlen_741c0();

    size_t new_size = old_size + 1;
    size_t old_cap = self->end - self->first;
    size_t half = old_cap >> 1;
    size_t new_cap;
    if (old_cap <= max_size - half) {
        new_cap = old_cap + half;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    size_t byte_cap = new_cap << 4;
    size_t alloc_bytes = byte_cap;
    Elem16* new_vec;
    if (new_cap > max_size) {
        alloc_bytes = -1;
        goto alloc_big;
    }
    if (alloc_bytes >= 0x1000) {
    alloc_big:
        size_t big_size = alloc_bytes + 0x27;
        if (big_size <= alloc_bytes)
            big_size = -1;
        void* raw = mm_alloc(big_size);
        if (!raw)
            _invalid_parameter_noinfo_noreturn();
        uintptr_t aligned = ((uintptr_t)raw + 0x27) & ~(uintptr_t)0x1F;
        *(void**)(aligned - 8) = raw;
        new_vec = (Elem16*)aligned;
    } else if (alloc_bytes != 0) {
        new_vec = (Elem16*)mm_alloc(alloc_bytes);
    } else {
        new_vec = nullptr;
    }

    intptr_t idx_off = off_bytes & ~(intptr_t)0xF;
    Elem16* ins_ptr = (Elem16*)((char*)new_vec + idx_off);
    Elem16* after_ins = ins_ptr + 1;
    Elem16* destroy_start = ins_ptr;

    try {
        ins_ptr->a = 0;
        ins_ptr->b = 0;
        uint64_t ctrl = val->b;
        if (ctrl)
            _InterlockedIncrement((volatile long*)(ctrl + 8));
        ins_ptr->a = val->a;
        ins_ptr->b = val->b;

        Elem16* old_last = self->last;
        if (where_ptr == old_last) {
            Elem16* old_first = self->first;
            Elem16* dst = new_vec;
            if (old_first != old_last) {
                intptr_t delta = (char*)old_first - (char*)new_vec;
                do {
                    dst->a = 0;
                    dst->b = 0;
                    Elem16* src = (Elem16*)((char*)dst + delta);
                    dst->a = src->a;
                    dst->b = src->b;
                    src->a = 0;
                    src->b = 0;
                    ++dst;
                } while ((Elem16*)((char*)dst + delta) != old_last);
            }
            std_Destroy_range_std_shared_ptr(dst, dst);
        } else {
            std_Uninitialized_move_740b0(self, self->first, where_ptr, new_vec);
            destroy_start = new_vec;
            std_Uninitialized_move_740b0(self, where_ptr, self->last, after_ins);
        }
    } catch (...) {
        std_vector_Destroy_73920(self, destroy_start, after_ins);
        AlignedBlock_Free_74990(self, new_vec, new_cap);
        throw;
    }

    if (self->first) {
        std_Destroy_range_std_shared_ptr(self->first, self->last);
        char* ptr = (char*)self->first;
        size_t old_bytes = (size_t)((char*)self->end - ptr) & ~(size_t)0xF;
        if (old_bytes >= 0x1000) {
            char* raw = *(char**)(ptr - 8);
            if ((uintptr_t)(ptr - raw - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            ptr = raw;
        }
        operator_delete_sized((__int64)ptr);
    }

    self->first = new_vec;
    self->last = new_vec + new_size;
    self->end = (Elem16*)((char*)new_vec + byte_cap);
    return (Elem16*)((char*)self->first + idx_off);
}
