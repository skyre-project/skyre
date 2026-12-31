// name: OnPongSent  // src: GUESS (confidence: medium) (a lambda's body; its message is 'WebSocket - Pong send %s (WebSocketJob OperationId: %llu)')
// Notes in the log whether a pong could be sent.
#include "bnet_b_http.h"
#include "bnet_b_message_callback.h"

struct Callable {
    const void* vtbl;                   // 00
    unsigned long long operationId;     // 08  captured
};

constexpr char kText[] = "WebSocket - Pong send %s (WebSocketJob OperationId: %llu)";
#define STATE (result.error == 0 ? "success" : "FAILED")  // retail works it out again for each sink

// The lambda takes the result by value.
static __forceinline void Report(const Callable* self, bnet::MessageResult result) {
    if (!bnet_Logger_IsMuted(DAT_1420d5020, 0)) {
        if (bnet_Logger_IsStarted() && bnet_Logger_GetCategoryLevel(DAT_1420d5020) <= 0)
            bnet_Log_BDK_Network_f8170(0, kText, STATE, self->operationId);
        if (bnet_Logger_GoesToReport(0, DAT_1420d5020))
            bnet_ReportLog_bdk_network_f81e0(0, kText, STATE, self->operationId);
    }
}
#undef STATE

extern "C" void sub_141468470(const Callable* self, const bnet::MessageResult* result) throw(...) {
    Report(self, bnet::MessageResult(*result, FixedString_FixedString_Move_60320));
}
