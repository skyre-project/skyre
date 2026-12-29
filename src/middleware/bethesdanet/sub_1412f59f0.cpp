// name: bnet::Telemetry::WriteMetadata_WithInfo  // src: GUESS (confidence: high) (builds the event metadata record (eventType, gameEnvironment, gameVersion, info, timestamp, bdkVersion) on Q*)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f59f0: builds the event metadata record (eventType, gameEnvironment, gameVersion, info, timestamp, bdkVersion) on Q*.

namespace {
// Struct_1412f59f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f59f0_p {
    unsigned char _pad_0[0xD9C0];
    unsigned int unkD9C0;  // D9C0
};
static_assert(sizeof(Struct_1412f59f0_p) == 0xD9C4, "Struct_1412f59f0_p layout");
}

namespace {
// Struct_1412f59f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f59f0_v8 {
    unsigned char _pad_0[0x1A70];
    char* unk1A70;  // 1A70
};
static_assert(sizeof(Struct_1412f59f0_v8) == 0x1A78, "Struct_1412f59f0_v8 layout");
}
struct Q;
extern "C" void bnet_ToMilliseconds(void* a, unsigned long long* out);  // 14133f160
extern "C" void JsonWriter_BeginObject_Named(Q* self, const char* key);  // 141300ff0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_Telemetry_GetEnvironmentName(unsigned int id);  // 1412f5d20
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" char* sub_1412fc9f0(char* a);
extern "C" void sub_1412f4df0(Q* self, const char* key, unsigned long long v);
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void* DAT_141ae93f8;

extern "C" void sub_1412f59f0(Q* object /* src: GUESS (low) */, void* a2, char* a3, void* ticks /* src: GUESS (medium) */) {
    unsigned long long v13;
    bnet_ToMilliseconds(ticks, &v13);
    JsonWriter_BeginObject_Named(object, "metadata");
    JsonWriter_WriteTextMember((void*)object, "eventType", a2);
    Struct_1412f59f0_v8* globalContext = (Struct_1412f59f0_v8*)bnet_GetGlobalContext();
    Struct_1412f59f0_p* p = (Struct_1412f59f0_p*)globalContext->unk1A70;
    unsigned int id = p->unkD9C0;
    void* environmentName = bnet_Telemetry_GetEnvironmentName(id);
    JsonWriter_WriteTextMember((void*)object, "gameEnvironment", environmentName);
    void* librarySettings = bnet_GetLibrarySettings();
    char* gameVersion = sub_1412fc9f0((char*)librarySettings);
    JsonWriter_WriteTextMember((void*)object, "gameVersion", gameVersion);
    if (a3 && *a3)
        JsonWriter_WriteTextMember((void*)object, "info", a3);
    sub_1412f4df0(object, "timestamp", v13);
    JsonWriter_WriteTextMember((void*)object, "bdkVersion", (void*)"2.13.1.001");
    JsonWriter_EndObject(object);
}
