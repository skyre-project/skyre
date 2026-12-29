// name: bnet::Telemetry::WriteCommonFields  // src: GUESS (confidence: medium) (writes what every event of the telemetry contains)
// Writes what each event says about the game, the user and the computer: versions, ids and platforms.
#include "bnet_support.h"

struct JsonWriter;
struct Settings;
struct Identifier;
struct EventSource {
    const char* product;                  // 00
    const Identifier* user;               // 08
    const Identifier* device;             // 10
    int platform;                         // 18  0: the one in the library's settings
    int pad1c;                            // 1c
    unsigned long long hardwarePlatform;  // 20  0: the one that the library found
};
static_assert(offsetof(EventSource, hardwarePlatform) == 0x20, "EventSource layout");
struct Service {
    char unk0000[0xD9D0];               // 0000
    bnet::FixedString<40> sessionId;    // d9d0
};
static_assert(offsetof(Service, sessionId) == 0xD9D0, "Service layout");
struct Engine {
    char unk0000[0x1A70];               // 0000
    Service* service;                   // 1a70
};
static_assert(offsetof(Engine, service) == 0x1A70, "Engine layout");
extern "C" Engine* bnet_GetGlobalContext();  // 1412fc5f0
extern "C" Settings* bnet_GetLibrarySettings();  // 1412fc810
extern "C" const char* sub_1412fc9f0(const Settings* settings);  // the game's version
extern "C" int bnet_LibrarySettings_GetPlatform(const Settings* settings);  // 1412fc9a0: the platform
extern "C" const char* GetGlobal_90ea0();  // 141290ea0: the library's version
extern "C" const char* bnet_GetPlatformNameOrUnknown(int platform);  // 141382270: its name
extern "C" unsigned long long sub_1412e28b0();  // the hardware
extern "C" const char* GetPlatformName_d2850(unsigned long long hardwarePlatform);  // 1413d2850: its name
extern "C" int bnet_Telemetry_GetPlatformId();  // 1412f6200: where the game comes from
extern "C" const char* bnet_TextOrEmpty(const Identifier* identifier);  // 14128efa0: its text
extern "C" bool bnet_IsNullOrEmpty(const char* text);  // 14128eed0: it is null or empty
extern "C" void JsonWriter_WriteTextMember(JsonWriter* json, const char* name, const char* value);  // 14128ab20
extern "C" void bnet_Telemetry_WideToJsonText(JsonWriter* json, const char* name, int value);  // 141327ae0

extern "C" void sub_141328900(const EventSource* self, JsonWriter* json) {
    JsonWriter_WriteTextMember(json, "bdk_version", GetGlobal_90ea0());
    JsonWriter_WriteTextMember(json, "game_version", sub_1412fc9f0(bnet_GetLibrarySettings()));
    JsonWriter_WriteTextMember(json, "user_buid", bnet_TextOrEmpty(self->user));
    if (!bnet_IsNullOrEmpty(self->product))
        JsonWriter_WriteTextMember(json, "product", self->product);
    int platform = self->platform ? self->platform : bnet_LibrarySettings_GetPlatform(bnet_GetLibrarySettings());
    JsonWriter_WriteTextMember(json, "platform", bnet_GetPlatformNameOrUnknown(platform));
    unsigned long long hardware = self->hardwarePlatform ? self->hardwarePlatform : sub_1412e28b0();
    JsonWriter_WriteTextMember(json, "hardware_platform", GetPlatformName_d2850(hardware));
    bnet_Telemetry_WideToJsonText(json, "logging_platform_id", bnet_Telemetry_GetPlatformId());
    JsonWriter_WriteTextMember(json, "session_id", bnet_GetGlobalContext()->service->sessionId.Get());
    JsonWriter_WriteTextMember(json, "persistent_uuid", bnet_TextOrEmpty(self->device));
}
