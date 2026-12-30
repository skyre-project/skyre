// name: std::string::_Tidy_deallocate  // src: GUESS (confidence: medium) (what the code does; see the comment below)
// std::string _Tidy-style release: free heap buffer if any, reset to empty SSO state.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140112120_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140112120_a1 {
    char* chars;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long capacity;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140112120_a1) == 0x20, "Struct_140112120_a1 layout");
}

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140112120(Struct_140112120_a1* textBuffer /* src: GUESS (medium) */) {
    uint64_t cap = textBuffer->capacity;
    if (cap >= 0x10) {
        char* p = textBuffer->chars;
        if (cap + 1 >= 0x1000) {
            uint64_t h = *(uint64_t*)(p - 8);
            if ((uint64_t)(p - h - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            p = (char*)h;
        }
        ((void (*)(void*))operator_delete_sized)(p);
    }
    textBuffer->unk10 = 0;
    textBuffer->capacity = 0xf;
    *(char*)textBuffer = 0;
}
