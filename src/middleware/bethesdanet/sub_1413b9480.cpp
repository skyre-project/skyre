// name: bnet::Account::DeviceAuthStatusRequest::DeviceAuthStatusRequest  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b06458 and stores the arguments; class from url /v1/device-auth with a token)
// Builds the /v1/device-auth request object: sets up headers, vtables, and the token field.
#include "bnet_request_object.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1413b9480_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b9480_a2 {
    unsigned char _pad_0[0x10];
    void* bufferStart;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* bufferEnd;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char inlineBuffer[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b9480_a2) == 0x38, "Struct_1413b9480_a2 layout");
}

struct Q;

extern "C" char DAT_141b061b8[];
extern "C" char DAT_141b063d0[];
extern "C" char DAT_141b06458[];
extern "C" char str_141b0d650[];
extern "C" char str_141af2028[];
extern "C" char str_141af2398[];
extern "C" char DAT_141afaa60[];

extern "C" void* bnet_Request_ctor_d39a0(void* self, int id, void* arg, int q, unsigned char a, unsigned char b);  // 1413d39a0
extern "C" void JsonWriter_ctor_ffec0(void* self);  // 1412ffec0
extern "C" void* bnet_Request_AddAgentHeader_b9750(char* self);  // 1413b9750
extern "C" void bnet_Request_AddHeader_49740(char* self, void* /*unused*/, void** src);  // 141349740
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413b9480(bnet::JsonRequest* self, Struct_1413b9480_a2* object /* src: GUESS (low) */, void** ownedSlot /* src: GUESS (medium) */) {
    try {
        bnet_Request_ctor_d39a0(self, 4, str_v1DeviceAuth, 1, 0, 1);
        bnet::SetVtbl(self, bnet_Account_DeviceAuthRequest_Base_vftable);
        JsonWriter_ctor_ffec0(bnet::WriterOf(self));
        self->callback.object = ownedSlot[0];
        self->callback.deleter = (void (*)(void*))ownedSlot[1];
        ownedSlot[0] = 0;
        ownedSlot[1] = 0;
        self->error = 0;
        bnet_Request_AddAgentHeader_b9750((char*)self);
        void* contentType = wstr_ApplicationJson;
        bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &contentType);
        bnet::SetVtbl(self, DAT_141b06458);
        bnet_Request_AddStandardHeaders(self);
        ((void (*)(void*))sub_1413d4070)(self);
        bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
        bnet_Request_AddMaskedField_d4330((long long)self, str_token);
        JsonWriter_BeginObject((char*)bnet::WriterOf(self));
        void* unk10 = object->bufferStart;
        if (object->bufferEnd == unk10)
            unk10 = &object->inlineBuffer;
        JsonWriter_WriteTextMember(bnet::WriterOf(self), str_token, unk10);
        JsonWriter_EndObject((Q*)bnet::WriterOf(self));
        return self;
    } catch (...) {
        throw;
    }
}
