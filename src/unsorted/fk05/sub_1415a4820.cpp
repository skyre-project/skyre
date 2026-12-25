// name: std::vector<unsigned char,std::allocator<unsigned char> >::resize  // src: FO4_PDB (std::vector<unsigned char,std::allocator<unsigned char> >::resize, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.22; callees same 0, other 0)
// sub_1415a4820: std::vector<uint8_t>::resize(size_t) with 4096-byte over-aligned deallocation adjustment
#include <stdint.h>
#include <stddef.h>
#include <string.h>

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(noreturn) void crt_Xlength_error_a3fc0();
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct Vec {
    char* first;
    char* last;
    char* end;
};
}

extern "C" void sub_1415a4820(Vec* self, size_t new_size) {
    char* last = self->last;
    char* first = self->first;
    size_t old_size = last - first;
    size_t old_cap = self->end - first;

    if (new_size > old_cap) {
        if (new_size > 0x7FFFFFFFFFFFFFFFULL) {
            crt_Xlength_error_a3fc0();
        }
        size_t half = old_cap >> 1;
        size_t new_cap;
        if (old_cap > 0x7FFFFFFFFFFFFFFFULL - half) {
            new_cap = new_size;
        } else {
            new_cap = half + old_cap;
            if (new_cap < new_size) {
                new_cap = new_size;
            }
        }

        char* new_first = (char*)MemoryManager_AllocAligned_0ec50(new_cap);
        memset(new_first + old_size, 0, new_size - old_size);
        memmove(new_first, self->first, self->last - self->first);

        char* ptr = self->first;
        if (ptr) {
            size_t bytes = self->end - ptr;
            if (bytes >= 0x1000) {
                char* raw = ((char**)ptr)[-1];
                bytes += 0x27;
                if ((size_t)(ptr - raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
                ptr = raw;
            }
            operator_delete_sized((__int64)ptr);
        }

        self->first = new_first;
        self->last = new_first + new_size;
        self->end = new_first + new_cap;
    } else if (new_size > old_size) {
        char* new_last = first + new_size;
        memset(last, 0, new_last - last);
        self->last = new_last;
    } else if (new_size != old_size) {
        self->last = first + new_size;
    }
}
