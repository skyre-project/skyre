// name: Vector_EmplaceReallocate8  // src: GUESS (confidence: high) (Growth-and-insert logic, 8-byte elements, MSVC-style Deallocate8 helper, std::vector template)
// sub_1412eb6e0: std::vector<uint64_t>::_Emplace_reallocate
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" __declspec(noreturn) void std_vector_Xlen_ec7e0();
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {

struct Vec64 {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;
};

__forceinline void Deallocate8(void* ptr, size_t count) noexcept {
    size_t bytes = count * 8;
    if (bytes >= 0x1000) {
        bytes += 0x27;
        uintptr_t raw = *(reinterpret_cast<uintptr_t*>(ptr) - 1);
        if (reinterpret_cast<uintptr_t>(ptr) - raw - 8 > 0x1F) {
            _invalid_parameter_noinfo_noreturn();
        }
        ptr = reinterpret_cast<void*>(raw);
    }
    operator_delete_sized(reinterpret_cast<__int64>(ptr));
}

}  // namespace

extern "C" uint64_t* sub_1412eb6e0(Vec64* self, uint64_t* whereptr, const u64* val) {
    intptr_t whereoff = whereptr - self->first;
    intptr_t oldsize = self->last - self->first;
    const size_t maxsize = 0x1FFFFFFFFFFFFFFFULL;

    if (static_cast<size_t>(oldsize) == maxsize) {
        std_vector_Xlen_ec7e0();
    }

    size_t newsize = oldsize + 1;
    size_t oldcap = self->end - self->first;
    size_t half = oldcap >> 1;
    size_t newcap;
    if (oldcap <= maxsize - half) {
        newcap = half + oldcap;
        if (newcap < newsize) {
            newcap = newsize;
        }
    } else {
        newcap = newsize;
    }

    size_t byte_cap = newcap * 8;
    size_t alloc_bytes = (newcap > maxsize) ? static_cast<size_t>(-1) : byte_cap;
    uint64_t* newvec = reinterpret_cast<uint64_t*>(MemoryManager_AllocAligned_0ec50(alloc_bytes));

    try {
        newvec[whereoff] = *val;
        uint64_t* last = self->last;
        uint64_t* first = self->first;
        uint64_t* dst = newvec;
        size_t bytes_to_move;
        if (whereptr == last) {
            bytes_to_move = reinterpret_cast<char*>(last) - reinterpret_cast<char*>(first);
        } else {
            crt_memmove(newvec, first, reinterpret_cast<char*>(whereptr) - reinterpret_cast<char*>(first));
            dst = newvec + whereoff + 1;
            bytes_to_move = reinterpret_cast<char*>(self->last) - reinterpret_cast<char*>(whereptr);
            first = whereptr;
        }
        crt_memmove(dst, first, bytes_to_move);
    } catch (...) {
        Deallocate8(newvec, newcap);
        throw;
    }

    if (self->first) {
        Deallocate8(self->first, self->end - self->first);
    }

    self->first = newvec;
    self->last = newvec + newsize;
    self->end = reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(newvec) + byte_cap);
    return self->first + whereoff;
}
