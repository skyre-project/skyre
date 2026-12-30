// name: bnet::Legal::ConvertLanguage  // src: GUESS (confidence: high) (ConvertLanguage JSON field parser)
// sub_1414719d0: ConvertLanguage JSON field parser
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414719d0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414719d0_a4 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414719d0_a4) == 0x18, "Struct_1414719d0_a4 layout");
}

extern "C" char DAT_141b58020;
extern "C" unsigned int DAT_1420d5040;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" void FixedString_Append_71740(unsigned long long* self, const char* text, unsigned long long length);  // 141471740
extern "C" int bnet_ParseLanguage(const char* s);  // 141301ba0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" bool bnet_Logger_IsMuted(unsigned int a, int b);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" bool bnet_Logger_GoesToReport(int a, unsigned int b);  // 14128c1a0
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0

namespace {
struct StrView {
    const char* ptr;
    unsigned long long len;
};

struct TempStr {
    char* data;
    char* end;
    char* cap;
    unsigned long long len;
    char inline_buf[16];

    ~TempStr() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }
};
}

extern "C" void sub_1414719d0(void* node /* src: GUESS (medium) */, int* language /* src: GUESS (medium) */, uint64_t* status /* src: GUESS (medium) */, Struct_1414719d0_a4* error /* src: GUESS (medium) */) {
    StrView sv;
    sv.ptr = nullptr;
    sv.len = 0;

    if (bnet_JsonNode_ReadStringView(node, &str_Empty_19, (unsigned long long*)&sv) == 0) {
        TempStr s;
        s.data = nullptr;
        s.cap = nullptr;
        s.len = 0;
        s.inline_buf[0] = 0;
        s.end = nullptr;

        FixedString_Append_71740((unsigned long long*)&s, sv.ptr, sv.len);

        const char* cstr = s.inline_buf;
        if (s.cap != s.data)
            cstr = s.data;

        *language = bnet_ParseLanguage(cstr);
    } else {
        *status = 0x1000000010000ULL;
        error->unk08 = 0;
        error->unk10 = 0;
        unsigned long long len = bnet_StringLength("\"language\" could not be parsed successfully");
        FixedString_Append_8baf0((char*)error, "\"language\" could not be parsed successfully", len);
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkInternal) <= 1) {
                bnet_Log_BDK_Internal((void*)1, "JSON response error in ConvertLanguage: \"language\" could not be parsed successfully");
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in ConvertLanguage: \"language\" could not be parsed successfully");
            }
        }
    }
}
