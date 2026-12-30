// name: UIMarkdownText::~UIMarkdownText  // src: GUESS (confidence: high) (resets vptr, calls base dtor sub_14160f280, frees buffers, deletes self when flag bit set)
// UI_MarkdownText scalar deleting dtor: reset vptr, base dtor, free buffers, optional delete(this).
#include "types/UI_MarkdownText.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140139610_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140139610_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x68];
    char* textBuffer;                        // 70  src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140139610(UI_MarkdownText* markdown /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
    Struct_140139610_self* self = (Struct_140139610_self*)markdown;
    self->vtbl = (void*)UI_MarkdownText_vftable;
    UI_MarkdownText_ClearRecordEntries((char*)self);

    unsigned long long cap = markdown->textCapacity;
    if (cap >= 0x10) {
        char* p = self->textBuffer;
        if (cap + 1 >= 0x1000) {
            unsigned long long d = (unsigned long long)(p - *(char**)(p - 8) - 8);
            if (d > 0x1f)
                goto bad;
            p = *(char**)(p - 8);
        }
        release_mem(p);
    }

    markdown->textCapacity = 0xf;
    markdown->unk80 = 0;
    *((char*)&self->textBuffer) = 0;

    {
        char* first = *(char**)&markdown->recordsBegin;
        if (!first)
            goto skip;
        UI_MarkdownText_DestroyRecordRange(first, *(char**)&markdown->recordsEnd);
        char* recordBuf = *(char**)&markdown->recordsBegin;
        long long n = (*(long long*)&markdown->recordsCapacityEnd - (long long)recordBuf) / 0x58;
        if ((unsigned long long)(0x58 * n) >= 0x1000) {
            if ((unsigned long long)((char*)recordBuf - *(char**)(recordBuf - 8) - 8) <= 0x1f) {
                recordBuf = *(char**)(recordBuf - 8);
                goto free_vec;
            }
            goto bad;
        }
    free_vec:
        release_mem(recordBuf);
        markdown->recordsBegin = 0;
        markdown->recordsEnd = 0;
        *(void**)&markdown->recordsCapacityEnd = 0;
    }

skip:
    UI_element_dtor((long long*)self);
    if ((freeFlag & 1) != 0)
        release_mem(self);
    return (char*)self;

bad:
    _invalid_parameter_noinfo_noreturn();
}
