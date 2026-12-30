// name: std::basic_string::_Tidy  // src: GUESS (confidence: medium) (frees heap buffer when capacity >=16, then resets size to 0, capacity to 15, first char to 0 MSVC st)
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1401254b0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401254b0_s {
    char* chars;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long capacity;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1401254b0_s) == 0x20, "Struct_1401254b0_s layout");
}

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_1401254b0(void* self) {
    Struct_1401254b0_s* s = (Struct_1401254b0_s*)self;
    unsigned long long cap = s->capacity;
    if (cap >= 0x10) {
        char* p = s->chars;
        if (cap + 1 >= 0x1000) {
            unsigned long long d = (unsigned long long)p - *(unsigned long long*)(p - 8) - 8;
            if (d > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = *(char**)(p - 8);
        }
        ((void (*)(void*))operator_delete_sized)(p);
    }
    s->unk10 = 0;
    s->capacity = 0xF;
    *(char*)s = 0;
}
