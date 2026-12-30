// name: bnet::SessionRequest::SessionRequest_141380f00  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141afd108 and stores the arguments; class as in its named functions)
// sub_141380f00: constructs a telemetry event JSON HTTP request object
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141380f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380f00_a1 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1070];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callback;                     // 23028  src: GUESS (medium)
    void* callbackDeleter;                     // 23030  src: GUESS (medium)
    unsigned long long error;        // 23038  src: GUESS (low)
};
static_assert(sizeof(Struct_141380f00_a1) == 0x23040, "Struct_141380f00_a1 layout");
}

namespace {
// Struct_141380f00_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380f00_v13 {
    unsigned char _pad_0[0x4B8];
    unsigned char errorMessage[0x8];          // 4B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long errorMessageLength;          // 4C0  src: GUESS (medium)
    unsigned char errorMessageChars;               // 4C8  src: GUESS (medium)
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141380f00_v13) == 0x4D0, "Struct_141380f00_v13 layout");
}

namespace {
// Struct_141380f00_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380f00_v19 {
    unsigned char _pad_0[0xD9D0];
    void* sessionText;  // D9D0  src: GUESS (low)
    unsigned char _pad_D9D8[0x8];
    void* sessionIdCapacityEnd;  // D9E0  src: GUESS (low)
    unsigned char _pad_D9E8[0x8];
    unsigned char inlineSessionId[0x8];  // D9F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141380f00_v19) == 0xD9F8, "Struct_141380f00_v19 layout");
}

namespace {
struct Q {
    long long v;
};
}

extern "C" void* DAT_1420d6008;
extern "C" char vtbl_141aed4d8[];
extern "C" char vtbl_141afd108[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" char str_141aed5e8[];
extern "C" char str_141aed6d4[];
extern "C" char str_141af2398[];
extern "C" char str_141afd1d8[];
extern "C" char str_141afd190[];
extern "C" char DAT_141905a90[];
extern "C" char str_141afd200[];
extern "C" char str_141aed6c8[];
extern "C" char str_141aed5d8[];
extern "C" char str_141afd210[];

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" unsigned long long bnet_StringLength(const void* s);  // 14128eb90
extern "C" void bnet_Telemetry_WriteMetadata_WithInfo(Q* a1, void* a2, char* a3, void* a4, int a5);  // 1412f59f0
extern "C" int sub_1412f6190(int index);
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int bnet_LibrarySettings_GetPlatform(char* a);  // 1412fc9a0
extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" long long JsonWriter_WriteRaw(void* self, void* p);  // 141300540
extern "C" void JsonWriter_WriteKeyAndText(char* self, void* key, void* text);  // 1413005f0
extern "C" char JsonWriter_BeginArray_Named(char* self, const char* text);  // 141300c80
extern "C" long long JsonWriter_EndArray(long long* writer);  // 141300d40
extern "C" char JsonWriter_BeginObject_Named(char* self, const char* text);  // 141300ff0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" char JsonWriter_BeginObject_AsMember(char* self);  // 141301190
extern "C" void bnet_Telemetry_WideToJsonText(void* a1, const void* mid, int number);  // 141327ae0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_81ab0(void* self);  // 141381ab0
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141380f00(
    Struct_141380f00_a1* req /* src: GUESS (medium) */,
    void* eventType /* src: GUESS (low) */,
    char* reasonText /* src: GUESS (low) */,
    char* payloadJson /* src: GUESS (low) */,
    char* infoText /* src: GUESS (low) */,
    void* ticks /* src: GUESS (medium) */,
    int platformCode /* src: GUESS (low) */,
    void** source /* src: GUESS (low) */) {
    bnet_Request_ctor_d39a0(req, 6, g_pszTelemetryEventsPath, 1, 0, 1);
    req->vtbl = vtbl_141aed4d8;
    char* rbx = (char*)&req->jsonWriter;
    JsonWriter_ctor_ffec0(rbx);

    void** rcx_a8 = source;
    req->callback = rcx_a8[0];
    req->callbackDeleter = rcx_a8[1];
    rcx_a8[0] = 0;
    rcx_a8[1] = 0;
    req->error = 0;

    bnet_Request_AddAgentHeader_81ab0(req);
    source = (void**)wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)req, wstr_Accept, (void**)&source);

    req->vtbl = vtbl_141afd108;
    bnet_Request_AddMaskedField_d4330((long long)req, str_persistentUuid);
    bnet_Request_AddMaskedField_d4330((long long)req, str_buid);
    bnet_Request_AddStandardHeaders(req);
    bnet_Request_AddHeader_d4050(req, str_ApplicationJson);

    if (!eventType) {
        Struct_141380f00_v13* pendingAnswer = (Struct_141380f00_v13*)req->callback;
        if (pendingAnswer->errorMessageLength == 0) {
            pendingAnswer->errorMessageLength = 0;
            pendingAnswer->errorMessageChars = 0;
            unsigned long long len = bnet_StringLength(str_TelemetryEventEventTypeInvalid);
            FixedString_Append_8baf0((char*)&pendingAnswer->errorMessage, str_TelemetryEventEventTypeInvalid, len);
        }
        req->error = 0x1000000000001ULL;
    } else {
        JsonWriter_BeginObject(rbx);
        JsonWriter_BeginArray_Named(rbx, str_events);
        JsonWriter_BeginObject_AsMember(rbx);
        int resolvedPlatform = platformCode;
        if (!resolvedPlatform) {
            void* librarySettings = bnet_GetLibrarySettings();
            resolvedPlatform = bnet_LibrarySettings_GetPlatform((char*)librarySettings);
        }
        bnet_Telemetry_WriteMetadata_WithInfo((Q*)rbx, eventType, infoText, ticks, resolvedPlatform);
        if (reasonText) {
            JsonWriter_BeginObject_Named(rbx, str_data_copy2);
            if (*reasonText) {
                JsonWriter_WriteTextMember(rbx, str_eventReason, reasonText);
            }
            int platformIndex = sub_1412f6190(resolvedPlatform);
            bnet_Telemetry_WideToJsonText(rbx, str_platformId, platformIndex);
            Struct_141380f00_v19* sessionContext = (Struct_141380f00_v19*)*(char**)(bnet_GetGlobalContext() + 0x1a70);
            void* sessionText = sessionContext->sessionText;
            if (sessionContext->sessionIdCapacityEnd == sessionText) {
                sessionText = &sessionContext->inlineSessionId;
            }
            JsonWriter_WriteTextMember(rbx, str_sessionId, sessionText);
            if (payloadJson && *payloadJson) {
                JsonWriter_WriteRaw(rbx, payloadJson);
            }
            JsonWriter_EndObject((Q*)rbx);
        } else {
            JsonWriter_WriteKeyAndText(rbx, str_data_copy2, payloadJson ? (void*)payloadJson : (void*)str_141afd210);
        }
        JsonWriter_EndObject((Q*)rbx);
        JsonWriter_EndArray((long long*)rbx);
        JsonWriter_EndObject((Q*)rbx);
    }
    return req;
}
