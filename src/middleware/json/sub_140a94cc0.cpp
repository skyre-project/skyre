// name: Json::StyledWriter::writeValue  // src: GUESS (confidence: high) (jsoncpp (linked into SkyrimSE, path strings e:\skyrim10\sdk10\jsoncpp\...); assert text and shape match the jsoncpp function)
// Json::StyledWriter::writeValue (sub_140a94cc0)
#include "types/Json__StyledWriter.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a94cc0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a94cc0_a2 {
    char* stringChars;                        // 00  src: GUESS (medium)
    unsigned int typeFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a94cc0_a2) == 0x10, "Struct_140a94cc0_a2 layout");
}

typedef uint64_t u64;
struct Vec;
struct Writer;

extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(Vec* v, char* where, const void* val);  // 14010e7e0
extern "C" void DestroyStringRange(long long* first, long long* last);  // 14010ea70
extern "C" void* std_string_add_char(void* p, char c);  // 140113fe0
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" const void** std_string_Reallocate_grow_by_append(const void** Src, unsigned long long extraSize, long long a3, const void* text, size_t Size);  // 140115830
extern "C" char Json_Value_asBool(char* self);  // 140a80060
extern "C" double Json_Value_asDouble(char* self);  // 140a802e0
extern "C" long long Json_Value_asInt64(char* self);  // 140a805c0
extern "C" unsigned long long Json_Value_asUInt64(char* self);  // 140a80e40
extern "C" long long* Json_Value_find(long long** self, const char* key, const char* end);  // 140a844e0
extern "C" unsigned long long* Json_Value_getMemberNames(char* self, unsigned long long* a2);  // 140a85cf0
extern "C" void Json_StyledWriter_indent(char* self);  // 140a86c50
extern "C" void** Json_StyledWriter_pushValue(Json__StyledWriter* self, void** a2);  // 140a897c0
extern "C" void Json_StyledWriter_unindent(char* self);  // 140a8f880
extern "C" long long* Json_valueToQuotedString(long long* quoted, const char* text);  // 140a8ff20
extern "C" long long* EscapeJsonString(long long* out, const char* text, unsigned long long len);  // 140a907f0
extern "C" long long* Json_valueToString_91120(long long* result, double d);  // 140a91120
extern "C" long long* Json_valueToString_91220(long long* result, long long value);  // 140a91220
extern "C" long long* Json_valueToString_91320(long long* result, unsigned long long value);  // 140a91320
extern "C" void Json_StyledWriter_writeArrayValue(char* self, char* array);  // 140a920b0
extern "C" void* Json_StyledWriter_writeCommentAfterValueOnSameLine(char* writer, char* a2);  // 140a92bd0
extern "C" void Json_StyledWriter_writeCommentBeforeValue(Writer* self, char* comment);  // 140a93320
extern "C" const void** Json_StyledWriter_writeIndent(char* self);  // 140a93630
extern "C" void sub_140a94cc0(Json__StyledWriter* self, Struct_140a94cc0_a2* node);
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" __m128i DAT_141b5c0d0;
extern "C" char DAT_141b58020[];
extern "C" char* DAT_14325a7f0;

namespace {

struct StdStr {
    union {
        char* ptr;
        char buf[16];
    };
    u64 size;
    u64 res;

    __forceinline StdStr() {}

    __forceinline void init_cstr(const char* s, u64 len) {
        *(__m128i*)&size = _mm_load_si128(&kInt4_0_0_f_0);
        buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, len);
    }

    __forceinline const char* c_str() const {
        return res >= 0x10 ? ptr : buf;
    }

