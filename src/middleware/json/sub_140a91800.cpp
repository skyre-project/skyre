// name: Json::BuiltStyledStreamWriter::writeArrayValue  // src: GUESS (confidence: high) (Json::BuiltStyledStreamWriter::writeArrayValue)
// sub_140a91800: Json::BuiltStyledStreamWriter::writeArrayValue
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

typedef uint64_t u64;
struct Vec;
namespace std {
struct ostream;
}

extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(Vec* v, char* where, const void* val);  // 14010e7e0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" long long* std_write_78a60(long long* stream, unsigned char a2);  // 140a78a60
extern "C" std::ostream* std_Insert_string(std::ostream* os, const char* s, size_t n);  // 140a7a870
extern "C" long long Json_Value_at_7da10(long long** a1, unsigned int idx);  // 140a7da10
extern "C" bool Json_StyledStreamWriter_isMultineArray_87210(void* self, void* container);  // 140a87210
extern "C" unsigned int Json_Value_size(void* self);  // 140a8ef90
extern "C" void Json_BuiltStyledStreamWriter_unindent(void* self);  // 140a8f7a0
extern "C" void Json_BuiltStyledStreamWriter_writeValue_92680(void* self, long long a2);  // 140a92680
extern "C" void Json_BuiltStyledStreamWriter_writeCommentBeforeValue(void* a1, void* valueParam);  // 140a92fa0
extern "C" void Json_BuiltStyledStreamWriter_writeValue_93840(void* self, long long node);  // 140a93840
extern "C" void* Json_BuiltStyledStreamWriter_writeWithIndent(char* self, unsigned long long* a2);  // 140a95510
extern "C" void operator_delete_sized(void* ptr);  // 1415a743c

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" __declspec(dllimport) void _wassert(const wchar_t* expr, const wchar_t* file, unsigned int line);

extern "C" char DAT_1417fca00[];
extern "C" char DAT_14183ebf0[];
extern "C" char str_141840270[];
extern "C" char str_14190ad74[];
extern "C" char str_141978588[];
extern "C" wchar_t str_1419b5b30[];
extern "C" wchar_t str_1419b67e8[];
extern "C" char DAT_141b584c4[];

namespace {

struct StdString {
    union {
        char* ptr;
        char buf[16];
        long long q[2];
    };
    u64 size;
    u64 res;

    __forceinline StdString(const char* s, u64 n) {
        size = 0;
        res = 15;
        buf[0] = 0;
        std_string_assign_0d1b0(q, s, n);
    }

    __forceinline ~StdString() {
        u64 r = res;
        if (r >= 16) {
            u64 cap = r + 1;
            char* p = ptr;
            char* orig = p;
            if (cap >= 0x1000) {
                p = *(char**)(p - 8);
                if ((u64)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p);
        }
    }

    __forceinline const char* c_str() const {
        return res >= 16 ? ptr : buf;
    }
};

struct Writer {
    void* vtbl;                         // +0x00
    std::ostream* sout;                 // +0x08
    char* child_begin;                  // +0x10
    char* child_end;                    // +0x18
    char* child_cap;                    // +0x20
    StdString indentStr;                // +0x28
    int rightMargin;                    // +0x48 (was missing: retail reads indentation at +0x50, size +0x60)
    int pad4c;
    StdString indentation;              // +0x50
    int csStyle;                        // +0x70
    char pad74[0x64];                   // +0x74
    unsigned char flags;                // +0xD8
};
static_assert(offsetof(Writer, indentation) == 0x50 && offsetof(Writer, csStyle) == 0x70 &&
                  offsetof(Writer, flags) == 0xD8,
              "Writer layout");

}  // namespace

extern "C" void sub_140a91800(Writer* self, long long** value) {
    unsigned int size = Json_Value_size(value);
    if (size == 0) {
        StdString tmp(str_141840270, 2);
        if (self->flags & 1) {
            char* end = self->child_end;
            if (self->child_cap != end) {
                std_string_ctor_0cbc0((u64*)end, (u64*)&tmp);
                self->child_end += 0x20;
            } else {
                std_vector_std_string_Emplace_reallocate_0e7e0((Vec*)&self->child_begin, end, &tmp);
            }
        } else {
            std_Insert_string(self->sout, tmp.c_str(), tmp.size);
        }
        return;
    }

    if (self->csStyle != 2 && !Json_StyledStreamWriter_isMultineArray_87210(self, value)) {
        if ((self->child_end - self->child_begin) >> 5 != (ptrdiff_t)size) {
            _wassert(wstr_childValuesSizeSize, wstr_eSkyrim10Sdk10JsoncppSrcLibJsonJsoncpp, 0x131au);
        }
        std_write_82b80((long long*)self->sout, str_SquareBracketOpen);
        if (self->indentation.size != 0) {
            std_write_82b80((long long*)self->sout, str_Space_4);
        }
        for (unsigned int i = 0; i < size; ++i) {
            if (i != 0) {
                std_write_82b80((long long*)self->sout, str_Char2C);
            }
            StdString* elem = (StdString*)(self->child_begin + (u64)i * 0x20);
            std_Insert_string(self->sout, elem->c_str(), elem->size);
        }
        if (self->indentation.size != 0) {
            std_write_82b80((long long*)self->sout, str_Space_4);
        }
        std_write_82b80((long long*)self->sout, str_Char5D);
        return;
    }

    {
        StdString openBracket(str_SquareBracketOpen, 1);
        if ((self->flags & 2) == 0 && self->indentation.size != 0) {
            std::ostream* os = (std::ostream*)std_write_78a60((long long*)self->sout, 0x0a);
            std_Insert_string(os, self->indentStr.c_str(), self->indentStr.size);
        }
        std_Insert_string(self->sout, openBracket.c_str(), openBracket.size);
        self->flags &= ~2u;
    }

    std_string_append_14530((u64*)&self->indentStr, self->indentation.c_str(), self->indentation.size);

    char* beg = self->child_begin;
    char* end = self->child_end;
    unsigned int idx = 0;
    for (;;) {
        long long child = Json_Value_at_7da10(value, idx);
        Json_BuiltStyledStreamWriter_writeCommentBeforeValue(self, (void*)child);
        if (beg != end) {
            Json_BuiltStyledStreamWriter_writeWithIndent((char*)self, (unsigned long long*)(self->child_begin + ((u64)idx << 5)));
        } else {
            if ((self->flags & 2) == 0 && self->indentation.size != 0) {
                std::ostream* os = (std::ostream*)std_write_78a60((long long*)self->sout, 0x0a);
                std_Insert_string(os, self->indentStr.c_str(), self->indentStr.size);
            }
            self->flags |= 2u;
            Json_BuiltStyledStreamWriter_writeValue_93840(self, child);
            self->flags &= ~2u;
        }
        ++idx;
        if (idx == size) {
            Json_BuiltStyledStreamWriter_writeValue_92680(self, child);
            break;
        }
        std_write_82b80((long long*)self->sout, str_Comma);
        Json_BuiltStyledStreamWriter_writeValue_92680(self, child);
    }

    Json_BuiltStyledStreamWriter_unindent(self);

    {
        StdString closeBracket(str_Char5D, 1);
        if ((self->flags & 2) == 0 && self->indentation.size != 0) {
            std::ostream* os = (std::ostream*)std_write_78a60((long long*)self->sout, 0x0a);
            std_Insert_string(os, self->indentStr.c_str(), self->indentStr.size);
        }
        std_Insert_string(self->sout, closeBracket.c_str(), closeBracket.size);
        self->flags &= ~2u;
    }
}
