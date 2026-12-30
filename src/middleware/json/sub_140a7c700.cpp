// name: Json::Reader::ErrorInfo::~ErrorInfo  // src: GUESS (confidence: high) (frees the message when it is on the heap and sets an empty text)
// Resets a string object: frees the heap buffer if capacity >= 16, then sets size=0, capacity=15, buf[0]=0.
#include <windows.h>

namespace {
// Struct_140a7c700_self: a record only this function uses, as far as it is known; src: SHAPE (the class is ErrorInfo, field names from there)
struct Struct_140a7c700_self {
    unsigned char _pad_0[0x18];
    char* message;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned long long capacity;           // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7c700_self) == 0x38, "Struct_140a7c700_self layout");
}

extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_140a7c700(Struct_140a7c700_self* self) {
    unsigned long long cap = self->capacity;
    if (cap >= 0x10) {
        char* p = self->message;
        if (cap + 1 >= 0x1000) {
            unsigned long long hdr = *(unsigned long long*)(p - 8);
            if ((unsigned long long)(p - hdr - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            p = (char*)hdr;
        }
        ((void (*)(void*))operator_delete_sized)(p);
    }
    self->unk28 = 0;
    self->capacity = 0xf;
    *((char*)&self->message) = 0;
}
