// name: Json::StyledStreamWriter::writeArrayValue  // src: GUESS (confidence: high) (Json::BuiltStyledStreamWriter::writeArrayValue)
// sub_140a91c90: Json::BuiltStyledStreamWriter::writeArrayValue
#include "types/Struct_140a87210.h"
#include <stdint.h>
#include <stddef.h>

typedef uint64_t u64;
namespace std {
struct ostream;
}
struct Vec;

extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(Vec* v, char* where, const void* val);  // 14010e7e0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" long long* std_write_78a60(long long* stream, unsigned char a2);  // 140a78a60
extern "C" std::ostream* std_Insert_string(std::ostream* os, const char* s, size_t n);  // 140a7a870
extern "C" long long Json_Value_at_7da10(long long** a1, unsigned int idx);  // 140a7da10
extern "C" bool Json_StyledStreamWriter_isMultineArray_873a0(char* self, void* array);  // 140a873a0
extern "C" unsigned int Json_Value_size(void* self);  // 140a8ef90
extern "C" void Json_StyledStreamWriter_unindent(void* self);  // 140a8f810
extern "C" void Json_StyledStreamWriter_writeCommentAfterValueOnSameLine(void* self, void* root);  // 140a929c0
extern "C" void Json_StyledStreamWriter_writeCommentBeforeValue(void* writer, Struct_140a87210* node);  // 140a93150
extern "C" void Json_StyledStreamWriter_writeValue(void* self, void* value);  // 140a945b0
extern "C" void* Json_StyledStreamWriter_writeWithIndent(void* passedWriter, void* passedPiece);  // 140a95590
extern "C" void operator_delete_sized(void* ptr);  // 1415a743c

extern "C" __declspec(dllimport) void _wassert(const wchar_t*, const wchar_t*, unsigned);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    } u;
    size_t size;
    size_t res;

    __forceinline StdString(const char* s, size_t n) {
        size = 0;
        res = 15;
        u.buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline ~StdString() {
        if (res >= 16) {
            void* p = u.ptr;
            if (res + 1 >= 0x1000) {
                p = *((void**)p - 1);
                if ((uintptr_t)(u.ptr - (char*)p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p);
        }
    }

    __forceinline const char* c_str() const {
        return res >= 16 ? u.ptr : u.buf;
    }
};

struct Writer {
    StdString* begin;
    StdString* end;
    StdString* cap;
    long long* sout;
    StdString indentString;             // +0x20
    int rightMargin;                    // +0x40 (was missing: retail indentation at +0x48, flags at +0x68)
    int pad44;
    StdString indentation;              // +0x48
    unsigned char flags;                // +0x68
};
static_assert(offsetof(Writer, indentation) == 0x48 && offsetof(Writer, flags) == 0x68, "Writer layout");

__forceinline void pushValue(Writer* w, StdString& val) {
    if (w->flags & 1) {
        if (w->cap == w->end) {
            std_vector_std_string_Emplace_reallocate_0e7e0((Vec*)w, (char*)w->end, &val);
        } else {
            std_string_ctor_0cbc0((u64*)w->end, (u64*)&val);
            w->end++;
        }
    } else {
        std_Insert_string((std::ostream*)w->sout, val.c_str(), val.size);
    }
}

__forceinline void writeWithIndent(Writer* w, StdString& val) {
    if ((w->flags & 2) == 0) {
        long long* os = std_write_78a60(w->sout, '\n');
        std_Insert_string((std::ostream*)os, w->indentString.c_str(), w->indentString.size);
    }
    std_Insert_string((std::ostream*)w->sout, val.c_str(), val.size);
    w->flags &= ~2u;
}

__forceinline void writeIndent(Writer* w) {
    unsigned char f = w->flags;
    if ((f & 2) == 0) {
        long long* os = std_write_78a60(w->sout, '\n');
        std_Insert_string((std::ostream*)os, w->indentString.c_str(), w->indentString.size);
        f = w->flags;
    }
    w->flags = f | 2;
}

}  // namespace

extern "C" void sub_140a91c90(Writer* self, void* value) {
    unsigned int size = Json_Value_size(value);
    if (size == 0) {
        StdString s("[]", 2);
        pushValue(self, s);
    } else {
        bool isMultiLine = Json_StyledStreamWriter_isMultineArray_873a0((char*)self, value);
        if (isMultiLine) {
            {
                StdString s("[", 1);
                writeWithIndent(self, s);
            }
            std_string_append_14530((u64*)&self->indentString, self->indentation.c_str(), self->indentation.size);
            StdString* begin = self->begin;
            StdString* end = self->end;
            unsigned int index = 0;
            while (true) {
                Struct_140a87210* childValue = (Struct_140a87210*)Json_Value_at_7da10((long long**)value, index);
                Json_StyledStreamWriter_writeCommentBeforeValue(self, childValue);
                if (begin != end) {
                    Json_StyledStreamWriter_writeWithIndent(self, &self->begin[index]);
                } else {
                    writeIndent(self);
                    Json_StyledStreamWriter_writeValue(self, childValue);
                    self->flags &= ~2u;
                }
                if (++index == size) {
                    Json_StyledStreamWriter_writeCommentAfterValueOnSameLine(self, childValue);
                    break;
                }
                std_write_82b80(self->sout, ",");
                Json_StyledStreamWriter_writeCommentAfterValueOnSameLine(self, childValue);
            }
            Json_StyledStreamWriter_unindent(self);
            {
                StdString s("]", 1);
                writeWithIndent(self, s);
            }
        } else {
            if ((size_t)(self->end - self->begin) != (size_t)size) {
                _wassert(L"childValues_.size() == size", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0x1208u);
            }
            std_write_82b80(self->sout, "[ ");
            for (unsigned int i = 0; i < size; ++i) {
                if (i > 0) {
                    std_write_82b80(self->sout, ", ");
                }
                StdString& child = self->begin[i];
                std_Insert_string((std::ostream*)self->sout, child.c_str(), child.size);
            }
            std_write_82b80(self->sout, " ]");
        }
    }
}
