// name: WritePreferenceRequest  // src: GUESS (confidence: medium) (writes the members version, hardware_platform and preferences with one of the flags subscribe, like and bookmark)
// Writes the request that changes what the player thinks of a mod: subscribes to it, likes it or bookmarks it, or takes that back.
enum Preference : long long {
    kSubscribe = 1,
    kUnsubscribe = 2,
    kLike = 3,
    kUnlike = 4,
    kAddBookmark = 5,
    kRemoveBookmark = 6,
};
struct PreferenceRequest {
    void* unk00;                        // 00
    const char* version;                // 08
    long long platform;                 // 10
    Preference preference;              // 18
};
struct JsonBuilder;

extern "C" bool bnet_IsNullOrEmpty(const char* text);  // 14128eed0: the text is null or empty
extern "C" const char* GetPlatformName_d2850(long long platform);  // 1413d2850: the name of a platform
extern "C" void JsonWriter_BeginObject(JsonBuilder* self);  // 141301070: begins an object
extern "C" void JsonWriter_BeginObject_Named(JsonBuilder* self, const char* name);  // 141300ff0: begins an object that is a member
extern "C" void JsonWriter_EndObject(JsonBuilder* self);  // 1413010b0: ends an object
extern "C" void JsonWriter_WriteTextMember(JsonBuilder* self, const char* name, const char* text);  // 14128ab20: adds a text
extern "C" void JsonWriter_WriteMember_27bf0(JsonBuilder* self, const char* name, bool value);  // 141327bf0: adds true or false

static __forceinline void AddPreference(JsonBuilder* json, Preference preference) {
    switch (preference) {
    case kSubscribe: JsonWriter_WriteMember_27bf0(json, "subscribe", true); break;
    case kUnsubscribe: JsonWriter_WriteMember_27bf0(json, "subscribe", false); break;
    case kLike: JsonWriter_WriteMember_27bf0(json, "like", true); break;
    case kUnlike: JsonWriter_WriteMember_27bf0(json, "like", false); break;
    case kAddBookmark: JsonWriter_WriteMember_27bf0(json, "bookmark", true); break;
    case kRemoveBookmark: JsonWriter_WriteMember_27bf0(json, "bookmark", false); break;
    }
}

extern "C" void sub_1413d2740(const PreferenceRequest* self, JsonBuilder* json) {
    constexpr long long kNoPlatform = 0;
    constexpr long long kUnk12 = 12;  // a platform that is not sent
    JsonWriter_BeginObject(json);
    if (!bnet_IsNullOrEmpty(self->version))
        JsonWriter_WriteTextMember(json, "version", self->version);
    if (self->platform != kNoPlatform && self->platform != kUnk12)
        JsonWriter_WriteTextMember(json, "hardware_platform", GetPlatformName_d2850(self->platform));
    JsonWriter_BeginObject_Named(json, "preferences");
    AddPreference(json, self->preference);
    JsonWriter_EndObject(json);
    JsonWriter_EndObject(json);
}
