// name: bnet::WebSocket::ParseFrame  // src: GUESS (confidence: high) (parses a Notification WebSocket binary frame (system + message u16 header and payload))
// sub_14141f4e0: parses a Notification WebSocket binary frame (system + message u16 header and payload)
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void FixedString_Append_93440(long long* self, const char* text, unsigned long long length);  // 141393440
extern "C" void sub_14146e8c0();
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" void bnet_NotificationFrame_ctor(void* self, void* other);  // 14141d250

extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" unsigned int DAT_1420d5020;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct Span {
    const char* ptr;
    size_t len;
};

static __forceinline uint16_t call_ntohs(uint16_t v) {
    return ((uint16_t (*)(uint16_t))(void*)&sub_14146e8c0)(v);
}

struct PayloadStr {
    void* p0;
    uint64_t p1;
    uint64_t p2;
    uint64_t p3;
    char p4;

    __forceinline PayloadStr(const char* s, size_t n)
        : p0(nullptr), p1(0), p2(0), p3(0), p4(0) {
        FixedString_Append_93440((long long*)this, s, n);
    }

    __forceinline ~PayloadStr() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};

struct FrameMsg {
    uint16_t sys;
    uint16_t msg;
    PayloadStr payload;
    char pad[0x800 - 0x30];

    __forceinline FrameMsg(uint16_t s, uint16_t m, const char* data, size_t len)
        : sys(s), msg(m), payload(data, len) {
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14141f4e0(char* self /* src: GUESS (medium) */, Span* bytes /* src: GUESS (low) */) {
    size_t frameLen = bytes->len;
    if (frameLen < 4) {
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                bnet_Log_BDK_Network_f8170((void*)1, "Notification WebSocket - Received invalid frame of size %zu", frameLen);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                bnet_ReportLog_bdk_network_f81e0((void*)1, "Notification WebSocket - Received invalid frame of size %zu", frameLen);
            }
        }
        self[0x7f8] = 0;
    } else {
        const uint16_t* sysField = (const uint16_t*)bytes->ptr;
        uint16_t raw_sys;
        if (sysField) {
            raw_sys = *sysField;
        } else {
            raw_sys = 0;
            if (!sysField) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
        }
        Span next1;
        next1.ptr = (const char*)(sysField + 1);
        next1.len = (const char*)sysField + frameLen - next1.ptr;
        *bytes = next1;
        uint16_t sys = call_ntohs(raw_sys);

        const uint16_t* msgField = (const uint16_t*)bytes->ptr;
        uint16_t raw_msg;
        if (msgField) {
            raw_msg = *msgField;
        } else {
            raw_msg = 0;
            if (!msgField) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            }
        }
        Span next2;
        next2.ptr = (const char*)(msgField + 1);
        next2.len = (const char*)msgField + bytes->len - next2.ptr;
        *bytes = next2;
        uint16_t msg = call_ntohs(raw_msg);

        size_t rem_len = bytes->len;
        const char* rem_ptr = bytes->ptr;
        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                int clen = (rem_len > 0x7fffffff) ? 0x7fffffff : (int)rem_len;
                bnet_Log_BDK_Network_f8170(
                    (void*)1,
                    "Notification WebSocket - Received frame: system= %hu, message= %hu, payload= %.*s",
                    (unsigned int)sys,
                    (unsigned int)msg,
                    clen,
                    rem_ptr);
            }
            if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                int clen = (rem_len > 0x7fffffff) ? 0x7fffffff : (int)rem_len;
                bnet_ReportLog_bdk_network_f81e0(
                    (void*)1,
                    "Notification WebSocket - Received frame: system= %hu, message= %hu, payload= %.*s",
                    (unsigned int)sys,
                    (unsigned int)msg,
                    clen,
                    rem_ptr);
            }
        }

        FrameMsg frame(sys, msg, rem_ptr, rem_len);
        self[0x7f8] = 1;
        bnet_NotificationFrame_ctor(self, &frame);
    }
    return self;
}
