// bnet_b_http.h -- the log channel of the client library's HTTP code, and the answer that its parser fills in.
// src: EXE (the messages name the class HttpResponse); fields: what the code does
#pragma once
#include "bnet_callback.h"
#include "bnet_support.h"

extern "C" int DAT_1420d5020;                                    // the number of the HTTP log channel
extern "C" void bnet_Log_BDK_Network_f8170(int level, const char* text, ...);  // 1412f8170: log, that channel
extern "C" void bnet_ReportLog_bdk_network_f81e0(int level, const char* text, ...);  // 1412f81e0: report, the same channel

namespace bnet {

template <class... Args> __forceinline void LogHttp(int level, const char* text, Args... args) {
    Log(DAT_1420d5020, bnet_Log_BDK_Network_f8170, bnet_ReportLog_bdk_network_f81e0, level, text, args...);
}

struct HttpAnswer {
    void* unk00;                // 00
    int statusClass;                  // 08
    int status;                 // 0C  200 = OK
    int unk10;                  // 10
    int error;                  // 14
    InlineString<512> message;  // 18
};
constexpr int kHttpHeaderParseError = -102;
constexpr int kHttpStatusParseError = -101;

}  // namespace bnet

extern "C" void FixedString_Append_28a50(bnet::InlineString<512>* self, const char* text);  // 141328a50: FixedString::Append, up to the zero

namespace bnet {

// Notes that the answer could not be read. `text` is the part of it that is wrong.
__forceinline void FailParse(HttpAnswer* self, int error, const char* logMessage, const char* text) {
    LogHttp(4, logMessage, text);
    self->error = error;
    self->message.Clear();
    FixedString_Append_28a50(&self->message, text);
}

}  // namespace bnet
