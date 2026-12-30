// name: Json::BuiltStyledStreamWriter::writeValue  // src: FO4_PDB (order: between 140a93630 and 140a93fd0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1496, here 1924)
// sub_140a93840: Json::StyledStreamWriter::writeValue
#include "types/Json__BuiltStyledStreamWriter.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140a93840_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a93840_a2 {
    char* stringChars;                        // 00  src: GUESS (medium)
    unsigned int typeFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140a93840_a2) == 0x10, "Struct_140a93840_a2 layout");
}

typedef unsigned long long u64;
struct Vec;
namespace std {
struct ostream;
}

extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c

extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" char* std_vector_std_string_Emplace_reallocate_0e7e0(Vec* v, char* where, const void* val);  // 14010e7e0
extern "C" void DestroyStringRange(long long* first, long long* last, void* alloc);  // 14010ea70
extern "C" u64* std_string_append_14530(u64* self, const char* ptr, u64 count);  // 140114530
extern "C" long long* std_write_82b80(long long* stream, char* text);  // 140382b80
extern "C" long long* std_write_78a60(long long* stream, unsigned char a2);  // 140a78a60
extern "C" std::ostream* std_Insert_string(std::ostream* os, const char* s, size_t n);  // 140a7a870
extern "C" char Json_Value_asBool(char* self);  // 140a80060
extern "C" double Json_Value_asDouble(char* self);  // 140a802e0
extern "C" long long Json_Value_asInt64(char* self);  // 140a805c0
extern "C" unsigned long long Json_Value_asUInt64(char* self);  // 140a80e40
extern "C" long long* Json_Value_find(long long** self, const char* key, const char* end);  // 140a844e0
extern "C" unsigned long long* Json_Value_getMemberNames(char* self, unsigned long long* a2);  // 140a85cf0
extern "C" void* Json_BuiltStyledStreamWriter_pushValue(Json__BuiltStyledStreamWriter* self, unsigned long long* a2);  // 140a896f0
extern "C" void Json_BuiltStyledStreamWriter_unindent(void* self);  // 140a8f7a0
extern "C" long long* EscapeJsonString(long long* out, const char* text, unsigned int len);  // 140a907f0
extern "C" long long* Json_valueToString_91120(long long* result, double d);  // 140a91120
extern "C" long long* Json_valueToString_91220(long long* result, long long value);  // 140a91220
extern "C" long long* Json_valueToString_91320(long long* result, unsigned long long value);  // 140a91320
extern "C" void Json_BuiltStyledStreamWriter_writeArrayValue(char* self, char* value);  // 140a91800
extern "C" void Json_BuiltStyledStreamWriter_writeValue_92680(Json__BuiltStyledStreamWriter* self, void* a2);  // 140a92680
extern "C" void Json_BuiltStyledStreamWriter_writeCommentBeforeValue(void* a1, void* valueParam);  // 140a92fa0
extern "C" void sub_140a93840(Json__BuiltStyledStreamWriter* self, Struct_140a93840_a2* node);
extern "C" void* Json_BuiltStyledStreamWriter_writeWithIndent(Json__BuiltStyledStreamWriter* self, unsigned long long* a2);  // 140a95510

extern "C" void* DAT_14325a7f0;

namespace {

struct StdStr {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;

    __forceinline StdStr() {}

