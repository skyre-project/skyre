// name: bnet::WebSocket::LogConnectRequest  // src: GUESS (confidence: high) (logs WebSocket connect request and headers (masking x-bnet-key and x-session-token))
// sub_141468c30: logs WebSocket connect request and headers (masking x-bnet-key and x-session-token)
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141468c30_formattedLine: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141468c30_formattedLine {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141468c30_formattedLine) == 0x18, "Struct_141468c30_formattedLine layout");
}

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" size_t bnet_StringLength(const char* s);  // 14128eb90
extern "C" void bnet_MemCompare();  // 14128ec60
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void* FixedString_Format_d7100(void* self, const char* format, ...);  // 1413d7100
extern "C" void FixedString_Append_63bc0(char* self, const char* text, uint64_t length);  // 141463bc0
extern "C" void FixedString_Append_63cd0(char* self, const char* text, unsigned long long length);  // 141463cd0
extern "C" void* FixedString_32_Assign_Wide(void* dst, const void* src, uint64_t maxLen);  // 14146c150
extern "C" void* FixedString_128_FixedString_Wide(void* dst, const void* src, uint64_t maxLen);  // 14146c960
extern "C" long long bnet_FixedText1024_Format(char* self, const char* fmt, ...);  // 14146e150
extern "C" long long bnet_FixedText200_Format(long long self, char* format, ...);  // 14146e1d0
extern "C" int crt_memcpy_s_6e6c0(void* to, size_t room, const void* from, size_t size);  // 14146e6c0

extern "C" unsigned int DAT_1420d5020;

namespace {

template <size_t N>
struct FixedStr {
    void* vft;
    uint64_t len;
    char buf[N];
};

struct HeaderEntry {
    const wchar_t* key;
    uint64_t keyLen;
    const wchar_t* val;
    uint64_t valLen;
};

struct HeaderList {
    HeaderEntry* data;
    uint64_t count;
};

}  // namespace

extern "C" void sub_141468c30(void* logSink /* src: GUESS (medium) */, const wchar_t* host /* src: GUESS (medium) */, const wchar_t* path /* src: GUESS (medium) */, const HeaderList* a4) {
    (void)logSink;
    FixedStr<1024> logBuf;
    logBuf.len = 0;
    logBuf.buf[0] = 0;
    bnet_FixedText1024_Format((char*)&logBuf, "Websocket - Sending Connect request: %ls%ls", host, path);

    HeaderEntry* cur = a4->data;
    HeaderEntry* end = cur + a4->count;
    for (; cur != end; ++cur) {
        const wchar_t* wkey = cur->key;
        FixedStr<32> keyStr;
        keyStr.len = 0;
        keyStr.buf[0] = 0;
        FixedString_32_Assign_Wide(&keyStr, wkey, 0x20);

        const wchar_t* wval = cur->val;
        FixedStr<128> valStr;
        valStr.len = 0;
        valStr.buf[0] = 0;
        FixedString_128_FixedString_Wide(&valStr, wval, 0x80);

        size_t n1 = bnet_StringLength("x-bnet-key") + 1;
        if (n1 >= keyStr.len + 1)
            n1 = keyStr.len + 1;

        bool mask = (memcmp(keyStr.buf, "x-bnet-key", n1) == 0);
        if (!mask) {
            size_t n2 = bnet_StringLength("x-session-token") + 1;
            if (n2 >= keyStr.len + 1)
                n2 = keyStr.len + 1;
            mask = (memcmp(keyStr.buf, "x-session-token", n2) == 0);
        }

        const Struct_141468c30_formattedLine* formattedLine;
        if (!mask) {
            FixedStr<208> lineFull;
            lineFull.len = 0;
            lineFull.buf[0] = 0;
            formattedLine = (Struct_141468c30_formattedLine*)bnet_FixedText200_Format((long long)&lineFull, "\n\tHeader: %s: %s", keyStr.buf, valStr.buf);
        } else {
            FixedStr<16> shortVal;
            shortVal.len = 0;
            shortVal.buf[0] = 0;
            crt_memcpy_s_6e6c0(shortVal.buf, 8, valStr.buf, 8);
            shortVal.len += 8;
            shortVal.buf[shortVal.len] = 0;

            size_t dotsLen = bnet_StringLength("...");
            FixedString_Append_63bc0((char*)&shortVal, "...", dotsLen);

            FixedStr<64> lineMasked;
            lineMasked.len = 0;
            lineMasked.buf[0] = 0;
            formattedLine = (Struct_141468c30_formattedLine*)FixedString_Format_d7100(&lineMasked, "\n\tHeader: %s: %s", keyStr.buf, shortVal.buf);
        }

        FixedString_Append_63cd0((char*)&logBuf, (const char*)&formattedLine->text, formattedLine->length);
    }

    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
            bnet_Log_BDK_Network_f8170((void*)1, "WebSocket - \n%s", logBuf.buf);
        }
        if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
            bnet_ReportLog_bdk_network_f81e0((void*)1, "WebSocket - \n%s", logBuf.buf);
        }
    }
}