    __forceinline ~StdStr() {
        u64 r = res;
        if (r >= 0x10) {
            u64 sz = r + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((u64)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

struct StrVec {
    StdStr* first;
    StdStr* last;
    StdStr* end;

    __forceinline StrVec() {}

    __forceinline ~StrVec() {
        StdStr* f = first;
        StdStr* l = last;
        if (f) {
            DestroyStringRange((long long*)f, (long long*)l);
            u64 sz = ((u64)end - (u64)f) & ~(u64)0x1f;
            char* p = (char*)f;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = ((char**)p)[-1];
                if ((u64)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

__forceinline void pushValue(char* writer, StdStr& s) {
    if (*(char*)(writer + 0x68)) {
        char* cur = *(char**)(writer + 0x10);
        if (*(char**)(writer + 0x18) == cur) {
            std_vector_std_string_Emplace_reallocate_0e7e0((Vec*)(writer + 8), cur, &s);
        } else {
            std_string_ctor_0cbc0((u64*)cur, (u64*)&s);
            *(u64*)(writer + 0x10) += 0x20;
        }
    } else {
        std_string_append_14530((u64*)(writer + 0x20), s.c_str(), s.size);
    }
}

__forceinline void writeWithIndent(char* writer, StdStr& s) {
    Json_StyledWriter_writeIndent(writer);
    std_string_append_14530((u64*)(writer + 0x20), s.c_str(), s.size);
}

}  // namespace

extern "C" void sub_140a94cc0(Json__StyledWriter* self /* src: GUESS (medium) */, Struct_140a94cc0_a2* node /* src: GUESS (high) */) {
    int type = (signed char)*(char*)&node->typeFlags;
    switch (type) {
    case 0: {
        StdStr s;
        s.init_cstr("null", 4);
        pushValue((char*)self, s);
        break;
    }
    case 1: {
        StdStr s;
        long long v = Json_Value_asInt64((char*)node);
        long long* r = Json_valueToString_91220((long long*)&s, v);
        Json_StyledWriter_pushValue(self, (void**)r);
        break;
    }
    case 2: {
        StdStr s;
        unsigned long long v = Json_Value_asUInt64((char*)node);
        long long* r = Json_valueToString_91320((long long*)&s, v);
        Json_StyledWriter_pushValue(self, (void**)r);
        break;
    }
    case 3: {
        StdStr s;
        double v = Json_Value_asDouble((char*)node);
        long long* r = Json_valueToString_91120((long long*)&s, v);
        Json_StyledWriter_pushValue(self, (void**)r);
        break;
    }
    case 4: {
        const char* cstr;
        if ((char)type == 4 && (cstr = node->stringChars) != nullptr) {
            u64 len;
            if ((node->typeFlags >> 8) & 1) {
                unsigned int l = *(const unsigned int*)cstr;
                cstr += 4;
                len = (unsigned int)((cstr + l) - cstr);
            } else {
                len = -1;
                do {
                    ++len;
                } while (cstr[len] != 0);
            }
            StdStr s;
            long long* r = EscapeJsonString((long long*)&s, cstr, len);
            Json_StyledWriter_pushValue(self, (void**)r);
        } else {
            StdStr s;
            s.init_cstr(str_Empty_19, 0);
            pushValue((char*)self, s);
        }
        break;
    }
    case 5: {
        char b = Json_Value_asBool((char*)node);
        const char* str = b ? "true" : "false";
        StdStr s;
        *(__m128i*)&s.size = _mm_load_si128(&kInt4_0_0_f_0);
        s.buf[0] = 0;
        u64 len = -1;
        do {
            ++len;
        } while (str[len] != 0);
        std_string_assign_0d1b0((long long*)&s, str, len);
        Json_StyledWriter_pushValue(self, (void**)&s);
        break;
    }
    case 6: {
        Json_StyledWriter_writeArrayValue((char*)self, (char*)node);
        break;
    }
    case 7: {
        StrVec members;
        Json_Value_getMemberNames((char*)node, (unsigned long long*)&members);
        StdStr* it = members.first;
        StdStr* end = members.last;
        if (it == end) {
            StdStr s;
            s.init_cstr("{}", 2);
            pushValue((char*)self, s);
        } else {
            {
                StdStr s;
                s.init_cstr("{", 1);
                writeWithIndent((char*)self, s);
            }
            Json_StyledWriter_indent((char*)self);
            char* childValue;
            for (;;) {
                const char* nameStart = it->c_str();
                const char* nameEnd = it->c_str() + it->size;
                childValue = (char*)Json_Value_find((long long**)node, nameStart, nameEnd);
                if (!childValue) {
                    childValue = Json_Value_nullRef;
                }
                Json_StyledWriter_writeCommentBeforeValue((Writer*)self, childValue);
                {
                    StdStr quoted;
                    StdStr* r = (StdStr*)Json_valueToQuotedString((long long*)&quoted, it->c_str());
                    writeWithIndent((char*)self, *r);
                }
                u64 curSize = self->unk30;
                u64 curRes = self->unk38;
                if (curRes - curSize < 3) {
                    std_string_Reallocate_grow_by_append((const void**)&self->outputText, 3, 0, " : ", 3);
                } else {
                    self->unk30 = curSize + 3;
                    char* dst = (char*)&self->outputText;
                    if (curRes >= 0x10) {
                        dst = (char*)self->outputText;
                    }
                    memmove(dst + curSize, " : ", 3);
                    dst[curSize + 3] = 0;
                }
                sub_140a94cc0(self, (Struct_140a94cc0_a2*)childValue);
                ++it;
                if (it == members.last) {
                    break;
                }
                std_string_add_char(&self->outputText, ',');
                Json_StyledWriter_writeCommentAfterValueOnSameLine((char*)self, childValue);
            }
            Json_StyledWriter_writeCommentAfterValueOnSameLine((char*)self, childValue);
            Json_StyledWriter_unindent((char*)self);
            {
                StdStr s;
                s.init_cstr("}", 1);
                writeWithIndent((char*)self, s);
            }
        }
        break;
    }
    default:
        break;
    }
}
