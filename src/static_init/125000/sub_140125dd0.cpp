// name: StringObject_TidyAndFree  // src: GUESS (confidence: low) (frees heap buffer if capacity>=16, resets to small-buffer, then frees 0x48-byte object)
// sub_140125dd0: string-like tidy (free heap buffer if cap>=16, reset to empty small-buffer) then tail-free(this,0x48)
#include <stdint.h>

namespace {
// Struct_140125dd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140125dd0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char chars[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140125dd0_a2) == 0x28, "Struct_140125dd0_a2 layout");
}

extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" void sub_140125dd0(long long a1, Struct_140125dd0_a2* entry /* src: GUESS (medium) */) {
    unsigned long long v = ((unsigned long long*)entry)[7];
    if (v >= 0x10) {
        char* p = (char*)*(unsigned long long*)&entry->chars;
        if (v + 1 >= 0x1000) {
            unsigned long long hdr = *(unsigned long long*)(p - 8);
            if ((unsigned long long)(p - hdr - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = (char*)hdr;
        }
        ((void (*)(void*))operator_delete_sized)(p);
    }
    ((unsigned long long*)entry)[6] = 0;
    ((unsigned long long*)entry)[7] = 0xF;
    *(char*)&entry->chars = 0;
    operator_delete_sized((void*)entry, 0x48u);
}
