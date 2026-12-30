#include "global_names.h"
// name: Json::FastWriter::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of Json::FastWriter)
// sub_140a7e220: Json::FastWriter deleting destructor (string buffer free + optional delete of 0x30-byte object)

namespace {
// Struct_140a7e220_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7e220_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    char* buffer;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned long long capacity;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7e220_p) == 0x28, "Struct_140a7e220_p layout");
}
extern "C" char DAT_1419b5a58[];
extern "C" char DAT_1419b5a40[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void _invalid_parameter_noinfo_noreturn();

extern "C" void* sub_140a7e220(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    Struct_140a7e220_p* p = (Struct_140a7e220_p*)self;
    p->vtbl = Json_FastWriter_vftable;
    unsigned long long cap = p->capacity;
    if (cap >= 0x10) {
        char* buf = p->buffer;
        if (cap + 1 >= 0x1000) {
            if ((unsigned long long)(buf - *(char**)(buf - 8) - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            buf = *(char**)(buf - 8);
        }
        ((void (*)(void*))operator_delete_sized)(buf);
    }
    p->length = 0;
    p->capacity = 0xF;
    *(char*)&p->buffer = 0;
    p->vtbl = Json_Writer_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x30);
    return self;
}
