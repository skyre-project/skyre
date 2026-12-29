// bnet_telemetry_event.h -- how the client library tells the server of an event with a collection of mods: a JSON object with what every
// event has and two members of its own. src: EXE (the names in JSON), GUESS (confidence: medium) (the steps)
#pragma once
#include "bnet_b_fixed_string.h"
#include "bnet_user_request.h"

namespace bnet {

struct Identifier;  // of a user or a device; only passed on
struct EventSource {
    const char* product;                  // 00
    const char* user;                     // 08
    const void* device;                   // 10
    int platform;                         // 18  0: the one in the library's settings
    unsigned long long hardwarePlatform;  // 20  0: the one that the library found
};
static_assert(sizeof(EventSource) == 0x28, "EventSource layout");

struct CollectionEvent {
    const char* product;       // 00
    const char* collectionId;  // 08
    const Identifier* author;  // 10
};

using JsonText = FixedString<0x700>;  // a value as JSON has it
struct JsonWriter {
    FixedString<0x1000> text;  // 0000
    char unk1020[0x50];        // 1020  what is open: a small vector
};

struct EventBody {
    const char* name;  // 00
    const char* json;  // 08
};

}  // namespace bnet

extern "C" bnet::user_request::Operation* bnet_MakeErrorResult_0003000000000000_db5d0(bnet::user_request::Operation* result, bnet::OwnedPointer* callback);  // 1412db5d0: no session
extern "C" const char* bnet_User_GetText_Locked_051c0(const void* session);  // 1413051c0: the user's text
extern "C" const void* bnet_User_GetPersistentUuid(const void* session);  // 141305620: the device
extern "C" void JsonWriter_ctor_ffec0(void* writer);  // 1412ffec0: JsonWriter's constructor
extern "C" void bnet_TextBuffers_Clear(void* writer);  // 14128b600: JsonWriter's destructor
extern "C" void JsonWriter_BeginObject(bnet::JsonWriter* json);  // 141301070: {
extern "C" void JsonWriter_EndObject(bnet::JsonWriter* json);  // 1413010b0: }
extern "C" void bnet_Telemetry_WriteCommonFields(const bnet::EventSource* source, bnet::JsonWriter* json);  // 141328900: what every event has
extern "C" void JsonWriter_BeginMember(bnet::JsonWriter* json);  // 1413006c0: the comma before a member
extern "C" void JsonWriter_WriteKey(bnet::JsonWriter* json, const char* name);  // 1413005b0: the name of a member
extern "C" const bnet::JsonText* JsonText_FromString(bnet::JsonText* result, const char* text);  // 141300150: makes a value of a text
extern "C" void FixedString_Append_8b8d0(bnet::FixedString<0x1000>* self, const char* text);  // 14128b8d0: adds a text
extern "C" const char* bnet_TextOrEmpty(const bnet::Identifier* identifier);  // 14128efa0: its text
extern "C" void* bnet_UgcModsStatsRequest_ctor(void* memory, msvc::SharedPointer* session, const bnet::EventBody* body, bnet::OwnedPointer* callback);  // 1413d7540: the request
extern "C" void bnet_DeleteObject_27d30(void* request);  // 141327d30: deletes it

namespace bnet {

__forceinline void WriteMember(JsonWriter* json, const char* name, const char* text) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
    JsonText buffer;  // the function below constructs it
    FixedString_Append_8b8d0(&json->text, JsonText_FromString(&buffer, text)->Get());
    FreeText(&buffer);
}

__forceinline user_request::Operation* SendCollectionEvent(user_request::Operation* result, unsigned long long user, const CollectionEvent* event,
                                                           const user_request::Source* source, const char* name) {
    alignas(16) TemporaryPointer callback;
    source->vtbl->Clone(source, &callback);
    ((Callback<VoidAnswer>*)callback.object)->params.userData = (void*)user;
    msvc::SharedPointer session;
    bnet_UserRegistry_Find(&session, user);
    if (user_request::IsEmpty(&session)) {
        bnet_MakeErrorResult_0003000000000000_db5d0(result, &callback);
    } else {
        EventSource about;
        about.product = event->product;
        about.user = bnet_User_GetText_Locked_051c0(session.object);
        about.device = bnet_User_GetPersistentUuid(session.object);
        about.platform = 0;
        about.hardwarePlatform = 0;
        JsonWriter json;
        JsonWriter_ctor_ffec0(&json);
        JsonWriter_BeginObject(&json);
        bnet_Telemetry_WriteCommonFields(&about, &json);
        WriteMember(&json, "collection_id", event->collectionId);
        WriteMember(&json, "author_buid", bnet_TextOrEmpty(event->author));
        JsonWriter_EndObject(&json);

        const EventBody body = {name, json.text.Get()};
        void* const memory = DAT_143356368(kRequestSize);
        msvc::SharedPointer share;
        CopyShared(&share, &session);
        OwnedPointer request;
        request.object = bnet_UgcModsStatsRequest_ctor(memory, &share, &body, &callback);
        request.deleter = bnet_DeleteObject_27d30;
        bnet_Network_StartRequest(bnet_GetGlobalContext()->service, result, &request);
        request.Reset();
        bnet_TextBuffers_Clear(&json);
    }
    if (session.count)
        session.count->Release();
    return result;
}

}  // namespace bnet
