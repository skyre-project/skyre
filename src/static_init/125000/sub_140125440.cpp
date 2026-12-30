// name: std::string::_Tidy  // src: GUESS (confidence: medium) (frees heap buffer when capacity >=16, resets size to 0 and capacity to 15 SSO state)
// sub_140125440: std::string tidy (free heap buffer if cap>=16, reset to empty SSO state), returns this

namespace {
// Struct_140125440_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140125440_p {
    char* buffer;                        // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140125440_p) == 0x20, "Struct_140125440_p layout");
}
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140125440(void* self) {
    Struct_140125440_p* p = (Struct_140125440_p*)self;
    if (p->capacity >= 0x10) {
        char* buf = p->buffer;
        if (p->capacity + 1 >= 0x1000) {
            unsigned long long base = *(unsigned long long*)(buf - 8);
            if ((unsigned long long)(buf - base - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            buf = (char*)base;
        }
        ((void (*)(void*))operator_delete_sized)(buf);
    }
    p->length = 0;
    p->capacity = 0xf;
    *(unsigned char*)p = 0;
    return self;
}
