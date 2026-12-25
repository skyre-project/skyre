// name: TagField::~TagField  // src: GUESS (confidence: medium) (resets vtable, frees buffer at +0x58 with large-block header check, zeroes fields, tail-calls base d)
// TagField dtor: reset vtable, free buffer at +0x58 with header check, zero fields, tail-call base dtor.
#include "global_names.h"  // global names

namespace {
// Struct_14012dc50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14012dc50_self {
    void* unk00;                        // 00
    unsigned char _pad_8[0x50];
    char* unk58;                        // 58
    char* unk60;                        // 60
    unsigned long long unk68;           // 68
};
static_assert(sizeof(Struct_14012dc50_self) == 0x70, "Struct_14012dc50_self layout");
}
extern "C" char DAT_141b59a38[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void UI_element_dtor(long long* self);  // 1415e7980
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_14012dc50(void* p) {
    Struct_14012dc50_self* self = (Struct_14012dc50_self*)p;
    self->unk00 = (void*)TagField_vftable;
    self->unk60 = self->unk58;
    char* v = self->unk58;
    if (v) {
        unsigned long long d = (self->unk68 - (unsigned long long)v) & ~7ULL;
        if (d >= 0x1000) {
            unsigned long long hdr = *(unsigned long long*)(v - 8);
            if ((unsigned long long)(v - hdr - 8) > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            v = (char*)hdr;
        }
        ((void (*)(void*))operator_delete_sized)(v);
        self->unk58 = 0;
        self->unk60 = 0;
        *(void**)&self->unk68 = 0;
    }
    UI_element_dtor((long long*)self);
}
