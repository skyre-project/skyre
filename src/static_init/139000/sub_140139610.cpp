// name: UIMarkdownText::~UIMarkdownText  // src: GUESS (confidence: high) (resets vptr, calls base dtor sub_14160f280, frees buffers, deletes self when flag bit set)
// UI_MarkdownText scalar deleting dtor: reset vptr, base dtor, free buffers, optional delete(this).
#include "types/UI_MarkdownText.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140139610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140139610_self {
    void* unk00;                        // 00
    unsigned char _pad_8[0x68];
    char* unk70;                        // 70
};
static_assert(sizeof(Struct_140139610_self) == 0x78, "Struct_140139610_self layout");
}

extern "C" char DAT_141b5adc8[];
extern "C" void UI_MarkdownText_DestroyRecordRange(char* first, char* last);  // 14013c6e0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void UI_element_dtor(long long* self);  // 1415e7980
extern "C" void UI_MarkdownText_ClearRecordEntries(char* s);  // 14160f280
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
__forceinline void release_mem(void* p) {
    ((void (*)(void*))operator_delete_sized)(p);
}
}

extern "C" char* sub_140139610(UI_MarkdownText* a1, char a2) {
    Struct_140139610_self* self = (Struct_140139610_self*)a1;
    self->unk00 = (void*)UI_MarkdownText_vftable;
    UI_MarkdownText_ClearRecordEntries((char*)self);

    unsigned long long cap = a1->unk88;
    if (cap >= 0x10) {
        char* p = self->unk70;
        if (cap + 1 >= 0x1000) {
            unsigned long long d = (unsigned long long)(p - *(char**)(p - 8) - 8);
            if (d > 0x1f)
                goto bad;
            p = *(char**)(p - 8);
        }
        release_mem(p);
    }

    a1->unk88 = 0xf;
    a1->unk80 = 0;
    *((char*)&self->unk70) = 0;

    {
        char* first = *(char**)&a1->unk58;
        if (!first)
            goto skip;
        UI_MarkdownText_DestroyRecordRange(first, *(char**)&a1->unk60);
        char* v7 = *(char**)&a1->unk58;
        long long n = (*(long long*)&a1->unk68 - (long long)v7) / 0x58;
        if ((unsigned long long)(0x58 * n) >= 0x1000) {
            if ((unsigned long long)((char*)v7 - *(char**)(v7 - 8) - 8) <= 0x1f) {
                v7 = *(char**)(v7 - 8);
                goto free_vec;
            }
            goto bad;
        }
    free_vec:
        release_mem(v7);
        a1->unk58 = 0;
        a1->unk60 = 0;
        *(void**)&a1->unk68 = 0;
    }

skip:
    UI_element_dtor((long long*)self);
    if ((a2 & 1) != 0)
        release_mem(self);
    return (char*)self;

bad:
    _invalid_parameter_noinfo_noreturn();
}
