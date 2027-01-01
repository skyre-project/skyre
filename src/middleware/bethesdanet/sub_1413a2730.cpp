// name: bnet::Wallet::ServerlessCreditRequest::ServerlessCreditRequest_1413a2730  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b01f78 and stores the arguments; class from the error texts of its answer handler)
// Builds a "/wallet/serverless/credit" request object (BNET REST call, type 0x13): sets JSON accept headers,
// the credentialed global-wallet flag, currency id, and amount in the embedded JSON writer at +0x21fb8, then
// consumes (releases) the by-value shared_ptr argument a2 and clears the optional flag.
#include "bnet_request_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413a2730_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a2730_s {
    unsigned char _pad_0[0x20];
    unsigned char inlineBuffer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413a2730_s) == 0x28, "Struct_1413a2730_s layout");
}

extern "C" void* bnet_Request_ctor_d39a0(void* self, int type, const char* path, int a4, char a5, char a6);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* json);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_a2e00(void* self);  // 1413a2e00
extern "C" void bnet_Request_AddHeader_49740(void* self, const wchar_t* name, const wchar_t** value);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* self);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, int flag);  // 1413d48b0
extern "C" void sub_1413d4070(void* self);
extern "C" void bnet_Request_AddHeader_d4050(void* self, const char* contentType);  // 1413d4050
extern "C" void JsonWriter_BeginObject(void* json);  // 141301070
extern "C" void JsonWriter_BeginMember(void* json);  // 1413006c0
extern "C" void JsonWriter_WriteKey(void* json, const char* key);  // 1413005b0
extern "C" void** JsonText_FromString(void* out, void* src);  // 141300150
extern "C" void FixedString_Append_8b8d0(void* json, const void* str);  // 14128b8d0
extern "C" void JsonWriter_WriteNumberMember(void* json, const char* key, void* val);  // 14134d630
extern "C" void JsonWriter_WriteKeyAndText(void* json, const char* key, const char* val);  // 1413005f0
extern "C" void JsonWriter_EndObject(void* json);  // 1413010b0

extern "C" char DAT_141b01ef0[];
extern "C" char DAT_141b01f78[];
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

struct SharedCtl {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};
struct SharedPtr {
    void* ptr;
    SharedCtl* ctl;
};
struct Flags {
    char value;
    char present;
};
extern "C" char DAT_141836cb8[];  // "true"
extern "C" char DAT_141836cb0[];  // "false"

extern "C" char* sub_1413a2730(bnet::JsonRequest* self, SharedPtr* sessionPair /* src: GUESS (medium) */, unsigned long long creditAmount /* src: GUESS (medium) */, void* text /* src: GUESS (medium) */, Flags* globalFlag /* src: GUESS (medium) */, SharedPtr* source /* src: GUESS (medium) */) {
    bnet_Request_ctor_d39a0(self, 0x13, "/wallet/serverless/credit", 1, 0, 0);
    bnet::SetVtbl(self, bnet_Wallet_ServerlessRequest_Base_vftable);
    char* json = (char*)bnet::WriterOf(self);
    JsonWriter_ctor_ffec0(json);
    self->callback.object = source->ptr;
    self->callback.deleter = (void (*)(void*))source->ctl;
    source->ptr = 0;
    source->ctl = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_a2e00(self);
    const wchar_t* ct = L"application/json";
    bnet_Request_AddHeader_49740(self, L"Accept", &ct);
    bnet::SetVtbl(self, DAT_141b01f78);
    bnet_Request_AddStandardHeaders(self);
    SharedPtr copy;
    copy.ptr = 0;
    copy.ctl = 0;
    if (sessionPair->ctl)
        _InterlockedIncrement(&sessionPair->ctl->uses);
    copy.ptr = sessionPair->ptr;
    copy.ctl = sessionPair->ctl;
    bnet_Request_AddSessionToken(self, &copy, 0);
    sub_1413d4070(self);
    bnet_Request_AddHeader_d4050(self, "application/json");
    JsonWriter_BeginObject(json);
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, "currency_external_id");
    char tmp[0x730];
    Struct_1413a2730_s* s = (Struct_1413a2730_s*)JsonText_FromString(tmp, text);
    const void* str = ((void**)s)[0];
    if (((void**)s)[2] == ((void**)s)[0])
        str = &s->inlineBuffer;
    FixedString_Append_8b8d0(json, str);
    void* t0 = *(void**)tmp;
    if (t0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(t0);
    JsonWriter_WriteNumberMember(json, "amount", (void*)creditAmount);
    if (globalFlag->present)
        JsonWriter_WriteKeyAndText(json, "global_wallet", globalFlag->value ? str_true : str_false);
    JsonWriter_EndObject(json);
    SharedCtl* c = sessionPair->ctl;
    if (c) {
        if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
            ((void (*)(SharedCtl*))c->vtbl[0])(c);
            if (_InterlockedExchangeAdd(&c->weaks, -1) == 1)
                ((void (*)(SharedCtl*))c->vtbl[1])(c);
        }
    }
    if (globalFlag->present)
        globalFlag->present = 0;
    return (char*)self;
}
