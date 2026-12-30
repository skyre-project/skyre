// name: bnet::Entitlements::FulfillFirstPartyRequest::SetToken  // src: GUESS (confidence: medium) (Sets token/JSON-content fields on a request object, then tail-calls JsonWriter::EndObject on the sub-object at +0x21fb8)
// Sets token/JSON-content fields on a request object, then tail-calls sub_1413010b0 on the sub-object at +0x21fb8.
#include "global_names.h"  // global names

namespace {
// Struct_141487fa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141487fa0_self {
    unsigned char _pad_0[0x21FB8];
    unsigned char jsonWriter[0x8];  // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141487fa0_self) == 0x21FC0, "Struct_141487fa0_self layout");
}

namespace {
// Struct_141487fa0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141487fa0_a3 {
    unsigned char _pad_0[0x10];
    char* first;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* end;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    unsigned char inlineText[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141487fa0_a3) == 0x38, "Struct_141487fa0_a3 layout");
}
struct Q;
extern "C" char DAT_141afaa60[];
extern "C" char str_141af2398[];
extern "C" void bnet_Request_AddMaskedField_d4330(long long self, void* text);  // 1413d4330
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void sub_1413d4070();
extern "C" void bnet_Request_AddHeader_d4890(void* a, void* b);  // 1413d4890
extern "C" void bnet_Request_AddHeader_d4050(void* a, void* b);  // 1413d4050
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0

extern "C" void sub_141487fa0(Struct_141487fa0_self* self, char* token /* src: GUESS (medium) */, Struct_141487fa0_a3* object /* src: GUESS (low) */) {
    bnet_Request_AddMaskedField_d4330((long long)self, str_token);
    bnet_Request_AddStandardHeaders(self);
    ((void (*)(void*))sub_1413d4070)(self);
    bnet_Request_AddHeader_d4890(self, token);
    bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
    char* unk10 = object->first;
    if (object->end == unk10)
        unk10 = (char*)&object->inlineText;
    JsonWriter_BeginObject((char*)&self->jsonWriter);
    JsonWriter_WriteTextMember(&self->jsonWriter, str_token, unk10);
    JsonWriter_EndObject((Q*)&self->jsonWriter);
}
