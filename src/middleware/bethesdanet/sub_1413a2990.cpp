// name: bnet::Wallet::ServerlessCreditRequest::ServerlessCreditRequest_1413a2990  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b01f78 and stores the arguments; class from the error texts of its answer handler)
// sub_1413a2990: Bethesda.net "wallet credit" request constructor: sets up the HTTP request base
// (POST-style /wallet/serverless/credit), the JSON body writer, the Accept header, the currency id,
// the amount and the global_wallet flag. a5 is a scoped flag record whose +1 byte is cleared on exit;
// a2 is a shared-ptr-like handle (ptr, ctrl) that is consumed and released on exit; a6 is moved into
// the request.
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" void bnet_Request_ctor_d39a0(void* self, int kind, const char* path, int flag, char z1, char z2);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* json);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_a2e00(void* self);  // 1413a2e00
extern "C" void bnet_Request_AddHeader_49740(void* self, const unsigned short* name, const unsigned short** value);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* self);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, int z);  // 1413d48b0
extern "C" void sub_1413d4070(void* self);
extern "C" void bnet_Request_AddHeader_d4050(void* self, const char* contentType);  // 1413d4050
extern "C" void JsonWriter_BeginObject(void* json);  // 141301070
extern "C" void JsonWriter_BeginMember(void* json);  // 1413006c0
extern "C" void JsonWriter_WriteKey(void* json, const char* key);  // 1413005b0
extern "C" void* JsonText_FromUInt64(void* tmp, long long a4);  // 1413003d0
extern "C" void FixedString_assign_Move_28600(void* dst, void* src);  // 141328600
extern "C" void FixedString_Append_8b8d0(void* json, void* str);  // 14128b8d0
extern "C" void JsonWriter_WriteNumberMember(void* json, const char* key, long long v);  // 14134d630
extern "C" void JsonWriter_WriteKeyAndText(void* json, const char* key, const char* val);  // 1413005f0
extern "C" void JsonWriter_EndObject(void* json);  // 1413010b0

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" char DAT_141b01ef0[];
extern "C" char DAT_141b01f78[];

namespace {
struct FlagGuard {
    char* p;
    ~FlagGuard() {
        if (p[1]) p[1] = 0;
    }
};
struct SpGuard {
    long long* sp;
    ~SpGuard() {
        volatile long* c = (volatile long*)sp[1];
        if (c && _InterlockedExchangeAdd(c + 2, -1) == 1) {
            (**(void (***)(volatile long*))c)(c);
            if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                (*(void (**)(volatile long*))(*(char**)c + 8))(c);
        }
    }
};
struct StrBuf {
    char* data;
    long long cap;
    long long w2;
    long long len;
    char inl;
    ~StrBuf() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(data);
    }
};
struct TempObj {
    long long first[3];
    char rest[0x730 - 0x18];
    ~TempObj() {
        if (first[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)first[0]);
            memset(first, 0, 0x18);
        }
    }
};
}

extern "C" long long* sub_1413a2990(long long* self /* src: GUESS (medium) */, long long* pair /* src: GUESS (low) */, long long creditAmount /* src: GUESS (medium) */, long long currencyId /* src: GUESS (medium) */, char* flag /* src: GUESS (low) */, long long* source /* src: GUESS (medium) */) {
    FlagGuard fg = {flag};
    SpGuard sg = {pair};
    bnet_Request_ctor_d39a0(self, 0x13, "/wallet/serverless/credit", 1, 0, 0);
    *self = (long long)bnet_Wallet_ServerlessRequest_Base_vftable;
    char* json = (char*)(self + 0x43F7);
    JsonWriter_ctor_ffec0(json);
    self[0x4605] = source[0];
    self[0x4606] = source[1];
    source[0] = 0;
    source[1] = 0;
    self[0x4607] = 0;
    bnet_Request_AddAgentHeader_a2e00(self);
    const unsigned short* appJson = (const unsigned short*)L"application/json";
    bnet_Request_AddHeader_49740(self, (const unsigned short*)L"Accept", &appJson);
    *self = (long long)DAT_141b01f78;
    bnet_Request_AddStandardHeaders(self);
    long long sp[2] = {0, 0};
    long long ctrl = pair[1];
    if (ctrl)
        _InterlockedIncrement((volatile long*)(ctrl + 8));
    sp[0] = pair[0];
    sp[1] = pair[1];
    bnet_Request_AddSessionToken(self, sp, 0);
    sub_1413d4070(self);
    bnet_Request_AddHeader_d4050(self, "application/json");
    JsonWriter_BeginObject(json);
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, "currency_id");
    {
        StrBuf s;
        s.data = 0;
        s.len = 0;
        s.cap = 0;
        s.w2 = 0;
        s.inl = 0;
        {
            TempObj t;
            void* r = JsonText_FromUInt64(&t, currencyId);
            FixedString_assign_Move_28600(&s, r);
        }
        FixedString_Append_8b8d0(json, (s.cap == (long long)s.data) ? (void*)&s.inl : (void*)s.data);
    }
    JsonWriter_WriteNumberMember(json, "amount", creditAmount);
    if (flag[1])
        JsonWriter_WriteKeyAndText(json, "global_wallet", flag[0] ? "true" : "false");
    JsonWriter_EndObject(json);
    return self;
}
