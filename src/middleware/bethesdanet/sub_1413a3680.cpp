// name: bnet::Wallet::ServerlessDebitRequest::ServerlessDebitRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b02120 and stores the arguments; class from the error texts of its answer handler)
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1413a3680: construct a Bethesda.net "wallet debit" HTTP request object: base request setup for the
// /wallet/serverless/debit endpoint, Accept/Content-Type JSON headers, then build the JSON body
// {<a4 name>, "amount": a3, [flag from a5]} in the embedded writer at +0x21fb8 (0x43f7 qwords in).
// a2 = shared-pointer pair (object, control block) handed to the base request; a6 = moved-from callback pair.
extern "C" char DAT_141b02060[];  // "/wallet/serverless/debit"
extern "C" char DAT_141b01ef0[];  // vftable (intermediate)
extern "C" char DAT_141b02120[];  // vftable (final)
extern "C" char str_141b0d650[];  // wide "application/json"
extern "C" char str_141af2028[];  // wide "Accept"
extern "C" char str_141af2398[];  // "application/json"
extern "C" char DAT_141b010f0[];
extern "C" char DAT_141b02000[];  // "amount"
extern "C" char DAT_141b010d0[];
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141836cb0[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void bnet_Request_ctor_d39a0(void* self, int kind, const char* path, int a, char b, char c);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* writer);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_a2e00(void* self);  // 1413a2e00
extern "C" void bnet_Request_AddHeader_49740(void* self, const void* name, const void* value);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* self);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, int flag);  // 1413d48b0
extern "C" void sub_1413d4070(void* self);
extern "C" void bnet_Request_AddHeader_d4050(void* self, const char* ctype);  // 1413d4050
extern "C" void JsonWriter_BeginObject(void* w);  // 141301070
extern "C" void JsonWriter_BeginMember(void* w);  // 1413006c0
extern "C" void JsonWriter_WriteKey(void* w, const void* s);  // 1413005b0
extern "C" long long* JsonText_FromString(void* out, const char* name);  // 141300150
extern "C" void FixedString_Append_8b8d0(void* w, const void* s);  // 14128b8d0
extern "C" void JsonWriter_WriteNumberMember(void* w, const void* key, long long value);  // 14134d630
extern "C" void JsonWriter_WriteKeyAndText(void* w, const void* key, const void* val);  // 1413005f0
extern "C" void JsonWriter_EndObject(void* w);  // 1413010b0

namespace {
struct Ctrl {
    void** vt;
    int use;  // +8
    int weak;  // +0xc
};
struct SmallBuf {
    char* data;
    char rest[0x728];
};
}

extern "C" long long* sub_1413a3680(long long* self /* src: GUESS (medium) */, long long* session /* src: GUESS (low) */, long long creditAmount /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */, char* globalFlag /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    try {
        bnet_Request_ctor_d39a0(self, 0x13, str_walletServerlessDebit, 1, 0, 0);
        *self = (long long)bnet_Wallet_ServerlessRequest_Base_vftable;
        void* w = self + 0x43f7;
        JsonWriter_ctor_ffec0(w);
        self[0x4605] = source[0];
        self[0x4606] = source[1];
        source[0] = 0;
        source[1] = 0;
        self[0x4607] = 0;
        bnet_Request_AddAgentHeader_a2e00(self);
        const void* accept = wstr_ApplicationJson;
        bnet_Request_AddHeader_49740(self, wstr_Accept, &accept);
        *self = (long long)DAT_141b02120;
        bnet_Request_AddStandardHeaders(self);
        long long sp[2] = {0, 0};
        Ctrl* c = (Ctrl*)session[1];
        if (c) {
            _InterlockedIncrement((volatile long*)&c->use);
            c = (Ctrl*)session[1];
        }
        sp[0] = session[0];
        sp[1] = (long long)c;
        bnet_Request_AddSessionToken(self, sp, 0);
        sub_1413d4070(self);
        bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
        JsonWriter_BeginObject(w);
        JsonWriter_BeginMember(w);
        JsonWriter_WriteKey(w, str_currencyExternalId);
        SmallBuf tmp;
        long long* s = JsonText_FromString(&tmp, text);
        const void* sv = (const void*)s[0];
        if (s[2] == s[0])
            sv = s + 4;
        FixedString_Append_8b8d0(w, sv);
        if (tmp.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(tmp.data);
        JsonWriter_WriteNumberMember(w, str_amount, creditAmount);
        if (globalFlag[1])
            JsonWriter_WriteKeyAndText(w, str_globalWallet, globalFlag[0] ? str_true : str_false);
        JsonWriter_EndObject(w);
        Ctrl* cb = (Ctrl*)session[1];
        if (cb) {
            if (_InterlockedExchangeAdd((volatile long*)&cb->use, -1) == 1) {
                ((void (*)(void*))cb->vt[0])(cb);
                if (_InterlockedExchangeAdd((volatile long*)&cb->weak, -1) == 1)
                    ((void (*)(void*))cb->vt[1])(cb);
            }
        }
        if (globalFlag[1])
            globalFlag[1] = 0;
        return self;
    } catch (...) { throw; }
}
