// name: bnet::Mods::UpdateFirstPartyEntitlementsRequest::UpdateFirstPartyEntitlementsRequest_141373ff0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141afa9d8 and stores the arguments; class from url /ugcmods/v2/update_first_party_entitlements)
// Constructs the update_first_party_entitlements request object (vtable setup, buffer move, header/token setup).
#include "types/Struct_14134b2f0.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141373ff0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141373ff0_a3 {
    unsigned char _pad_0[0x10];
    void* bufferStart;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* bufferEnd;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char inlineBuffer[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141373ff0_a3) == 0x38, "Struct_141373ff0_a3 layout");
}

struct Q;

extern "C" char DAT_141af2038[];
extern "C" char DAT_141afa908[];
extern "C" char DAT_141afa9d8[];
extern "C" char DAT_141afaa60[];
extern "C" char str_141af2028[];
extern "C" char str_141b0d650[];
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
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void bnet_Request_AddHeader_d4890(void* self, void* a);  // 1413d4890

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141373ff0(Struct_14134b2f0* self, void* token /* src: GUESS (medium) */, Struct_141373ff0_a3* object /* src: GUESS (low) */, unsigned long long* callbackRef /* src: GUESS (medium) */) {
    bnet_Request_ctor_d39a0(self, 10, str_ugcmodsV2UpdateFirstPartyEntitlements, 1, 0, 1);
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    JsonWriter_ctor_ffec0(&self->jsonWriter);
    self->callback = callbackRef[0];
    self->callbackDeleter = callbackRef[1];
    callbackRef[0] = 0;
    callbackRef[1] = 0;
    self->unk23038 = 0;
    bnet_Request_AddAgentHeader_4a520(self);
    void* acceptType = wstr_ApplicationJson;
    bnet_Request_AddHeader_49740((char*)self, wstr_Accept, &acceptType);
    self->unk00 = DAT_141afa9d8;
    bnet_Request_AddMaskedField_d4330((long long)self, str_token);
    bnet_Request_AddStandardHeaders(self);
    ((void (*)(void*))sub_1413d4070)(self);
    bnet_Request_AddHeader_d4890(self, token);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    void* unk10 = object->bufferStart;
    if (object->bufferEnd == unk10)
        unk10 = &object->inlineBuffer;
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_token, unk10);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
    return self;
}
