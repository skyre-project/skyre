// name: bnet::Account::ExternalServiceRetrieveAccountRequest::ExternalServiceRetrieveAccountRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b07fb0 and stores the arguments; class from the error texts of its answer handler)
// sub_1413c1fe0: constructs an external service secondary IDs HTTP request object
#include "bnet_request_object.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413c1fe0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c1fe0_v10 {
    void* urlText;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];
    unsigned char inlineText[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413c1fe0_v10) == 0x28, "Struct_1413c1fe0_v10 layout");
}

namespace {
// Struct_1413c1fe0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413c1fe0_v12 {
    unsigned char _pad_0[0x2B0];
    unsigned char errorText[0x8];          // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long errorLength;          // 2B8  src: GUESS (medium)
    char inlineErrorText;                        // 2C0  src: GUESS (medium)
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
extern "C" char JsonWriter_BeginArray_Named(char* self, const char* text);  // 141300c80
extern "C" long long JsonWriter_EndArray(long long* writer);  // 141300d40
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" const char* GetPlatformName_18980(int platform);  // 141318980
extern "C" __int64* JsonWriter_WriteString(__int64* a1, const char* text);  // 141327e90
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void* bnet_Request_AddAgentHeader_c2820(char* a1);  // 1413c2820
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070(...);
extern "C" void* bnet_Request_AddHeader_d4890(void* self, void* token);  // 1413d4890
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413c1fe0(bnet::JsonRequest* req /* src: GUESS (medium) */, char* token /* src: GUESS (medium) */, int platform /* src: GUESS (medium) */, const char*** externalIds /* src: GUESS (medium) */, void** ownedSlot /* src: GUESS (medium) */) {
    char* sub_obj = (char*)bnet::WriterOf(req);
    {
        Struct_1413c1fe0_v10* pathNode;
        PathBuilder pb(str_accountsExternalServiceScheme, (char**)&pathNode);
        const char* s = GetPlatformName_18980(platform);
        bnet_Url_AppendPath((char*)&pb, s);
        bnet_Url_AppendPath((char*)&pb, str_secondaryIds);

        void* urlText = pathNode->urlText;
        if (*((void**)pathNode + 2) == urlText) {
            urlText = &pathNode->inlineText;
        }

        bnet_Request_ctor_d39a0(req, 1, urlText, 1, 0, 0);
        bnet::SetVtbl(req, vtbl_141b07f28);
        JsonWriter_ctor_ffec0(sub_obj);

        req->callback.object = ownedSlot[0];
        req->callback.deleter = (void (*)(void*))ownedSlot[1];
        ownedSlot[0] = nullptr;
        ownedSlot[1] = nullptr;
        req->error = 0;

        bnet_Request_AddAgentHeader_c2820((char*)req);
        void* accept_val = wstr_ApplicationJson;
        bnet_Request_AddHeader_49740((char*)req, wstr_Accept, &accept_val);
    }

    bnet::SetVtbl(req, vtbl_141b07fb0);
    if (*token == 0) {
        *(uint64_t*)&req->error = (long long)0x1000000000001ULL;
        Struct_1413c1fe0_v12* errorOperation = (Struct_1413c1fe0_v12*)req->callback.object;
        if (errorOperation->errorLength == 0) {
            errorOperation->errorLength = 0;
            errorOperation->inlineErrorText = 0;
            unsigned long long len = bnet_StringLength(str_MissingSessionIdSupplyAUserAuthenticated);
            FixedString_Append_8baf0((char*)&errorOperation->errorText, str_MissingSessionIdSupplyAUserAuthenticated, len);
        }
    }

    bnet_Request_AddStandardHeaders(req);
    sub_1413d4070((char*)req);
    bnet_Request_AddHeader_d4890(req, token);
    bnet_Request_AddHeader_d4050(req, str_ApplicationJson);
    JsonWriter_BeginObject(sub_obj);
    JsonWriter_BeginArray_Named(sub_obj, str_externalId);

    const char** cur = externalIds[0];
    uint64_t count_raw = (uint64_t)externalIds[1];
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
    return req;
}
