// name: std::basic_string<char>::_Tidy  // src: GUESS (confidence: medium) (frees heap buffer when capacity ≥16, resets size to 0, capacity to 15, and null terminator MSVC smal)

namespace {
// Struct_140115640_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140115640_a2 {
    unsigned char _pad_0[0x8];
    unsigned char chars[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140115640_a2) == 0x10, "Struct_140115640_a2 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" long long sub_140115640(void* a1, Struct_140115640_a2* textSlot /* src: GUESS (high) */) {
    unsigned long long cap = ((unsigned long long*)textSlot)[4];
    long long result;
    if (cap >= 0x10) {
        char* p = (char*)*(unsigned long long*)&textSlot->chars;
        if (cap + 1 >= 0x1000) {
            unsigned long long hdr = *(unsigned long long*)(p - 8);
            if ((unsigned long long)(p - hdr - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = (char*)hdr;
        }
        result = ((long long (*)(void*))operator_delete_sized)(p);
    }
    ((unsigned long long*)textSlot)[3] = 0;
    ((unsigned long long*)textSlot)[4] = 0xF;
    *(unsigned char*)&textSlot->chars = 0;
    return result;
}
