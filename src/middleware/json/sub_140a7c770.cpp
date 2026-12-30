#include "global_names.h"
// name: Json::Exception::~Exception  // src: GUESS (confidence: high) (Json::Exception dtor body (string free, then std::exception destroy, tail-jump))
// sub_140a7c770: Json::Exception dtor body (string free, then std::exception destroy, tail-jump)

namespace {
// Struct_140a7c770_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7c770_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char exceptionData[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* bufPtr;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long length;           // 28  src: GUESS (medium)
    unsigned long long capacity;           // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7c770_p) == 0x38, "Struct_140a7c770_p layout");
}
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void crt_std_exception_destroy(void*);  // 1415a9816
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_1419b60e0[];
extern "C" char DAT_1419b5980[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a7c770(Struct_140a7c770_p* p) {
    p->vtbl = Json_Exception_vftable;
    unsigned long long cap = p->capacity;
    if (cap >= 0x10) {
        char* bufPtr = p->bufPtr;
        if (cap + 1 >= 0x1000) {
            unsigned long long hdr = *(unsigned long long*)(bufPtr - 8);
            if ((unsigned long long)(bufPtr - hdr - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            bufPtr = *(char**)(bufPtr - 8);
        }
        ((void (*)(void*))operator_delete_sized)(bufPtr);
    }
    p->length = 0;
    p->capacity = 0xF;
    ((char*)p)[0x18] = 0;
    p->vtbl = std_exception_vftable;
    crt_std_exception_destroy(&p->exceptionData);
}
