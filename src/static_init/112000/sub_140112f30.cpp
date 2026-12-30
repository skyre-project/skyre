// name: std_string_Tidy  // src: GUESS (confidence: medium) (frees heap buffer when capacity>=16, resets size to 0 and capacity to 15, small-string layout)

namespace {
// Struct_140112f30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140112f30_self {
    unsigned char _pad_0[0x20];
    char* chars;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned long long unk30;           // 30
    unsigned long long capacity;           // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140112f30_self) == 0x40, "Struct_140112f30_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" __int64 sub_140112f30(__int64 a1, void* stringNode /* src: GUESS (medium) */) {
    Struct_140112f30_self* self = (Struct_140112f30_self*)stringNode;
    unsigned long long cap = self->capacity;
    if (cap >= 0x10) {
        char* p = self->chars;
        if (cap + 1 >= 0x1000) {
            unsigned long long off = (unsigned long long)(p - *(char**)(p - 8) - 8);
            if (off > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = *(char**)(p - 8);
        }
        ((void(*)(void*))operator_delete_sized)((void*)p);
    }
    self->unk30 = 0;
    self->capacity = 0xF;
    ((char*)self)[0x20] = 0;
    return ((__int64(*)(void*))operator_delete_sized)((void*)self);
}
