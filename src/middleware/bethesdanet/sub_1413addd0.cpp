// name: bnet::Account::AccountInfoRequest::AccountInfoRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b03f70 and stores the arguments; class from the error texts of its answer handler)
// Client ctor: init base/members, set Accept header, register JSON field names, take shared body ref.
#include "bnet_request_object.h"
#include <intrin.h>
#include "global_names.h"

struct Client;
struct SP {
    void* p;
    volatile long* c;
};

extern "C" char DAT_141b03ee8[];
extern "C" char DAT_141b03f70[];
extern "C" char DAT_141b03ff8[];
extern "C" char DAT_141b04008[];
extern "C" char DAT_141b04018[];
extern "C" char DAT_1418eece4[];
extern "C" char DAT_141b04028[];
extern "C" char DAT_141b04038[];
extern "C" char DAT_141b04048[];
extern "C" char DAT_141b04058[];
extern "C" char DAT_141b04068[];
extern "C" char DAT_141b04080[];
extern "C" wchar_t str_141af2028[];
extern "C" void* DAT_1420d6090;

extern "C" void sub_1413d39a0_decl_guard();
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void bnet_Request_AddAgentHeader_ae2a0(void* self);  // 1413ae2a0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddMaskedResponseField(void* self, const char* name);  // 1413d45f0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(Client* self, SP sp, bool flag);  // 1413d48b0

namespace {
struct RefRel {
    volatile long* c;
    RefRel(volatile long* p) : c(p) {}
    ~RefRel() {
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                (*(void (**)(volatile long*))(*(char**)c))(c);
                if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                    (*(void (**)(volatile long*))(*(char**)c + 8))(c);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_1413addd0(bnet::JsonRequest* self, void** session /* src: GUESS (medium) */, void** arguments /* src: GUESS (medium) */) {
    bnet_Request_ctor_d39a0(self, 1, DAT_1420d6090, 0, 0, 1);
    bnet::SetVtbl(self, bnet_Account_AccountInfoRequest_Base_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = *arguments;
    self->callback.deleter = (void (*)(void*))arguments[1];
    *arguments = 0;
    arguments[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_ae2a0(self);
    const wchar_t* acceptType = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, (void**)&acceptType);
    bnet::SetVtbl(self, DAT_141b03f70);
    bnet_Request_AddMaskedResponseField(self, str_firstName);
    bnet_Request_AddMaskedResponseField(self, str_lastName);
    bnet_Request_AddMaskedResponseField(self, str_loginUsername);
    bnet_Request_AddMaskedResponseField(self, str_id);
    bnet_Request_AddMaskedResponseField(self, str_mergeTarget);
    bnet_Request_AddMaskedResponseField(self, str_username);
    bnet_Request_AddMaskedResponseField(self, str_emailAddress);
    bnet_Request_AddMaskedResponseField(self, str_serviceEmail);
    bnet_Request_AddMaskedResponseField(self, str_externalAccountId);
    bnet_Request_AddMaskedResponseField(self, str_externalSecondaryId);
    bnet_Request_AddStandardHeaders(self);
    SP sp = {0, 0};
    volatile long* c = (volatile long*)session[1];
    if (c)
        _InterlockedIncrement(c + 2);
    sp.p = session[0];
    sp.c = c;
    bnet_Request_AddSessionToken((Client*)self, sp, false);
    RefRel g(c);
    return (char*)self;
}
