// name: std::vector::_Change_array  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<T>::_Change_array for sizeof(T) == 0x30 with over-aligned (>4096 byte) deallocation adjustment.
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"

extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct Elem48 {
    uint64_t d[6];
};

struct Vec48 {
    Elem48* first;
    Elem48* last;
    Elem48* end;
};
}  // namespace

extern "C" void sub_141032980(Vec48* self /* src: GUESS (high) */, Elem48* newVec /* src: GUESS (medium) */, size_t newSize /* src: GUESS (medium) */, size_t newCap /* src: GUESS (medium) */) {
    Elem48* oldFirst = self->first;  // src: GUESS (low)
    if (oldFirst) {
        size_t bytes = (size_t)(self->end - oldFirst) * sizeof(Elem48);  // src: GUESS (medium)
        void* raw = oldFirst;  // src: GUESS (medium)
        if (bytes >= 0x1000) {
            // Over-aligned block: the allocator stored the real base just before the user pointer.
            const uintptr_t ptr_user = reinterpret_cast<uintptr_t>(raw);  // src: GUESS (medium)
            u64 ptr_container = *reinterpret_cast<const uintptr_t*>(ptr_user - sizeof(uintptr_t));  // src: GUESS (medium)
            bytes += 0x27;
            u64 back_shift = ptr_user - ptr_container;  // src: GUESS (low)
            if (back_shift - sizeof(uintptr_t) > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            raw = reinterpret_cast<void*>(ptr_container);
        }
        // Release the old buffer; raw is the base pointer recovered above.
        operator_delete_sized(reinterpret_cast<__int64>(raw));
    }
    self->first = newVec;
    self->last = newVec + newSize;
    self->end = newVec + newCap;
}
