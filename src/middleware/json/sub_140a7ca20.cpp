// name: Json::Reader::StructuredError::~StructuredError  // src: GUESS (confidence: high) (std::string-style tidy (free heap buffer if cap>=16, reset size=0, cap=15, sso[0]=0))
// sub_140a7ca20: std::string-style tidy (free heap buffer if cap>=16, reset size=0, cap=15, sso[0]=0)

namespace {
// Struct_140a7ca20_self: a record only this function uses, as far as it is known; src: SHAPE (the class is StructuredError, field names from there)
struct Struct_140a7ca20_self {
    unsigned char _pad_0[0x10];
    char* message;  // 10
    unsigned char _pad_18[0x8];
    unsigned long long unk20;           // 20
    unsigned long long capacity;           // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7ca20_self) == 0x30, "Struct_140a7ca20_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_140a7ca20(Struct_140a7ca20_self* self) {
    unsigned long long cap = self->capacity;
    if (cap >= 0x10) {
        char* p = self->message;
        if (cap + 1 >= 0x1000) {
            unsigned long long hdr = *(unsigned long long*)(p - 8);
            if ((unsigned long long)(p - hdr - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            p = (char*)hdr;
        }
        ((void (*)(void*))operator_delete_sized)(p);
    }
    self->unk20 = 0;
    self->capacity = 0xF;
    ((char*)self)[0x10] = 0;
}
