// name: bnet::TelemetryEventsRequest::TelemetryEventsRequest  // src: GUESS (confidence: medium) (its body is {"events": [...]} with the events of 1412f5890)
// Constructs the request that tells the server that the game was started or stopped, that somebody has signed in or out, or that the game still runs.
#include "bnet_b_request.h"
#include "global_names.h"

struct JsonWriter;
using ValueText = bnet::FixedString<0x710>;
enum class TelemetryEvent : long long { kGameStart,
                                        kGameStop,
                                        kLogin,
                                        kLogout,
                                        kHeartbeat };
struct EventValues {
    unsigned long long interval;        // 00
    unsigned long long reason;          // 08  or the kind of a heartbeat
};
struct Service {
    char unk0000[0xD9D0];               // 0000
    bnet::FixedString<64> sessionId;    // d9d0
};
static_assert(offsetof(Service, sessionId) == 0xD9D0, "Service layout");
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
constexpr int kTelemetryService = 6;
constexpr int kPost = 1;

extern "C" char DAT_141aed4d8[];  // vtable of the base class
extern "C" char DAT_141afd108[];  // vtable
extern "C" const char* DAT_1420d6008;  // the path of the address
extern "C" void bnet_Request_AddAgentHeader_81ab0(bnet::Request* self);  // 141381ab0: adds the header X-BNET-Agent
extern "C" void bnet_Request_AddMaskedField_d4330(bnet::Request* self, const char* name);  // 1413d4330: a field of the body that the request has to know
extern "C" void bnet_Request_AddHeader_d4890(bnet::Request* self, const char* token);  // 1413d4890: adds the session's token
extern "C" void JsonWriter_BeginObject(JsonWriter* self);  // 141301070: begins an object
extern "C" void JsonWriter_BeginObject_AsMember(JsonWriter* self);  // 141301190: begins an object in an array
extern "C" void JsonWriter_BeginObject_Named(JsonWriter* self, const char* name);  // 141300ff0: begins an object with a name
extern "C" void JsonWriter_EndObject(JsonWriter* self);  // 1413010b0: ends an object
extern "C" void JsonWriter_BeginArray_Named(JsonWriter* self, const char* name);  // 141300c80: begins an array with a name
extern "C" void JsonWriter_EndArray(JsonWriter* self);  // 141300d40: ends it
extern "C" void JsonWriter_WriteTextMember(JsonWriter* self, const char* name, const char* text);  // 14128ab20: a text with its name
extern "C" void JsonWriter_WriteNumberMember(JsonWriter* self, const char* name, unsigned long long value);  // 14134d630: a number with its name
extern "C" void bnet_Telemetry_WideToJsonText(JsonWriter* self, const char* name, int value);  // 141327ae0: the same for an int
extern "C" void JsonWriter_BeginMember(JsonWriter* self);  // 1413006c0: a comma, if needed
extern "C" void JsonWriter_WriteKey(JsonWriter* self, const char* name);  // 1413005b0: the name of a value
extern "C" void FixedString_Append_8b8d0(JsonWriter* self, const char* text);  // 14128b8d0: Append
extern "C" ValueText* JsonText_FromNull(ValueText* self);  // 1412fff00: the text "null"
extern "C" void bnet_Telemetry_WriteMetadata_ForEvent(JsonWriter* self, TelemetryEvent event, const char* unk2, const void* unk3);  // 1412f5890: the name and the time of an event
extern "C" int bnet_Telemetry_GetPlatformId();  // 1412f6200: GetTelemetryStore
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0

static __forceinline void WriteNull(JsonWriter* json, const char* name) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
    ValueText text;
    FixedString_Append_8b8d0(json, JsonText_FromNull(&text)->Get());
    bnet::FreeText(&text);
}

static __forceinline void WriteValues(JsonWriter* json, TelemetryEvent event, const EventValues* values) {
    switch (event) {
    case TelemetryEvent::kHeartbeat:
        JsonWriter_WriteNumberMember(json, "interval", values->interval);
        JsonWriter_WriteNumberMember(json, "heartbeat_type", values->reason);
        break;
    case TelemetryEvent::kGameStart:
        JsonWriter_WriteNumberMember(json, "start_reason", values->reason);
        break;
    case TelemetryEvent::kGameStop:
        JsonWriter_WriteNumberMember(json, "stop_reason", values->reason);
        break;
    }
}

static __forceinline void WriteBody(JsonWriter* json, TelemetryEvent event, const void* unk2, const char* persistentUuid, const char* buid,
                                    const EventValues* values) {
    JsonWriter_BeginObject(json);
    JsonWriter_BeginArray_Named(json, "events");
    JsonWriter_BeginObject_AsMember(json);
    bnet_Telemetry_WriteMetadata_ForEvent(json, event, nullptr, unk2);
    JsonWriter_BeginObject_Named(json, "data");
    JsonWriter_WriteTextMember(json, "persistent_uuid", persistentUuid);
    bnet_Telemetry_WideToJsonText(json, "platform_id", bnet_Telemetry_GetPlatformId());
    JsonWriter_WriteTextMember(json, "session_id", bnet_GetGlobalContext()->service->sessionId.Get());
    if (buid && buid[0])
        JsonWriter_WriteTextMember(json, "buid", buid);
    else
        WriteNull(json, "buid");
    WriteValues(json, event, values);
    JsonWriter_EndObject(json);
    JsonWriter_EndObject(json);
    JsonWriter_EndArray(json);
    JsonWriter_EndObject(json);
}

extern "C" bnet::Request* sub_1413816e0(bnet::Request* self, TelemetryEvent event, const void* unk2, const char* persistentUuid, const char* buid,
                                        const char* token, const EventValues* values, bnet::OwnedPointer* callback) {
    bnet::ConstructJsonRequest(self, bnet_HttpRequest_Callback_Telemetry_EventResponse_vftable, kTelemetryService, g_pszTelemetryEventsPath, kPost, false, true, callback, bnet_Request_AddAgentHeader_81ab0);
    bnet::SetVtbl(self, DAT_141afd108);
    bnet_Request_AddMaskedField_d4330(self, "persistent_uuid");
    bnet_Request_AddMaskedField_d4330(self, "buid");
    bnet_Request_AddStandardHeaders(self);
    bnet_Request_AddHeader_d4050(self, "application/json");
    if (token && token[0])
        bnet_Request_AddHeader_d4890(self, token);
    WriteBody((JsonWriter*)bnet::WriterOf(self), event, unk2, persistentUuid, buid, values);
    return self;
}
