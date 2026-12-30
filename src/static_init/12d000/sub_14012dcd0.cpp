// name: TagField::~TagField  // src: GUESS (confidence: high) (resets vtable, frees buffer at +0x58, calls base dtor sub_1415e7980, optional sized free of 0x78 byt)
// TagField scalar deleting dtor: reset vtable, free buffer at +0x58, base dtor, optional sized free of this (0x78).
#include "types/TagField.h"
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b59a38[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void UI_element_dtor(long long* self);  // 1415e7980
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void* sub_14012dcd0(TagField* self, char flags) {
    char* p = (char*)self;
    *(void**)p = (void*)TagField_vftable;
    self->tagsEnd = self->tagsBegin;
    void* unk58 = self->tagsBegin;
    if (unk58) {
        if ((((unsigned long long)*(unsigned long long*)&self->tagsCapacityEnd - (unsigned long long)unk58) & ~7ull) >= 0x1000ull) {
            if ((unsigned long long)unk58 - *(unsigned long long*)((char*)unk58 - 8) - 8 > 0x1Full)
                _invalid_parameter_noinfo_noreturn();
            unk58 = *(void**)((char*)unk58 - 8);
        }
        ((void (*)(void*))operator_delete_sized)(unk58);
        self->tagsBegin = 0;
        self->tagsEnd = 0;
        self->tagsCapacityEnd = 0;
    }
    UI_element_dtor((long long*)p);
    if (flags & 1)
        operator_delete_sized(p, 0x78);
    return p;
}
