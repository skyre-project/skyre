// bnet_telemetry_metadata.h -- what both writers of a telemetry event's JSON object "metadata" share (sub_1412f5790, sub_1412f5900).
// src: GUESS (confidence: medium) (the names come from the texts they write)
#pragma once
#include <stddef.h>

namespace bnet {
struct JsonWriter;

struct Service {
    char unk0000[0xD9C0];  // 0000
    int environment;       // d9c0
};
static_assert(offsetof(Service, environment) == 0xD9C0, "Service layout");

struct Engine {
    char unk0000[0x1A70];  // 0000
    Service* service;      // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
}  // namespace bnet

struct GameVersion;
extern "C" const char* DAT_141ae93f8;                                                         // the library's version
extern "C" void JsonWriter_BeginObject_Named(bnet::JsonWriter* self, const char* name);  // 141300ff0: begins an object with a name
extern "C" void JsonWriter_EndObject(bnet::JsonWriter* self);  // 1413010b0: ends it
extern "C" void JsonWriter_WriteTextMember(bnet::JsonWriter* self, const char* name, const char* text);  // 14128ab20: a text with its name
extern "C" void sub_1412f4df0(bnet::JsonWriter* self, const char* name, long long value);     // a number with its name
extern "C" void bnet_ToMilliseconds(long long ticks, long long* milliseconds);  // 14133f160: 10,000 ticks are a millisecond
extern "C" bnet::Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" const char* bnet_Telemetry_GetEnvironmentName(int environment);  // 1412f5d20: its name
extern "C" GameVersion* bnet_GetLibrarySettings();  // 1412fc810
extern "C" const char* sub_1412fc9f0(GameVersion* version);                                   // its text

namespace bnet {

// Begins the object and writes the values that always come first.
__forceinline void WriteCommonMetadata(JsonWriter* json, const char* eventType, long long ticks) {
    long long milliseconds;
    bnet_ToMilliseconds(ticks, &milliseconds);
    JsonWriter_BeginObject_Named(json, "metadata");
    JsonWriter_WriteTextMember(json, "eventType", eventType);
    JsonWriter_WriteTextMember(json, "gameEnvironment", bnet_Telemetry_GetEnvironmentName(bnet_GetGlobalContext()->service->environment));
    JsonWriter_WriteTextMember(json, "gameVersion", sub_1412fc9f0(bnet_GetLibrarySettings()));
    sub_1412f4df0(json, "timestamp", milliseconds);
}

__forceinline void WriteInfo(JsonWriter* json, const char* info) {
    if (info && info[0])
        JsonWriter_WriteTextMember(json, "info", info);
}

}  // namespace bnet
