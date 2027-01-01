// name: bnet::Account::RecoverUsernameRequest::RecoverUsernameRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b06a60 and stores the arguments; class from url /accounts/recover/username)
// sub_1413bb4f0: builds the /accounts/recover/username request (Accept header, email_address field) and returns self.
#include "bnet_request_object.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"

struct Q;

extern "C" char DAT_141b06918[];
extern "C" char DAT_141af2038[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
extern "C" char DAT_141b06a60[];
extern "C" char DAT_141b04048[];
extern "C" char str_141af2398[];

extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddAgentHeader_4a520(void* req);  // 14134a520
extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330

namespace {
struct EhGuard {
    char* p;
    ~EhGuard() {}
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413bb4f0(bnet::JsonRequest* self, void* emailText /* src: GUESS (medium) */, void** ownedSlot /* src: GUESS (medium) */) {
    EhGuard g{(char*)self};
    bnet_Request_ctor_d39a0(self, 1, str_accountsRecoverUsername, 1, 0, 1);
    bnet::SetVtbl(self, bnet_HttpRequest_void_t_vftable);
    JsonWriter_ctor_ffec0(bnet::WriterOf(self));
    self->callback.object = ownedSlot[0];
    self->callback.deleter = (void (*)(void*))ownedSlot[1];
    ownedSlot[0] = 0;
    ownedSlot[1] = 0;
    self->error = 0;
    bnet_Request_AddAgentHeader_4a520(self);
    const wchar_t* contentType = L"application/json";
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, (void**)&contentType);
    bnet::SetVtbl(self, DAT_141b06a60);
    bnet_Request_AddMaskedField_d4330((long long)self, str_emailAddress);
    bnet_Request_AddStandardHeaders(self);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    JsonWriter_BeginObject((char*)bnet::WriterOf(self));
    JsonWriter_WriteTextMember(bnet::WriterOf(self), str_emailAddress, emailText);
    JsonWriter_EndObject((Q*)bnet::WriterOf(self));
    return self;
}
