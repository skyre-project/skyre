// name: bnet::ReportLogMessage  // src: GUESS (confidence: medium) (sends the message of a log line to the server, as the JSON member "message")
// Sends a message of the log to the server, if the service is there to do it. The event is named after the channel and the level.
#include "bnet_b_fixed_string.h"
#include "global_names.h"  // global names

struct Service {
    char unk0000[0xB571];               // 0000
    bool isStopped;                     // b571
};
static_assert(offsetof(Service, isStopped) == 0xB571, "Service layout");
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
using EventName = bnet::LocalFixedString<64>;
using Metadata = bnet::LocalFixedString<2048>;
extern "C" bool DAT_143351350;  // messages are reported
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" int bnet_FormatText_Thunk(char* to, size_t room, const char* format, char* arguments);  // 14128f170: vsnprintf
extern "C" const char* GetLogLevelName(int level);  // 14128d700: the level's name
static_assert(sizeof(EventName) == 0x60 && sizeof(Metadata) == 0x820, "text sizes");
extern "C" EventName FixedString_FixedString_Format_8d8b0(const char* format, ...);  // 14128d8b0: Format
extern "C" Metadata FixedString_FixedString_Format_8d990(const char* format, ...);  // 14128d990: Format
extern "C" void bnet_SendLogEvent(int level, const char* eventName, const char* metadata);  // 14128cb80: sends the event

extern "C" void sub_14128c7b0(int level, const char* channel, const char* format, char* arguments) {
    if (!g_bnet_Logger_Start_flag)
        return;
    Service* service = bnet_GetGlobalContext()->service;
    if (!service || service->isStopped)
        return;
    char message[2048];
    bnet_FormatText_Thunk(message, sizeof(message), format, arguments);
    EventName eventName = FixedString_FixedString_Format_8d8b0("%s_%s", channel, GetLogLevelName(level));
    Metadata metadata = FixedString_FixedString_Format_8d990("\"message\": \"%s\"", message);
    bnet_SendLogEvent(level, eventName.Get(), metadata.Get());
}
