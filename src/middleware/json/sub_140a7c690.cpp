// name: Json::OurReader::ErrorInfo::~ErrorInfo  // src: GUESS (confidence: high) (frees the message when it is on the heap and sets an empty text)
// Reset a heap-backed string: release the long buffer if capacity >= 16, then set size=0, cap=15, buf[0]=0.

namespace {
// Struct_140a7c690_self: a record only this function uses, as far as it is known; src: SHAPE (the class is ErrorInfo, field names from there)
struct Struct_140a7c690_self {
    unsigned char _pad_0[0x18];
    char* message;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned long long capacity;           // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7c690_self) == 0x38, "Struct_140a7c690_self layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_140a7c690(Struct_140a7c690_self* self) {
    unsigned long long cap = self->capacity;
    if (cap >= 0x10) {
        char* q = self->message;
        if (cap + 1 >= 0x1000) {
            if ((unsigned long long)(q - *(char**)(q - 8) - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            q = *(char**)(q - 8);
        }
        ((void (*)(void*, unsigned long long))operator_delete_sized)(q, cap + 1 >= 0x1000 ? cap + 1 + 0x27 : cap + 1);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    }
    self->unk28 = 0;
    self->capacity = 0xf;
    *(char*)&self->message = 0;
}
