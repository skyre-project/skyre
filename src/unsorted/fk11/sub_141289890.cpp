// name: std::vector::_Change_array  // src: GUESS (confidence: high) (frees old buffer via the 0x1000 large-block adjust, then resets first/last/end to the new array; cal)
// sub_141289890: std::vector<32-byte element>::_Change_array
#include <stdint.h>

// Opaque_141289890_adjusted: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141289890_adjusted;

extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c

namespace {
struct Elem32 {
    char pad[0x20];
};

struct Vec32 {
    Elem32* first;
    Elem32* last;
    Elem32* end;
};
}  // namespace

extern "C" void sub_141289890(Vec32* self, Elem32* new_vec, size_t new_size, size_t new_capacity) {
    Elem32* first = self->first;
    if (first) {
        uint64_t byte_size = (uint64_t)(self->end - first) * sizeof(Elem32);
        void* raw = first;
        if (byte_size >= 0x1000) {
            Opaque_141289890_adjusted* adjusted = (Opaque_141289890_adjusted*)*((void**)raw - 1);
            byte_size += 0x27;
            if ((uint64_t)((char*)raw - (char*)adjusted - 8) > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            raw = adjusted;
        }
        operator_delete_sized(raw, byte_size);
    }
    self->first = new_vec;
    self->last = new_vec + new_size;
    self->end = new_vec + new_capacity;
}
