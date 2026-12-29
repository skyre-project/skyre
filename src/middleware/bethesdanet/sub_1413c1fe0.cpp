// name: bnet::Account::ExternalServiceRetrieveAccountRequest::ExternalServiceRetrieveAccountRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b07fb0 and stores the arguments; class from the error texts of its answer handler)
// sub_1413c1fe0: constructs an external service secondary IDs HTTP request object
#include "types/Struct_14134dc00.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413c1fe0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c1fe0_v10 {
    void* unk00;  // 00
    unsigned char _pad_8[0x18];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413c1fe0_v10) == 0x28, "Struct_1413c1fe0_v10 layout");
}

namespace {
// Struct_1413c1fe0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c1fe0_v12 {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[0x8];          // 2B0  src: SHAPE (embedded object: address only)
    unsigned long long unk2B8;          // 2B8
    char unk2C0;                        // 2C0
    unsigned char _pad_2C1[0x7];
};
static_assert(sizeof(Struct_1413c1fe0_v12) == 0x2C8, "Struct_1413c1fe0_v12 layout");
}

namespace {
struct Q;
}

extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" char JsonWriter_BeginArray_Named(char* self, const char* a2);  // 141300c80
extern "C" long long JsonWriter_EndArray(long long* a1);  // 141300d40
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" const char* GetPlatformName_18980(int a1);  // 141318980
extern "C" __int64* JsonWriter_WriteString(__int64* a1, const char* a2);  // 141327e90
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_AddAgentHeader_c2820(char* a1);  // 1413c2820
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070(...);
extern "C" void* bnet_Request_AddHeader_d4890(void* a1, void* a2);  // 1413d4890
extern "C" char* bnet_Url_ctor(char* self, ...);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70

extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char vtbl_141b07f28[];
extern "C" char vtbl_141b07fb0[];
extern "C" char str_141b08038[];
extern "C" char str_141b08060[];
extern "C" char str_141b08070[];
extern "C" char str_141b080b0[];
extern "C" char str_141b0d650[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct PathBuilder {
    void* p0;
    void* p1;
    void* p2;
    char pad[0xfb0];

    __forceinline PathBuilder(const char* s, char** out) {
        *out = bnet_Url_ctor((char*)this, s);
    }

    __forceinline ~PathBuilder() {
        void* p = p0;
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p);
            }
            p0 = nullptr;
            p1 = nullptr;
            p2 = nullptr;
        }
    }
};
}

extern "C" void* sub_1413c1fe0(Struct_14134dc00* a1, char* a2, int a3, const char*** a4, void** a5) {
    char* sub_obj = (char*)&a1->unk21FB8;
    {
        Struct_1413c1fe0_v10* v10;
        PathBuilder pb(str_accountsExternalServiceScheme, (char**)&v10);
        const char* s = GetPlatformName_18980(a3);
        bnet_Url_AppendPath((char*)&pb, s);
        bnet_Url_AppendPath((char*)&pb, str_secondaryIds);

        void* v11 = v10->unk00;
        if (*((void**)v10 + 2) == v11) {
            v11 = &v10->unk20;
        }

        bnet_Request_ctor_d39a0(a1, 1, v11, 1, 0, 0);
        a1->unk00 = vtbl_141b07f28;
        JsonWriter_ctor_ffec0(sub_obj);

        a1->unk23028 = a5[0];
        a1->unk23030 = a5[1];
        a5[0] = nullptr;
        a5[1] = nullptr;
        a1->unk23038 = nullptr;

        bnet_Request_AddAgentHeader_c2820((char*)a1);
        void* accept_val = wstr_ApplicationJson;
        bnet_Request_AddHeader_49740((char*)a1, wstr_Accept, &accept_val);
    }

    a1->unk00 = vtbl_141b07fb0;
    if (*a2 == 0) {
        *(uint64_t*)&a1->unk23038 = 0x1000000000001ULL;
        Struct_1413c1fe0_v12* v12 = (Struct_1413c1fe0_v12*)a1->unk23028;
        if (v12->unk2B8 == 0) {
            v12->unk2B8 = 0;
            v12->unk2C0 = 0;
            unsigned long long len = bnet_StringLength(str_MissingSessionIdSupplyAUserAuthenticated);
            FixedString_Append_8baf0((char*)&v12->unk2B0, str_MissingSessionIdSupplyAUserAuthenticated, len);
        }
    }

    bnet_Request_AddStandardHeaders(a1);
    sub_1413d4070((char*)a1);
    bnet_Request_AddHeader_d4890(a1, a2);
    bnet_Request_AddHeader_d4050(a1, str_ApplicationJson);
    JsonWriter_BeginObject(sub_obj);
    JsonWriter_BeginArray_Named(sub_obj, str_externalId);

    const char** cur = a4[0];
    uint64_t count_raw = (uint64_t)a4[1];
    const char** end = cur + count_raw;
    uint64_t count = (count_raw * 8 + 7) >> 3;
    if (cur > end) {
        count = 0;
    }
    if (count) {
        uint64_t i = 0;
        do {
            JsonWriter_WriteString((__int64*)sub_obj, *cur);
            ++cur;
            ++i;
        } while (i != count);
    }

    JsonWriter_EndArray((long long*)sub_obj);
    JsonWriter_EndObject((Q*)sub_obj);
    return a1;
}
