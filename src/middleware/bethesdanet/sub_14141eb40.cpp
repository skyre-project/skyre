// name: bnet::WebSocket::LogSentMessage  // src: GUESS (confidence: high) (BNet WebSocket notification payload logger with buid masking)
// sub_14141eb40: BNet WebSocket notification payload logger with buid masking
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" void FixedString_2047_Append(long long* target, long long from, unsigned long long size);  // 1412716a0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int cat);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int cat, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_FindChar(char* a, char* b, char* c);  // 14128ee70
extern "C" void bnet_StrStr();  // 14128eea0
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0

extern "C" unsigned int DAT_1420d5020;
extern "C" unsigned int DAT_1420d5024;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct PayloadView {
    const char* data;
    uint64_t len;
};

struct FixedString2048 {
    char* heapBuf;
    uint64_t heapCap;
    char* curBuf;
    uint64_t len;
    char fixedBuf[2048];

    __forceinline FixedString2048() {
        heapBuf = nullptr;
        curBuf = nullptr;
        len = 0;
        fixedBuf[0] = 0;
        heapCap = 0;
    }

    __forceinline ~FixedString2048() {
        if (heapBuf && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(heapBuf);
        }
    }

    __forceinline char* c_str_mut() {
        char* p = fixedBuf;
        if (curBuf != heapBuf)
            p = heapBuf;
        return p;
    }
};

__forceinline char* call_strstr(const char* haystack, const char* needle) {
    return ((char* (*)(const char*, const char*))bnet_StrStr)(haystack, needle);
}

__forceinline char* call_find_char(const char* str, char ch, uint64_t start) {
    return ((char* (*)(const char*, char, uint64_t))bnet_FindChar)(str, ch, start);
}

__forceinline int get_log_level(unsigned int cat) {
    return bnet_Logger_GetCategoryLevel((char*)(uintptr_t)cat);
}

}  // namespace

extern "C" void sub_14141eb40(
    void* a1,
    uint16_t system /* src: GUESS (medium) */,
    uint16_t message /* src: GUESS (medium) */,
    uint64_t contextId /* src: GUESS (medium) */,
    const PayloadView* body /* src: GUESS (low) */) {
    (void)a1;
    const char* payloadPtr = body->data;
    FixedString2048 tempStr;

    if (bnet_Logger_IsStarted() && get_log_level(g_bnet_WebSocketJob_CheckReceiveFrame_index) > 0) {
        const char* origData = body->data;
        char* found = call_strstr(origData, "buid");
        if (found) {
            FixedString_2047_Append((long long*)&tempStr, (long long)body->data, body->len);
            size_t offset = found - origData;
            char* base = tempStr.c_str_mut();
            char* searchStart = base + offset + 8;
            size_t replacePos = searchStart - base;
            char* quoteEnd = call_find_char(searchStart, '"', 0);
            size_t replaceLen = quoteEnd - searchStart;
            uint64_t strLen = tempStr.len;

            if (replacePos < strLen) {
                if (replacePos + replaceLen >= strLen)
                    replaceLen = strLen - replacePos;
                char* dst = tempStr.heapBuf;
                if (tempStr.curBuf == dst)
                    dst = tempStr.fixedBuf;
                memset(dst + replacePos, '*', replaceLen);
            } else {
                if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                    if (bnet_Logger_IsStarted() && get_log_level(g_bnet_LogCategory_BdkMemory) <= 3) {
                        bnet_Logger_Log_bnet_BdkMemoryLogT(
                            (void*)3,
                            "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                            "Replace would have to resize the string");
                    }
                    if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                        bnet_ReportLog_bdk_memory(
                            (void*)3,
                            "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                            "Replace would have to resize the string");
                    }
                }
            }

            payloadPtr = tempStr.c_str_mut();
        }
    }

    bool suppressed = bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1);
    if (contextId == 0xFFFFFFFFFFFFFFFFULL) {
        if (!suppressed) {
            if (bnet_Logger_IsStarted() && get_log_level(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                bnet_Log_BDK_Network_f8170(
                    (void*)1,
                    "Notification WebSocket - Sending notification to system %u message %u with payload %.*s",
                    (unsigned int)system,
                    (unsigned int)message,
                    (unsigned int)body->len,
                    payloadPtr);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(
                    (void*)1,
                    "Notification WebSocket - Sending notification to system %u message %u with payload %.*s",
                    (unsigned int)system,
                    (unsigned int)message,
                    (unsigned int)body->len,
                    payloadPtr);
            }
        }
    } else if (contextId <= 0x200000ULL) {
        if (!suppressed) {
            if (bnet_Logger_IsStarted() && get_log_level(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                bnet_Log_BDK_Network_f8170(
                    (void*)1,
                    "Notification WebSocket - Sending notification to system %u message %u context id %u with payload %.*s",
                    (unsigned int)system,
                    (unsigned int)message,
                    (unsigned int)contextId,
                    (unsigned int)body->len,
                    payloadPtr);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(
                    (void*)1,
                    "Notification WebSocket - Sending notification to system %u message %u context id %u with payload %.*s",
                    (unsigned int)system,
                    (unsigned int)message,
                    (unsigned int)contextId,
                    (unsigned int)body->len,
                    payloadPtr);
            }
        }
    } else {
        if (!suppressed) {
            if (bnet_Logger_IsStarted() && get_log_level(g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                bnet_Log_BDK_Network_f8170(
                    (void*)1,
                    "Notification WebSocket - Sending notification to system %u message %u context id 0x%X with payload %.*s",
                    (unsigned int)system,
                    (unsigned int)message,
                    (unsigned int)contextId,
                    (unsigned int)body->len,
                    payloadPtr);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0(
                    (void*)1,
                    "Notification WebSocket - Sending notification to system %u message %u context id 0x%X with payload %.*s",
                    (unsigned int)system,
                    (unsigned int)message,
                    (unsigned int)contextId,
                    (unsigned int)body->len,
                    payloadPtr);
            }
        }
    }
}
