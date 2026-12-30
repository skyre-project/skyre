// name: std::vector::_Change_array  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::vector<T>::_Change_array (sizeof(T) == 0x28)
#include <stdint.h>

extern "C" long long std_Destroy_range_78f30(long long* first, long long* last);  // 140a78f30
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn();

namespace {
struct Elem40 {
    uint64_t d[5];
};

struct Vec40 {
    Elem40* first;
    Elem40* last;
    Elem40* end;
};
}  // namespace

extern "C" void sub_140a7e5d0(Vec40* self /* src: GUESS (medium) */, Elem40* buffer /* src: GUESS (high) */, uint64_t count /* src: GUESS (high) */, uint64_t capacity /* src: GUESS (high) */) {
    Elem40* first = self->first;
    if (first) {
        std_Destroy_range_78f30((long long*)first, (long long*)self->last);
        char* ptr = (char*)self->first;
        uint64_t bytes = (uint64_t)(self->end - self->first) * sizeof(Elem40);
        if (bytes >= 0x1000) {
            char* raw = *(char**)(ptr - 8);
            bytes += 0x27;
            if ((uint64_t)(ptr - raw - 8) > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            ptr = raw;
        }
        operator_delete_sized((__int64)ptr);
    }
    self->first = buffer;
    self->last = buffer + count;
    self->end = buffer + capacity;
}
