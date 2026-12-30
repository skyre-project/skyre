// name: bnet::SessionRequest::SessionRequest_141381470  // src: GUESS (confidence: medium) (constructor: sets the vtable 141afd108 and stores the arguments; class as in its named functions)
// sub_141381470: Telemetry event request constructor
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"

namespace {
struct Q {};
}

extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void bnet_Telemetry_WriteMetadata(Q* a1, void* eventType);  // 1412f56d0
extern "C" long long bnet_Telemetry_GetPlatformId(void);  // 1412f6200
extern "C" void* bnet_Telemetry_GetSeverityName(long long severity);  // 1412f7770
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" long long JsonWriter_WriteRaw(void* self, void* p);  // 141300540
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
extern "C" void* AddApiKeyHeader(void* request);  // 1413d3de0
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330

extern "C" void dtor_1413d4e30(void*);
extern "C" void dtor_1412fff50(void*);
extern "C" void dtor_141381a10(void*);

extern "C" void* DAT_1420d6008;
extern "C" char vtbl_141aed4d8[];
extern "C" char vtbl_141afd108[];

namespace {

struct BaseObj {
    void* vptr;
    char pad[0x21fb0];

    __forceinline BaseObj() {
        bnet_Request_ctor_d39a0(this, 6, g_pszTelemetryEventsPath, 1, 0, 1);
        vptr = vtbl_141aed4d8;
    }
    __forceinline ~BaseObj() {
        dtor_1413d4e30(this);
    }
};

struct Sub21FB8 {
    char pad[0x1070];

    __forceinline Sub21FB8() {
        JsonWriter_ctor_ffec0(this);
    }
    __forceinline ~Sub21FB8() {
        dtor_1412fff50(this);
    }
};

struct Sub23028 {
    uint64_t p0;
    uint64_t p1;

    __forceinline Sub23028(uint64_t* src) {
        p0 = src[0];
        p1 = src[1];
        src[0] = 0;
        src[1] = 0;
    }
    __forceinline ~Sub23028() {
        dtor_141381a10(this);
    }
};

struct TelemetryReq : BaseObj {
    Sub21FB8 sub;
    Sub23028 ptrs;
    uint64_t field_23038;

    __forceinline TelemetryReq(void* a2, char* a3, long long a4, uint64_t*& a5)
        : BaseObj(), sub(), ptrs(a5), field_23038(0) {
        bnet_Request_AddAgentHeader_81ab0(this);
        a5 = (uint64_t*)L"application/json";
        bnet_Request_AddHeader_49740((char*)this, L"Accept", (void**)&a5);
        vptr = vtbl_141afd108;
        bnet_Request_AddMaskedField_d4330((long long)this, "persistent_uuid");
        bnet_Request_AddMaskedField_d4330((long long)this, "buid");
        AddApiKeyHeader(this);
        bnet_Request_AddHeader_d4050(this, "application/json");
        if (!a2) {
            char* p = (char*)ptrs.p0;
            if (*(uint64_t*)(p + 0x4c0) == 0) {
                *(uint64_t*)(p + 0x4c0) = 0;
                *(uint8_t*)(p + 0x4c8) = 0;
                unsigned long long len = bnet_StringLength("Telemetry event eventType invalid");
                FixedString_Append_8baf0(p + 0x4b8, "Telemetry event eventType invalid", len);
            }
            field_23038 = 0x0001000000000001ULL;
        } else {
            char* s = (char*)&sub;
            JsonWriter_BeginObject(s);
            JsonWriter_BeginArray_Named(s, "events");
            JsonWriter_BeginObject_AsMember(s);
            bnet_Telemetry_WriteMetadata((Q*)s, a2);
            JsonWriter_BeginObject_Named(s, "data");
            int pid = bnet_Telemetry_GetPlatformId();
            bnet_Telemetry_WideToJsonText(s, "platform_id", pid);
            char* ctx = *(char**)(bnet_GetGlobalContext() + 0x1a70);
            void* sid = *(void**)(ctx + 0xd9d0);
            if (*(void**)(ctx + 0xd9e0) == sid) {
                sid = ctx + 0xd9f0;
            }
            JsonWriter_WriteTextMember(s, "session_id", sid);
            void* reason = bnet_Telemetry_GetSeverityName(a4);
            JsonWriter_WriteTextMember(s, "event_reason", reason);
            if (a3 && *a3) {
                JsonWriter_BeginObject_Named(s, "event_data");
                JsonWriter_WriteRaw(s, a3);
                JsonWriter_EndObject((Q*)s);
            }
            JsonWriter_EndObject((Q*)s);
            JsonWriter_EndObject((Q*)s);
            JsonWriter_EndArray((long long*)s);
            JsonWriter_EndObject((Q*)s);
        }
    }
};

}  // namespace

extern "C" void* sub_141381470(void* self, void* a2, char* a3, long long a4, uint64_t* a5) {
    __assume(self != nullptr);
    return new (self) TelemetryReq(a2, a3, a4, a5);
}
