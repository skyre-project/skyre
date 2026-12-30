// name: bnet::Json::ReadString  // src: GUESS (confidence: high) (JSON field-to-string reader and unescaper)
// sub_1413ede40: JSON field-to-string reader and unescaper.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413ede40_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413ede40_a3 {
    unsigned char _pad_0[0x8];
    long long length;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1413ede40_a3) == 0x10, "Struct_1413ede40_a3 layout");
}

extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" long long UnescapeJsonUnicode_Append_f34b0(char* a1, long long a2, char* a3, ...);  // 1413f34b0
extern "C" void FixedString_WarnUnless_5a2a0(void* a1, bool condition, const char* message);  // 14125a2a0
extern "C" int crt_memcpy_s_06000(void* to, size_t room, const void* from, size_t size);  // 141406000
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" char bnet_Logger_IsMuted(unsigned id, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" int bnet_Logger_GetCategoryLevel(unsigned id);  // 14128c340
extern "C" char bnet_Logger_GoesToReport(int level, unsigned id);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int level, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int level, const char* fmt, ...);  // 1412d7cb0

extern "C" unsigned DAT_1420d5040;
extern "C" char str_141acd350[];
extern "C" char DAT_141b01720[];
extern "C" char DAT_141b01760[];
extern "C" char DAT_141b0fdc8[];
extern "C" char DAT_141b01780[];
extern "C" char DAT_141b01740[];

extern "C" char sub_1413ede40(char** context /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, Struct_1413ede40_a3* dest /* src: GUESS (medium) */, char optional /* src: GUESS (low) */, char nullable /* src: GUESS (low) */) {
    struct {
        char* p;
        long long n;
    } v = {0, 0};
    int rc = bnet_JsonNode_ReadStringView(context[1], path, (unsigned long long*)&v);
    if (!rc) {
        char* p = v.p;
        char esc = 0;
        char* end = p + v.n;
        for (; p != end; ++p) {
            char c = *p;
            char out;
            if (esc) {
                if (c == 0x75) {
                    p = p + UnescapeJsonUnicode_Append_f34b0(p - 1, 6, (char*)dest) - 2;
                    esc = 0;
                    continue;
                }
                esc = 0;
                out = 0x20;
                switch (c) {
                case '"': out = 0x22; break;
                case '/': out = 0x2F; break;
                case 0x5C: out = 0x5C; break;
                case 'n': out = 0xA; break;
                case 'r': out = 0xD; break;
                case 't': out = 9; break;
                default: break;
                }
            } else {
                if (c == 0x5C) {
                    esc = 1;
                    continue;
                }
                out = c;
            }
            char ch = out;
            FixedString_WarnUnless_5a2a0(dest, true, str_SourceIsBiggerThanAvailableSpaceOnBuffer);
            long long len = dest->length;
            unsigned long long n = 0xFF - len;
            if (n > 1) n = 1;
            crt_memcpy_s_06000((char*)dest + len + 0x10, n, &ch, n);
            dest->length += n;
            ((char*)dest)[dest->length + 0x10] = 0;
        }

        return 1;
    }
    if (rc == 0x22) {
        if (!nullable) {
            FixedText512_Format(context[3], str_wasNullInJSON, *context, path);
            goto err33;
        }
    } else if (!optional) {
        const char* name = *context;
        char* log = context[3];
        if (rc == 0x21) {
            FixedText512_Format(log, str_notFoundInJSON, name, path);
            *(long long*)context[2] = 0x1000000010001LL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal(1, str_JSONResponseErrorInNotFound, *context, path);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal(1, str_JSONResponseErrorInNotFound, *context, path);
            }
            return 0;
        }
        FixedText512_Format(log, str_wasInvalidInJSON, name, path);
    err33:
        *(long long*)context[2] = 0x1000000010002LL;
        if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
            if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
                bnet_Log_BDK_Internal(1, str_JSONResponseErrorIn, context[3] + 0x10);
            if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                bnet_ReportLog_bdk_internal(1, str_JSONResponseErrorIn, context[3] + 0x10);
        }
    }
    return 0;
}
