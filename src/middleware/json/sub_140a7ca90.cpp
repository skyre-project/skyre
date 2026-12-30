// name: Json::OurReader::StructuredError::~StructuredError  // src: GUESS (confidence: high) (Releases a string-like object's heap buffer (if any) and resets it to empty SSO state)
// Releases a string-like object's heap buffer (if any) and resets it to empty SSO state.

namespace {
// Struct_140a7ca90_self: a record only this function uses, as far as it is known; src: SHAPE (the class is StructuredError, field names from there)
struct Struct_140a7ca90_self {
    unsigned char _pad_0[0x10];
    char* message;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long length;           // 20  src: GUESS (medium)
    unsigned long long capacity;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7ca90_self) == 0x30, "Struct_140a7ca90_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_140a7ca90(Struct_140a7ca90_self* self) {
    unsigned long long n = self->capacity;
    if (n >= 0x10) {
        char* ptr = self->message;
        n += 1;
        if (n >= 0x1000) {
            unsigned long long base = *(unsigned long long*)(ptr - 8);
            unsigned long long d = (unsigned long long)(ptr - base - 8);
            if (d > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            ptr = (char*)base;
        }
        ((void (*)(void*))operator_delete_sized)(ptr);
    }
    self->length = 0;
    self->capacity = 0xf;
    *(unsigned char*)&self->message = 0;
}
