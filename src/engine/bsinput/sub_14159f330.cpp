// name: std_string_Tidy_deallocate  // src: GUESS (confidence: high) (frees heap buffer when capacity >= 16, resets size 0, capacity 15, buf[0] 0)
// sub_14159f330 -- std::string _Tidy_deallocate: when the buffer is heap allocated (capacity >=
// 16) free it (sized; big blocks >= 0x1000 carry a back-pointer header which is validated),
// then reset to the empty small-string state (size 0, capacity 15, buf[0] = 0).
#include "msvc_std.h"

namespace {
// Struct_14159f330_buf: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14159f330_buf {
    char* allocation;  // 00  src: GUESS (medium)
};
}

extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
extern "C" void sub_14159f330(msvc::String* str /* src: GUESS (medium) */) {
    unsigned long long capacity = str->capacity;  // src: GUESS (medium)
    if (capacity >= 0x10) {
        char* buf = str->heapChars;  // src: GUESS (medium)
        unsigned long long alloc_size = capacity + 1;  // src: GUESS (low)
        if (alloc_size >= 0x1000) {
            // big blocks store the real allocation pointer 8 bytes before the buffer
            char* block = ((Struct_14159f330_buf*)buf)[-1].allocation;  // src: GUESS (medium)
            alloc_size += 0x27;
            if ((unsigned long long)(buf - block) - 8 > 0x1f) _invalid_parameter_noinfo_noreturn();
            buf = block;
        }
        operator_delete_sized(buf, alloc_size);
    }
    str->size = 0;
    str->capacity = 0xf;
    *(char*)str = 0;
}
