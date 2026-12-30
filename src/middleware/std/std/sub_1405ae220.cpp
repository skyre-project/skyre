// name: std::_Func_impl_no_alloc::_Do_call_1405ae220  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<lambda_2ae18812d988cfa360817fe04af29e22>,void,bool>)
// Copies a std::vector<uint64_t> at +8 and passes the temporary copy to sub_1415c1ca0.
#include <string.h>
#include <stdint.h>

namespace {
// Struct_1405ae220_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ae220_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405ae220_a1) == 0x10, "Struct_1405ae220_a1 layout");
}

extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" __declspec(noreturn) void std_vector_Xlength_171a0();
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void sub_1415c1ca0();

namespace {
struct Vec64 {
    uint64_t* first;
    uint64_t* last;
    uint64_t* end;

    __forceinline Vec64(const Vec64& src) : first(nullptr), last(nullptr), end(nullptr) {
        size_t count = src.last - src.first;
        if (count) {
            if (count > 0x1FFFFFFFFFFFFFFFULL)
                std_vector_Xlength_171a0();
            size_t bytes = count * 8;
            uint64_t* p = (uint64_t*)MemoryManager_AllocAligned_0ec50(bytes);
            first = p;
            end = (uint64_t*)((char*)p + bytes);
            size_t copyBytes = (char*)src.last - (char*)src.first;
            memmove(p, src.first, copyBytes);
            last = (uint64_t*)((char*)p + copyBytes);
        }
    }

    __forceinline ~Vec64() noexcept {
        uint64_t* p = first;
        if (p) {
            size_t bytes = (size_t)(end - p) * 8;
            void* raw = p;
            if (bytes >= 0x1000) {
                raw = *((void**)p - 1);
                if ((uintptr_t)p - (uintptr_t)raw - 8 > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            ((void (*)(void*, size_t))operator_delete_sized)(raw, bytes >= 0x1000 ? bytes + 0x27 : bytes);
        }
    }
};
}

extern "C" void sub_1405ae220(Struct_1405ae220_a1* source /* src: GUESS (low) */) {
    Vec64 tmp(*(const Vec64*)&source->unk08);
    ((void (*)(int, Vec64*))sub_1415c1ca0)(0x32, &tmp);
}
