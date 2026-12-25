// name: bnet::Notification::SendLanguage  // src: GUESS (confidence: medium) (sends {"language": ...}; 141306ce0, SetLanguage, calls it)
// Tells the notification service the user's language. The session is passed by value and released here.
#include "bnet_shared_ptr.h"
#include "bnet_support.h"

struct AsyncOperationProxy;
struct Connection;
using String = bnet::FixedString<0x708>;
struct JsonWriter {
    bnet::FixedString<4096> text;       // 0000
    char unk1020[0x50];                 // 1020
};
static_assert(offsetof(JsonWriter, unk1020) == 0x1020 && sizeof(JsonWriter) == 0x1070, "JsonWriter layout");
struct TextView {
    const char* text;                   // 00
    size_t length;                      // 08
};

extern "C" JsonWriter* JsonWriter_ctor_ffec0(JsonWriter* self);  // 1412ffec0: constructor
extern "C" void* bnet_Buffer_dtor_89b60(void* unk1020);  // 141389b60: destructor of the writer's other part
extern "C" void JsonWriter_BeginObject(JsonWriter* self);  // 141301070: begins an object
extern "C" void JsonWriter_EndObject(JsonWriter* self);  // 1413010b0: ends it
extern "C" void JsonWriter_BeginMember(JsonWriter* self);  // 1413006c0: the separator between two members
extern "C" void JsonWriter_WriteKey(JsonWriter* self, const char* name);  // 1413005b0: the name in quotes and a colon
extern "C" String* JsonText_FromString(String* self, const char* text);  // 141300150: the text in quotes
extern "C" void FixedString_Append_8b8d0(JsonWriter* self, const char* text);  // 14128b8d0: Append
extern "C" const char* bnet_GetLanguageTag_Thunk(int language);  // 14128f360: its name
extern "C" Connection* bnet_Session_GetNotifications(void* session);  // 141308a40: its connection to the notification service
extern "C" AsyncOperationProxy* bnet_Connection_SendText_Locked(Connection* self, AsyncOperationProxy* result, unsigned short unk, unsigned short message, void* unk4,
                                                                const TextView* body, void* unk5, void* unk6);

constexpr unsigned short kSetLanguage = 2;

static __forceinline void WriteText(JsonWriter* json, const char* name, const char* value) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
    String text;
    FixedString_Append_8b8d0(json, JsonText_FromString(&text, value)->Get());
    ((bnet::Vector<char>*)&text)->FreeBlock();
}

extern "C" AsyncOperationProxy* sub_14138a1b0(AsyncOperationProxy* result, msvc::SharedPointer* session, int language, void* unk4, void* unk5, void* unk6) {
    JsonWriter json;
    JsonWriter_ctor_ffec0(&json);
    JsonWriter_BeginObject(&json);
    WriteText(&json, "language", bnet_GetLanguageTag_Thunk(language));
    JsonWriter_EndObject(&json);
    TextView body = {json.text.Get(), json.text.length};
    bnet_Connection_SendText_Locked(bnet_Session_GetNotifications(session->object), result, 0, kSetLanguage, unk4, &body, unk5, unk6);
    bnet_Buffer_dtor_89b60(json.unk1020);
    ((bnet::Vector<char>*)&json.text)->FreeBlock();
    if (session->count)
        session->count->Release();
    return result;
}
