// name: Json::StyledWriter::writeArrayValue  // src: GUESS (confidence: high) (jsoncpp (linked into SkyrimSE, path strings e:\skyrim10\sdk10\jsoncpp\...); assert text and shape match the jsoncpp function)
// Json::StyledWriter::writeArrayValue (sub_140a920b0)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

typedef uint64_t u64;
struct Vec;
struct Writer;

extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(Vec* v, char* where, const void* val);  // 14010e7e0
extern "C" void* std_string_add_char(void* p, char c);  // 140113fe0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" void** std_string_Reallocate_grow_by(void** Src, unsigned long long extraSize, long long a3, char character);  // 140115710
extern "C" const void** std_string_Reallocate_grow_by_append(const void** Src, unsigned long long extraSize, long long a3, const void* text, size_t Size);  // 140115830
extern "C" long long Json_Value_at_7da10(long long** a1, unsigned int idx);  // 140a7da10
extern "C" void Json_StyledWriter_indent(void* self);  // 140a86c50
extern "C" bool Json_StyledWriter_isMultineArray(void* self, void* container);  // 140a87520
extern "C" unsigned int Json_Value_size(void* self);  // 140a8ef90
extern "C" void Json_StyledWriter_unindent(void* self);  // 140a8f880
extern "C" void* Json_StyledWriter_writeCommentAfterValueOnSameLine(char* writer, char* a2);  // 140a92bd0
extern "C" void Json_StyledWriter_writeCommentBeforeValue(Writer* self, char* comment);  // 140a93320
extern "C" const void** Json_StyledWriter_writeIndent(char* self);  // 140a93630
extern "C" void Json_StyledWriter_writeValue(void* self, void* node);  // 140a94cc0
extern "C" void operator_delete_sized(void* p, size_t n);  // 1415a743c

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" __declspec(dllimport) void _wassert(const wchar_t*, const wchar_t*, unsigned int);

extern "C" __m128i DAT_141b5c0d0;

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    size_t size;
    size_t res;

    __forceinline StdString(const char* s, size_t n) {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline ~StdString() {
        if (res >= 0x10) {
            size_t sz = res + 1;
            void* p = ptr;
            if (sz >= 0x1000) {
                sz += 0x27;
                void* orig = *((void**)p - 1);
                if ((uintptr_t)((char*)p - (char*)orig - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = orig;
            }
            operator_delete_sized(p, sz);
        }
    }

    __forceinline const char* c_str() const {
        return res >= 0x10 ? ptr : buf;
    }

    __forceinline char* data() {
        return res >= 0x10 ? ptr : buf;
    }

    __forceinline void append(const StdString& other) {
        std_string_append_14530((u64*)this, other.c_str(), other.size);
    }

    __forceinline void append_cstr2(const char* s) {
        if (res - size < 2) {
            std_string_Reallocate_grow_by_append((const void**)this, 2, 0, s, 2);
        } else {
            size_t old = size;
            size = old + 2;
            char* d = data() + old;
            memmove(d, s, 2);
            d[2] = 0;
        }
    }

    __forceinline void push_back_comma() {
        if (size < res) {
            size_t old = size;
            size = old + 1;
            *(uint16_t*)(data() + old) = 0x2c;
        } else {
            std_string_Reallocate_grow_by((void**)this, 1, 0, ',');
        }
    }
};

struct StyledWriterLayout {
    void* vftable;
    StdString* begin;
    StdString* end;
    StdString* cap;
    StdString doc;
    StdString indentStr;
    uint64_t rightMargin;
    bool addChildValues;
};

__forceinline void writeIndent(StyledWriterLayout* self) {
    size_t sz = self->doc.size;
    if (sz != 0) {
        char last = self->doc.data()[sz - 1];
        if (last == ' ')
            return;
        if (last != '\n')
            std_string_add_char(&self->doc, '\n');
    }
    self->doc.append(self->indentStr);
}

__forceinline void pushValue(StyledWriterLayout* self, const StdString& val) {
    if (self->addChildValues) {
        if (self->cap == self->end) {
            std_vector_std_string_Emplace_reallocate_0e7e0((Vec*)&self->begin, (char*)self->end, &val);
        } else {
            std_string_ctor_0cbc0((u64*)self->end, (u64*)&val);
            self->end += 1;
        }
    } else {
        self->doc.append(val);
    }
}

}  // namespace

extern "C" void sub_140a920b0(StyledWriterLayout* self /* src: GUESS (medium) */, long long** array /* src: GUESS (high) */) {
    unsigned int size = Json_Value_size(array);
    if (!size) {
        StdString s("[]", 2);
        pushValue(self, s);
        return;
    }

    if (Json_StyledWriter_isMultineArray(self, array)) {
        {
            StdString s("[", 1);
            Json_StyledWriter_writeIndent((char*)self);
            self->doc.append(s);
        }
        Json_StyledWriter_indent(self);
        StdString* beg = self->begin;
        StdString* end = self->end;
        unsigned int i = 0;
        while (true) {
            char* elem = (char*)Json_Value_at_7da10(array, i);
            Json_StyledWriter_writeCommentBeforeValue((Writer*)self, elem);
            if (beg != end) {
                StdString* item = &self->begin[i];
                writeIndent(self);
                self->doc.append(*item);
            } else {
                writeIndent(self);
                Json_StyledWriter_writeValue(self, elem);
            }
            if (++i == size) {
                Json_StyledWriter_writeCommentAfterValueOnSameLine((char*)self, elem);
                break;
            }
            self->doc.push_back_comma();
            Json_StyledWriter_writeCommentAfterValueOnSameLine((char*)self, elem);
        }
        Json_StyledWriter_unindent(self);
        {
            StdString s("]", 1);
            writeIndent(self);
            self->doc.append(s);
        }
    } else {
        if ((uintptr_t)(self->end - self->begin) != size) {
            _wassert(L"childValues_.size() == size", L"e:\\skyrim10\\sdk10\\jsoncpp\\src\\lib_json\\jsoncpp.cpp", 0x1133u);
        }
        self->doc.append_cstr2("[ ");
        for (unsigned int i = 0; i < size; ++i) {
            if (i != 0) {
                self->doc.append_cstr2(", ");
            }
            self->doc.append(self->begin[i]);
        }
        self->doc.append_cstr2(" ]");
    }
}
