// name: bnet::Presence::WriteStatus  // src: GUESS (confidence: medium) (the names in JSON)
// Writes what other players get to see of a user: whether they are there, what they do in the game and whether one can join them.
#include "bnet_json_members.h"

namespace {
struct JsonValue;  // a value of any kind; only passed on
struct ExtendedStatus {
    bnet::FixedString<0x20> id;         // 00
    const JsonValue* arguments;         // 40
    void* unk48;                        // 48
};
static_assert(sizeof(ExtendedStatus) == 0x50, "ExtendedStatus layout");
struct Status {
    unsigned char playerStatus;                                    // 0000
    bnet::FixedString<0x20> mainGameStatus;                        // 0008
    bnet::SmallVector<ExtendedStatus, 4> extendedGameStatus;       // 0048
    bnet::OptionalValue<bnet::FixedString<0x800>> customData;      // 01A8
    bnet::OptionalValue<bnet::FixedString<0x800>> connectionData;  // 09D0
    bnet::OptionalValue<bool> isJoinable;                          // 11F8
};
static_assert(offsetof(Status, extendedGameStatus) == 0x48 && offsetof(Status, customData) == 0x1A8, "Status layout");
static_assert(offsetof(Status, connectionData) == 0x9D0 && offsetof(Status, isJoinable) == 0x11F8, "Status layout");
enum Platform { kPlayStation = 3,
                kXbox = 5 };  // with a setting of the library they have the names of the older consoles
struct Settings;
}

extern "C" Settings* bnet_GetLibrarySettings();  // 1412fc810: the library's settings
extern "C" int bnet_LibrarySettings_GetPlatform(const Settings* settings);  // 1412fc9a0: the platform
extern "C" bool sub_1412fe190(const Settings* settings);  // uses the names of the older consoles
extern "C" const char* bnet_GetPlatformName(int platform);  // 141309ae0: its name
extern "C" bool bnet_IsNullOrEmpty(const char* text);  // 14128eed0: it is null or empty
extern "C" const char* GetPresenceStatusString(unsigned char playerStatus);  // 141487b40: its name
extern "C" void JsonWriter_BeginObject_AsMember(bnet::JsonWriter* json);  // 141301190: an object in an array
extern "C" bnet::JsonWriter* JsonWriter_ctor_07e40(bnet::JsonWriter* result, const JsonValue* value);  // 141407e40: makes JSON of any value
extern "C" void JsonWriter_WriteKeyAndValue(bnet::JsonWriter* json, const char* name, const bnet::JsonWriter* value);  // 141300650: a member that is JSON already
extern "C" void FixedString_2047_Append(bnet::FixedString<0x800>* self, const char* text, size_t size);  // 1412716a0: adds a text

namespace {
__forceinline const char* GetPlatformName() {
    const int platform = bnet_LibrarySettings_GetPlatform(bnet_GetLibrarySettings());
    if (sub_1412fe190(bnet_GetLibrarySettings())) {
        if (platform == kPlayStation)
            return "PS4";
        if (platform == kXbox)
            return "XB1";
    }
    return bnet_GetPlatformName(platform);
}

__forceinline void WriteExtendedStatus(bnet::JsonWriter* json, const Status* status) {
    if (status->extendedGameStatus.size == 0)
        return;
    JsonWriter_BeginArray_Named(json, "extended_game_status");
    const ExtendedStatus* item = bnet::Begin(&status->extendedGameStatus);
    for (const ExtendedStatus* const end = item + status->extendedGameStatus.size; item != end; ++item) {
        JsonWriter_BeginObject_AsMember(json);
        bnet::WriteValueMember(json, "id", item->id.Get());
        bnet::JsonWriter arguments;  // the function constructs it
        JsonWriter_WriteKeyAndValue(json, "arguments", JsonWriter_ctor_07e40(&arguments, item->arguments));
        arguments.open.last = arguments.open.first;
        arguments.open.size = 0;
        if (arguments.open.first)
            bnet::Free(arguments.open.first);
        bnet::FreeText(&arguments.text);
        JsonWriter_EndObject(json);
    }
    JsonWriter_EndArray(json);
}

__forceinline void WriteJoinableStatus(bnet::JsonWriter* json, const Status* status) {
    if (!status->connectionData.hasValue && !status->isJoinable.hasValue)
        return;
    const char* const connectionData = status->connectionData.hasValue ? status->connectionData.value.Get() : "";
    const bool isJoinable = status->isJoinable.hasValue ? status->isJoinable.value : false;
    JsonWriter_BeginObject_Named(json, "joinable_status");
    JsonWriter_WriteTextMember(json, "connection_data", connectionData);
    bnet::WriteValueMember(json, "joinable", isJoinable);
    JsonWriter_EndObject(json);
}
}

extern "C" void sub_14146e8d0(bnet::JsonWriter* json, const char* productId, const char* user, const Status* status) {
    JsonWriter_BeginObject(json);
    if (user) {
        JsonWriter_WriteTextMember(json, "buid", user);
        JsonWriter_WriteTextMember(json, "platform", GetPlatformName());
    }
    if (!bnet_IsNullOrEmpty(productId))
        JsonWriter_WriteTextMember(json, "product_id", productId);
    JsonWriter_WriteTextMember(json, "player_status", GetPresenceStatusString(status->playerStatus));
    JsonWriter_WriteTextMember(json, "main_game_status", status->mainGameStatus.Get());
    WriteExtendedStatus(json, status);
    if (status->customData.hasValue) {
        bnet::LocalFixedString<0x800> customData;
        FixedString_2047_Append(&customData, status->customData.value.Get(), status->customData.value.length);
        JsonWriter_WriteTextMember(json, "custom_data", customData.Get());
    }
    WriteJoinableStatus(json, status);
    JsonWriter_EndObject(json);
}
