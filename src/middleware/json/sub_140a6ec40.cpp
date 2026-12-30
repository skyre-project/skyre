// name: ContentCatalog::ReadFile  // src: GUESS (confidence: medium) (open file stream from a1+0x108 (or default path), read into string, dispatch on success)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a6ec40: open file stream from a1+0x108 (or default path), read into string, dispatch on success
#include "types/Struct_140a6eb30.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void Json_Value_ctor_7be50(void* p, int z);  // 140a7be50
extern "C" void std_basic_ifstream_char_ctor(void* f, const char* name, int a, int b, int c);  // 140a74180
extern "C" void Json_CharReaderBuilder_ctor(void* p);  // 140a7b100
extern "C" bool Json_parseFromStream(void* a, void* b, void* c, void* d, int e);  // 140a88ea0
extern "C" void Json_CharReaderBuilder_dtor(void* p);  // 140a7c650
extern "C" void* std_basic_filebuf_close(void* p);  // 140a74ef0
extern "C" void std_basic_filebuf_char_dtor(void* p);  // 140a74560
extern "C" void ContentCatalog_Load(Struct_140a6eb30* p);
extern "C" bool sub_140a6efd0(char* a, void* b);
extern "C" bool ContentCatalog_CheckVersion(char* a, void* b);  // 140a6fc50
extern "C" void Json_Value_dtor(char* v) noexcept;  // 140a7cbd0
extern "C" bool Json_Value_isNull(char* a);  // 140a876a0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b5c0d0[];
extern "C" char DAT_1419b3f48[];
extern "C" void* DAT_1417c8580;
extern "C" void* DAT_1417c8620;
extern "C" void* DAT_1417c8628;
extern "C" void* DAT_1417c8790;
extern "C" void* DAT_1417c8ed8;

namespace {
struct Str {
    union {
        char* p;
        char buf[16];
    };
    unsigned long long size;
    unsigned long long cap;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140a6ec40(Struct_140a6eb30* self /* src: GUESS (medium) */) {
    char buffer[40];
    char builder[48];
    char stream[0x110];
    Str s;
    bool result;
    const char* unk108;

    Json_Value_ctor_7be50(buffer, 0);
    unk108 = str_Empty_19;
    if (self->catalogPath)
        unk108 = (const char*)self->catalogPath;
    std_basic_ifstream_char_ctor(stream, unk108, 1, 0x40, 1);
    result = ((bool (*)(void*))import_good_ios_base_std_QEBA_NXZ)(stream + *(int*)(*(char**)stream + 4));
    if (result) {
        Json_CharReaderBuilder_ctor(builder);
        _mm_storeu_si128((__m128i*)&s.size, _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
        s.buf[0] = 0;
        result = Json_parseFromStream(builder, stream, buffer, &s, 1);
        if (s.cap >= 0x10) {
            char* q = s.p;
            unsigned long long n = s.cap + 1;
            if (n >= 0x1000) {
                n += 0x27;
                q = *(char**)(s.p - 8);
                if ((unsigned long long)(s.p - q - 8) > 0x1f)
                    ((void (*)())import_invalid_parameter_noinfo_noreturn)();
            }
            operator_delete_sized(q, n);  // retail passes (q, n); this called it with no arguments (freed whatever rcx held)
        }
        _mm_storeu_si128((__m128i*)&s.size, _mm_load_si128((const __m128i*)kInt4_0_0_f_0));
        s.buf[0] = 0;
        Json_CharReaderBuilder_dtor(builder);
    }
    if (!std_basic_filebuf_close(stream + 0x10))
        ((void (*)(void*, int, int))import_setstate_basic_ios_DU_char_traits_D_std_std_QEAAXH_N_Z)(stream + *(int*)(*(char**)stream + 4), 2, 0);
    *(void**)(stream + *(int*)(*(char**)stream + 4)) = std_basic_ifstream_char_std_char_traits_char_vftable_at_b0;
    *(int*)(stream + *(int*)(*(char**)stream + 4) - 4) = *(int*)(*(char**)stream + 4) - 0xB0;  // retail v10+off+0x2c == stream+off-4 (adjacent frame objects)
    std_basic_filebuf_char_dtor(stream + 0x10);
    ((void (*)(void*))import_1_basic_istream_DU_char_traits_D_std_std_UEAA_XZ)(stream + 0x18);
    ((void (*)(void*))import_1_basic_ios_DU_char_traits_D_std_std_UEAA_XZ)(stream + 0xB0);
    if (result && !Json_Value_isNull(buffer) && (sub_140a6efd0((char*)self, buffer) || ContentCatalog_CheckVersion((char*)self, buffer))) {
        ContentCatalog_Load(self);
    }
    Json_Value_dtor(buffer);
    return result;
}
