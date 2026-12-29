// name: bnet::SessionRequest::SessionRequest_141380f00  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141afd108 and stores the arguments; class as in its named functions)
// sub_141380f00: constructs a telemetry event JSON HTTP request object
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141380f00_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380f00_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char unk21FB8[0x1070];     // 21FB8  src: SHAPE (embedded object: address only)
    void* unk23028;                     // 23028
    void* unk23030;                     // 23030
    unsigned long long unk23038;        // 23038
};
static_assert(sizeof(Struct_141380f00_a1) == 0x23040, "Struct_141380f00_a1 layout");
}

namespace {
// Struct_141380f00_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380f00_v13 {
    unsigned char _pad_0[0x4B8];
    unsigned char unk4B8[0x8];          // 4B8  src: SHAPE (embedded object: address only)
    unsigned long long unk4C0;          // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141380f00_v13) == 0x4D0, "Struct_141380f00_v13 layout");
}

namespace {
// Struct_141380f00_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141380f00_v19 {
    unsigned char _pad_0[0xD9D0];
    void* unkD9D0;  // D9D0
    unsigned char _pad_D9D8[0x8];
    void* unkD9E0;  // D9E0
    unsigned char _pad_D9E8[0x8];
    unsigned char unkD9F0[0x8];  // D9F0  src: SHAPE (embedded object: address only)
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
extern "C" int sub_1412f6190(int a1);
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" unsigned int bnet_LibrarySettings_GetPlatform(char* a);  // 1412fc9a0
extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" long long JsonWriter_WriteRaw(void* self, void* p);  // 141300540
extern "C" void JsonWriter_WriteKeyAndText(char* self, void* a2, void* a3);  // 1413005f0
extern "C" char JsonWriter_BeginArray_Named(char* self, const char* a2);  // 141300c80
extern "C" long long JsonWriter_EndArray(long long* a1);  // 141300d40
extern "C" char JsonWriter_BeginObject_Named(char* self, const char* a2);  // 141300ff0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" char JsonWriter_BeginObject_AsMember(char* self);  // 141301190
extern "C" void bnet_Telemetry_WideToJsonText(void* a1, const void* a2, int a3);  // 141327ae0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_81ab0(void* a1);  // 141381ab0
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddMaskedField_d4330(long long param_1, void* param_2);  // 1413d4330

extern "C" void* sub_141380f00(
    Struct_141380f00_a1* a1,
    void* a2,
    char* a3,
    char* a4,
    char* a5,
    void* a6,
    int a7,
    void** a8) {
    bnet_Request_ctor_d39a0(a1, 6, g_pszTelemetryEventsPath, 1, 0, 1);
    a1->unk00 = vtbl_141aed4d8;
    char* rbx = (char*)&a1->unk21FB8;
    JsonWriter_ctor_ffec0(rbx);

    void** rcx_a8 = a8;
    a1->unk23028 = rcx_a8[0];
    a1->unk23030 = rcx_a8[1];
    rcx_a8[0] = 0;
    rcx_a8[1] = 0;
    a1->unk23038 = 0;

    bnet_Request_AddAgentHeader_81ab0(a1);
    a8 = (void**)wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)a1, wstr_Accept, (void**)&a8);

    a1->unk00 = vtbl_141afd108;
    bnet_Request_AddMaskedField_d4330((long long)a1, str_persistentUuid);
    bnet_Request_AddMaskedField_d4330((long long)a1, str_buid);
    bnet_Request_AddStandardHeaders(a1);
    bnet_Request_AddHeader_d4050(a1, str_ApplicationJson);

    if (!a2) {
        Struct_141380f00_v13* v13 = (Struct_141380f00_v13*)a1->unk23028;
        if (v13->unk4C0 == 0) {
            v13->unk4C0 = 0;
            v13->unk4C8 = 0;
            unsigned long long len = bnet_StringLength(str_TelemetryEventEventTypeInvalid);
            FixedString_Append_8baf0((char*)&v13->unk4B8, str_TelemetryEventEventTypeInvalid, len);
        }
        a1->unk23038 = 0x1000000000001ULL;
    } else {
        JsonWriter_BeginObject(rbx);
        JsonWriter_BeginArray_Named(rbx, str_events);
        JsonWriter_BeginObject_AsMember(rbx);
        int v15 = a7;
        if (!v15) {
            void* v16 = bnet_GetLibrarySettings();
            v15 = bnet_LibrarySettings_GetPlatform((char*)v16);
        }
        bnet_Telemetry_WriteMetadata_WithInfo((Q*)rbx, a2, a5, a6, v15);
        if (a3) {
            JsonWriter_BeginObject_Named(rbx, str_data_copy2);
            if (*a3) {
                JsonWriter_WriteTextMember(rbx, str_eventReason, a3);
            }
            int v18 = sub_1412f6190(v15);
            bnet_Telemetry_WideToJsonText(rbx, str_platformId, v18);
            Struct_141380f00_v19* v19 = (Struct_141380f00_v19*)*(char**)(bnet_GetGlobalContext() + 0x1a70);
            void* v20 = v19->unkD9D0;
            if (v19->unkD9E0 == v20) {
                v20 = &v19->unkD9F0;
            }
            JsonWriter_WriteTextMember(rbx, str_sessionId, v20);
            if (a4 && *a4) {
                JsonWriter_WriteRaw(rbx, a4);
            }
            JsonWriter_EndObject((Q*)rbx);
        } else {
            JsonWriter_WriteKeyAndText(rbx, str_data_copy2, a4 ? (void*)a4 : (void*)str_141afd210);
        }
        JsonWriter_EndObject((Q*)rbx);
        JsonWriter_EndArray((long long*)rbx);
        JsonWriter_EndObject((Q*)rbx);
    }
    return a1;
}
