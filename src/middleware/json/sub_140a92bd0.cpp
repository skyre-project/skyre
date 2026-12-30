// name: Json::StyledWriter::writeCommentAfterValueOnSameLine  // src: GUESS (confidence: high) (appends text from the message record a2->p to the std::string at a1+0x20: " " inserted before the first field (p+8), then "\n", the second field (p+0x10))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a92bd0: appends text from the message record a2->p to the std::string at a1+0x20:
// " " inserted before the first field (p+8), then "\n", the second field (p+0x10, or "") and a final "\n"
// (the latter two only if p+0x10 is non-null). All std::string work is the inlined MSVC small-string code.
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names
#include "types/Json__StyledWriter.h"


namespace {
// Struct_140a92bd0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a92bd0_result {
    unsigned char _pad_0[0x8];
    char* sameLineComment;                        // 08  src: GUESS (medium)
    void* trailingComment;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a92bd0_result) == 0x18, "Struct_140a92bd0_result layout");
}

namespace {
// Struct_140a92bd0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a92bd0_v23 {
    unsigned char _pad_0[0x10];
    char* trailingComment;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a92bd0_v23) == 0x18, "Struct_140a92bd0_v23 layout");
}

namespace {
// Struct_140a92bd0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a92bd0_a2 {
    unsigned char _pad_0[0x10];
    void* comments;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a92bd0_a2) == 0x18, "Struct_140a92bd0_a2 layout");
}

struct Str {
    union {
        char buf[16];
        char* ptr;
    };
    unsigned long long size;
    unsigned long long res;
};

extern "C" Str* std_string_assign_0d1b0(Str* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" void std_string_append_14530(Str* self, const void* src, unsigned long long n);  // 140114530
extern "C" Str* std_string_Reallocate_grow_by_insert_3ff80(Str* self, unsigned long long, __int64, unsigned long long, const void* s, unsigned long long n);  // 14013ff80
extern "C" void* std_string_Reallocate_grow_by_append(Str* self, unsigned long long, long long, const void* s, unsigned long long n);  // 140115830
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern "C" const unsigned char xmmword_141B5C0D0[16];
extern "C" char DAT_141b584c4[];
extern "C" char DAT_141b580c4[];
extern "C" char DAT_141b58020[];

namespace {
__forceinline void destroyStr(Str& s) {
    if (s.res >= 0x10) {
        void* v = s.ptr;
        if (s.res + 1 >= 0x1000) {
            v = ((void**)s.ptr)[-1];
            if ((unsigned long long)((char*)s.ptr - (char*)v - 8) > 0x1f)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(v, s.res + 1 >= 0x1000 ? s.res + 0x28 : s.res + 1);
    }
}
__forceinline void initEmpty(Str& s) {
    memcpy(&s.size, xmmword_141B5C0D0, 16);
    s.buf[0] = 0;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140a92bd0(Json__StyledWriter* writer /* src: GUESS (medium) */, Struct_140a92bd0_a2* object /* src: GUESS (low) */) {
    try {
        Struct_140a92bd0_result* result = (Struct_140a92bd0_result*)object->comments;
        unsigned long long position = -1;
        Str* self = (Str*)&writer->outputText;
        if (result) {
            const char* unk08 = result->sameLineComment;
            if (unk08) {
                Str tmp;
                initEmpty(tmp);
                unsigned long long leadingLength = -1;
                do { ++leadingLength; } while (unk08[leadingLength]);
                std_string_assign_0d1b0(&tmp, unk08, leadingLength);
                unsigned long long size = tmp.size;
                Str* text;
                if (tmp.res == tmp.size) {
                    text = std_string_Reallocate_grow_by_insert_3ff80(&tmp, 1, 0, 0, str_Space_4, 1);
                } else {
                    unsigned long long oldLength = ++tmp.size;
                    char* buffer = tmp.buf;
                    if (tmp.res >= 0x10) buffer = tmp.ptr;
                    unsigned long long aliasLength;
                    if ((const char*)str_Space_4 + 1 <= buffer || str_Space_4 > buffer + size)
                        aliasLength = 1;
                    else if (buffer > str_Space_4)
                        aliasLength = buffer - str_Space_4;
                    else
                        aliasLength = 0;
                    memmove(buffer + 1, buffer, oldLength);
                    memcpy(buffer, str_Space_4, aliasLength);
                    memcpy(buffer + aliasLength, str_Space_4 + 1 + aliasLength, 1 - aliasLength);
                    text = &tmp;
                }
                Str moved = *text;
                text->size = 0;
                text->res = 0xf;
                text->buf[0] = 0;
                const char* p = moved.buf;
                if (moved.res >= 0x10) p = moved.ptr;
                std_string_append_14530(self, p, moved.size);
                destroyStr(moved);
                destroyStr(tmp);
                result = (Struct_140a92bd0_result*)object->comments;
            }
            if (result && result->trailingComment) {
                unsigned long long size = self->size;
                unsigned long long v20 = self->res;
                if (v20 == size) {
                    std_string_Reallocate_grow_by_append(self, 1, 0, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t, 1);
                } else {
                    self->size = size + 1;
                    char* buffer = self->buf;
                    if (v20 >= 0x10) buffer = self->ptr;
                    char* destination = buffer + size;
                    memmove(destination, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t, 1);
                    destination[1] = 0;
                }
                Struct_140a92bd0_v23* unk10 = (Struct_140a92bd0_v23*)object->comments;
                const char* trailing;
                unsigned long long trailingLength;
                Str t2;
                if (unk10 && (trailing = unk10->trailingComment) != 0) {
                    initEmpty(t2);
                    do { ++position; } while (trailing[position]);
                    trailingLength = position;
                } else {
                    initEmpty(t2);
                    trailingLength = 0;
                    trailing = str_Empty_19;
                }
                std_string_assign_0d1b0(&t2, trailing, trailingLength);
                const char* reloadedBuffer = t2.buf;
                if (t2.res >= 0x10) reloadedBuffer = t2.ptr;
                std_string_append_14530(self, reloadedBuffer, t2.size);
                destroyStr(t2);
                unsigned long long reloadedSize = self->size;
                unsigned long long capacity = self->res;
                if (capacity == reloadedSize)
                    return std_string_Reallocate_grow_by_append(self, 1, 0, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t, 1);
                self->size = reloadedSize + 1;
                char* ptr = self->buf;
                if (capacity >= 0x10) ptr = self->ptr;
                char* insertPosition = ptr + reloadedSize;
                result = (Struct_140a92bd0_result*)memmove(insertPosition, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t, 1);
                insertPosition[1] = 0;
            }
        }
        return result;
    } catch (...) { throw; }
}
