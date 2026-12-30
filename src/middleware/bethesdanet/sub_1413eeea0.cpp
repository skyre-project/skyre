// name: bnet::Json::ReadStringMember  // src: GUESS (confidence: high) (JSON "get string member" for the BDK response parser. a1 = {context name, json, error-out, msg buf}; looks up key a2 via bnet::JsonNode::ReadStringView)
// sub_1413eeea0: JSON "get string member" for the BDK response parser. a1 = {context name, json, error-out, msg buf};
// looks up key a2 via sub_1413e71d0, reports "null/not found/invalid in JSON" errors (a4 = tolerate missing,
// a5 = tolerate null) and otherwise unescapes the value text into the fixed string a3 (capacity 0x4f).
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413eeea0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413eeea0_a3 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413eeea0_a3) == 0x10, "Struct_1413eeea0_a3 layout");
}

extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" long long UnescapeJsonUnicode_Append_f3de0(unsigned char* text, long long textLength, char* a3);  // 1413f3de0
extern "C" void FixedString_WarnUnless_720d0(void* a1, char condition, const char* message);  // 1412720d0
extern "C" int crt_memcpy_s_06000(void* to, size_t room, const void* from, size_t size);  // 141406000
extern "C" int DAT_1420d5040;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1413eeea0(const char** context /* src: GUESS (high) */, char* memberName /* src: GUESS (high) */, Struct_1413eeea0_a3* out /* src: GUESS (high) */, char optional /* src: GUESS (low) */, char nullable /* src: GUESS (low) */) {
    unsigned long long span[2] = {0, 0};
    int status = bnet_JsonNode_ReadStringView((void*)context[1], memberName, &span[0]);
    if (status) {
        if (status == 0x22) {
            if (nullable)
                return 0;
            FixedText512_Format((char*)context[3], "%s: \"%s\" was null in JSON", *context, memberName);
        } else {
            if (optional)
                return 0;
            const char* contextName = *context;
            char* buf = (char*)context[3];
            if (status == 0x21) {
                FixedText512_Format(buf, "%s: \"%s\" not found in JSON", contextName, memberName);
                *(unsigned long long*)context[2] = 0x1000000010001ULL;
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned)g_bnet_LogCategory_BdkInternal) <= 1)
                        bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", *context, memberName);
                    if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                        bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", *context, memberName);
                }
                return 0;
            }
            FixedText512_Format(buf, "%s: \"%s\" was invalid in JSON", contextName, memberName);
        }
        *(unsigned long long*)context[2] = 0x1000000010002ULL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned)g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", context[3] + 0x10);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", context[3] + 0x10);
        }
        return 0;
    }
    unsigned char* p = (unsigned char*)span[0];
    unsigned char* end = p + span[1];
    bool esc = false;
    char outCh;
    for (; p != end; ++p) {
        char ch = *p;
        if (esc) {
            if (ch == 'u') {
                p += UnescapeJsonUnicode_Append_f3de0(p - 1, 6, (char*)out) - 2;
                esc = false;
                continue;
            }
            esc = false;
            switch (ch) {
            case '"': outCh = '"'; break;
            case '/': outCh = '/'; break;
            case '\\': outCh = '\\'; break;
            case 'n': outCh = '\n'; break;
            case 'r': outCh = '\r'; break;
            case 't': outCh = '\t'; break;
            default: outCh = ' '; break;
            }
        } else {
            if (ch == '\\') {
                esc = true;
                continue;
            }
            outCh = ch;
        }
        FixedString_WarnUnless_720d0(out, 1, "Source is bigger than available space on buffer");
        unsigned long long len = out->length;
        unsigned long long n = 0x4f - len;
        if (n > 1)
            n = 1;
        crt_memcpy_s_06000((char*)out + len + 0x10, n, &outCh, n);
        out->length += n;
        ((char*)out)[out->length + 0x10] = 0;
    }
    return 1;
}