    __forceinline StdStr(const char* s, u64 n) {
        size = 0;
        res = 15;
        buf[0] = 0;
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline StdStr(const char* s) {
        size = 0;
        res = 15;
        buf[0] = 0;
        u64 n = -1;
        do {
            ++n;
        } while (s[n] != 0);
        std_string_assign_0d1b0((long long*)this, s, n);
    }

    __forceinline ~StdStr() noexcept {
        if (res >= 0x10) {
            u64 sz = res + 1;
            char* p = ptr;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((u64)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }

    __forceinline const char* c_str() const {
        return res >= 0x10 ? ptr : buf;
    }
};

struct StdVec {
    StdStr* first;
    StdStr* last;
    StdStr* end;
    u64 pad;

    __forceinline StdVec() {}

    __forceinline ~StdVec() noexcept {
        StdStr* f = first;
        if (f) {
            DestroyStringRange((long long*)f, (long long*)last, this);
            u64 sz = ((u64)end - (u64)f) & (u64)-0x20LL;
            char* p = (char*)f;
            char* orig = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                p = *((char**)p - 1);
                if ((u64)(orig - p - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, sz);
        }
    }
};

__forceinline void WriteWithIndent(char* a1, StdStr& s) {
    if (a1[0xD8] & 1) {
        char* last = *(char**)(a1 + 0x18);
        if (*(char**)(a1 + 0x20) == last) {
            std_vector_std_string_Emplace_reallocate_0e7e0((Vec*)(a1 + 0x10), last, &s);
        } else {
            std_string_ctor_0cbc0((u64*)last, (u64*)&s);
            *(u64*)(a1 + 0x18) += 0x20;
        }
    } else {
        std_Insert_string(*(std::ostream**)(a1 + 8), s.c_str(), s.size);
    }
}

}  // namespace

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140a93840(Json__BuiltStyledStreamWriter* self /* src: GUESS (medium) */, Struct_140a93840_a2* node /* src: GUESS (high) */) {
    switch ((signed char)*(char*)&node->typeFlags) {
    case 0:
        Json_BuiltStyledStreamWriter_pushValue(self, (u64*)&self->unk98);
        break;
    case 1: {
        StdStr tmp;
        long long v = Json_Value_asInt64((char*)node);
        long long* s = Json_valueToString_91220((long long*)&tmp, v);
        Json_BuiltStyledStreamWriter_pushValue(self, (u64*)s);
        break;
    }
    case 2: {
        StdStr tmp;
        u64 v = Json_Value_asUInt64((char*)node);
        long long* s = Json_valueToString_91320((long long*)&tmp, v);
        Json_BuiltStyledStreamWriter_pushValue(self, (u64*)s);
        break;
    }
    case 3: {
        StdStr tmp;
        double v = Json_Value_asDouble((char*)node);
        long long* s = Json_valueToString_91120((long long*)&tmp, v);
        Json_BuiltStyledStreamWriter_pushValue(self, (u64*)s);
        break;
    }
    case 4: {
        const char* str;
        if (*(char*)&node->typeFlags == 4 && (str = node->stringChars) != nullptr) {
            unsigned int len;
            if ((node->typeFlags >> 8) & 1) {
                len = *(const unsigned int*)str;
                str += 4;
            } else {
                u64 n = -1;
                do {
                    ++n;
                } while (str[n] != 0);
                len = n;
            }
            StdStr tmp;
            long long* s = EscapeJsonString((long long*)&tmp, str, len);
            Json_BuiltStyledStreamWriter_pushValue(self, (u64*)s);
        } else {
            StdStr empty("", 0);
            WriteWithIndent((char*)self, empty);
        }
        break;
    }
    case 5: {
        char b = Json_Value_asBool((char*)node);
        StdStr tmp(b ? "true" : "false");
        Json_BuiltStyledStreamWriter_pushValue(self, (u64*)&tmp);
        break;
    }
    case 6:
        Json_BuiltStyledStreamWriter_writeArrayValue((char*)self, (char*)node);
        break;
    case 7: {
        StdVec members;
        Json_Value_getMemberNames((char*)node, (u64*)&members);
        StdStr* it = members.first;
        StdStr* end = members.last;
        if (it == end) {
            StdStr emptyObj("{}", 2);
            WriteWithIndent((char*)self, emptyObj);
        } else {
            {
                StdStr openBrace("{", 1);
                Json_BuiltStyledStreamWriter_writeWithIndent(self, (u64*)&openBrace);
            }
            const char* indentPtr = (const char*)&self->indentUnit;
            if ((u64)self->unk68 >= 0x10) {
                indentPtr = (const char*)self->indentUnit;
            }
            StdStr* indentStr = (StdStr*)&self->indentString;
            std_string_append_14530((u64*)indentStr, indentPtr, self->indentationSize);
            StdStr* cur = it;
            for (;;) {
                const char* nameBegin = (const char*)cur;
                if (cur->res >= 0x10) {
                    nameBegin = cur->ptr;
                }
                u64 len = cur->size;
                const char* lookupBegin = (const char*)cur;
                if (cur->res >= 0x10) {
                    lookupBegin = cur->ptr;
                }
                long long* child = Json_Value_find((long long**)node, lookupBegin, nameBegin + len);
                if (!child) {
                    child = (long long*)Json_Value_nullRef;
                }
                Json_BuiltStyledStreamWriter_writeCommentBeforeValue(self, child);
                {
                    const char* namePtr = cur->c_str();
                    StdStr quoted;
                    long long* s = EscapeJsonString((long long*)&quoted, namePtr, cur->size);
                    Json_BuiltStyledStreamWriter_writeWithIndent(self, (u64*)s);
                }
                StdStr* colon = (StdStr*)&self->unk78;
                std_Insert_string((std::ostream*)self->sout, colon->c_str(), colon->size);
                sub_140a93840(self, (Struct_140a93840_a2*)child);
                cur += 1;
                if (cur == end) {
                    Json_BuiltStyledStreamWriter_writeValue_92680(self, child);
                    break;
                }
                std_write_82b80((long long*)self->sout, ",");
                Json_BuiltStyledStreamWriter_writeValue_92680(self, child);
            }
            Json_BuiltStyledStreamWriter_unindent(self);
            {
                StdStr closeBrace("}", 1);
                if (((char)self->stateFlags & 2) == 0 && (u64)self->indentationSize != 0) {
                    long long* os = std_write_78a60((long long*)self->sout, 0x0A);
                    std_Insert_string((std::ostream*)os, indentStr->c_str(), indentStr->size);
                }
                std_Insert_string((std::ostream*)self->sout, closeBrace.c_str(), closeBrace.size);
                *(char*)&self->stateFlags &= ~2;
            }
        }
        break;
    }
    default:
        break;
    }
}
