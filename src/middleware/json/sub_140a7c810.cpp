#include "global_names.h"
// name: Json::StyledWriter::~StyledWriter_140a7c810  // src: GUESS (confidence: medium) (sets the vtable 1419b5a58 and frees its strings)

namespace {
// Struct_140a7c810_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a7c810_p {
    char* vtbl;                        // 00  src: GUESS (medium)
    char* buffer;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long length;           // 18  src: GUESS (medium)
    unsigned long long capacity;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140a7c810_p) == 0x28, "Struct_140a7c810_p layout");
}
extern "C" char DAT_1419b5a58[];
extern "C" char DAT_1419b5a40[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void** sub_140a7c810(Struct_140a7c810_p* p) {
    p->vtbl = Json_FastWriter_vftable;
    unsigned long long cap = p->capacity;
    if (cap >= 0x10) {
        char* buf = p->buffer;
        if (cap + 1 >= 0x1000) {
            unsigned long long d = (unsigned long long)buf - *(unsigned long long*)(buf - 8) - 8;
            if (d > 0x1f)
                _invalid_parameter_noinfo_noreturn();
            buf = *(char**)(buf - 8);
        }
        ((void (*)(void*))operator_delete_sized)(buf);
    }
    p->length = 0;
    p->capacity = 0xf;
    *(unsigned char*)&p->buffer = 0;
    p->vtbl = Json_Writer_vftable;
    return (void**)Json_Writer_vftable;
}
