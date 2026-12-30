// name: Json::Value::toStyledString  // src: GUESS (confidence: high) (Json::Value::toStyledString (serializes Json::Value via Json::StyledWriter))
// sub_140a8f610: Json::Value::toStyledString (serializes Json::Value via Json::StyledWriter)
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

typedef unsigned long long u64;
struct Writer;

extern "C" char vtbl_1419b5a70[];
extern "C" char DAT_141b58020[];
extern "C" __m128i DAT_141b5c0d0;

extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" long long* std_string_assign_0d1b0(long long* self, const void* src, unsigned long long n);  // 14010d1b0
extern "C" const void** std_string_Reallocate_grow_by_append(const void** Src, unsigned long long extraSize, long long a3, const void* text, size_t Size);  // 140115830
extern "C" void** Json_StyledWriter_dtor_7cb00(unsigned long long* self);  // 140a7cb00
extern "C" void* Json_StyledWriter_writeCommentAfterValueOnSameLine(char* writer, char* a2);  // 140a92bd0
extern "C" void Json_StyledWriter_writeCommentBeforeValue(Writer* self, char* comment);  // 140a93320
extern "C" void Json_StyledWriter_writeValue(void* self, char* node);  // 140a94cc0

namespace {

struct StdString {
    union {
        char buf[16];
        char* ptr;
    };
    u64 size;
    u64 res;
};

struct StyledWriter {
    void* vftable;
    u64 childValues_proxy;
    __m128i childValues_vec;
    StdString document;
    StdString indentString;
    int rightMargin;
    int indentSize;
    char addChildValues;

    __forceinline StyledWriter() {
        vftable = vtbl_1419b5a70;
        childValues_proxy = 0;
        childValues_vec = _mm_setzero_si128();
        __m128i init = _mm_load_si128(&kInt4_0_0_f_0);
        *(__m128i*)&document.size = init;
        document.buf[0] = 0;
        *(__m128i*)&indentString.size = init;
        indentString.buf[0] = 0;
        rightMargin = 0x4A;
        indentSize = 3;
        addChildValues = 0;
        std_string_assign_0d1b0((long long*)&document, str_Empty_19, 0);
        addChildValues = 0;
        std_string_assign_0d1b0((long long*)&indentString, str_Empty_19, 0);
    }

    __forceinline ~StyledWriter() {
        Json_StyledWriter_dtor_7cb00((unsigned long long*)this);
    }
};

}  // namespace

extern "C" u64* sub_140a8f610(char* root /* src: GUESS (medium) */, u64* result /* src: GUESS (medium) */) {
    StyledWriter writer;

    Json_StyledWriter_writeCommentBeforeValue((Writer*)&writer, root);
    Json_StyledWriter_writeValue(&writer, root);
    Json_StyledWriter_writeCommentAfterValueOnSameLine((char*)&writer, root);

    u64 sz = writer.document.size;
    u64 cap = writer.document.res;
    if (cap - sz >= 1) {
        writer.document.size = sz + 1;
        char* dst = writer.document.buf;
        if (cap >= 0x10)
            dst = writer.document.ptr;
        dst += sz;
        memmove(dst, "\n", 1);
        dst[1] = 0;
    } else {
        std_string_Reallocate_grow_by_append((const void**)&writer.document, 1, 0, "\n", 1);
    }

    std_string_ctor_0cbc0(result, (u64*)&writer.document);
    return result;
}
