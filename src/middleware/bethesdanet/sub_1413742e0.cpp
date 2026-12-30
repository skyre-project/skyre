#include "global_names.h"
// name: bnet::Mods::UpdateFirstPartyEntitlementsRequest::SetToken  // src: GUESS (confidence: medium) (sets "token" and "application/json" on the request, then forwards the token through the 0x21fb8 sub-object (tail-calls JsonWriter::EndObject))
// sub_1413742e0: sets "token" and "application/json" on the request, then forwards the token through the 0x21fb8 sub-object (tail-calls sub_1413010b0).

namespace {
// Struct_1413742e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413742e0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413742e0_a1) == 0x21FC0, "Struct_1413742e0_a1 layout");
}

namespace {
// Struct_1413742e0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413742e0_a3 {
    unsigned char _pad_0[0x10];
    char* heapToken;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* heapTokenEnd;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char inlineToken[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413742e0_a3) == 0x38, "Struct_1413742e0_a3 layout");
}
struct Q;
extern "C" char DAT_141afaa60[];
extern "C" char str_141af2398[];
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void bnet_Request_AddHeader_d4890(void* a, void* b);  // 1413d4890

extern "C" void sub_1413742e0(Struct_1413742e0_a1* self /* src: GUESS (medium) */, void* token /* src: GUESS (medium) */, Struct_1413742e0_a3* object /* src: GUESS (low) */) {
    char* unk10 = object->heapToken;
    bnet_Request_AddMaskedField_d4330((long long)self, str_token);
    bnet_Request_AddStandardHeaders(self);
    ((void (*)(void*))sub_1413d4070)(self);
    bnet_Request_AddHeader_d4890(self, token);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    if (object->heapTokenEnd == unk10)
        unk10 = (char*)&object->inlineToken;
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_token, unk10);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
}
