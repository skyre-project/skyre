// name: bnet::SendLogEvent  // src: GUESS (confidence: medium) (sends an event with "format_version", "product_info" and the caller's metadata; its callers send log messages)
// sub_14128cb80: sends a log message to the telemetry service: builds a JSON object of the format version, the product's
// name and version and the caller's metadata, takes the braces and spaces off its ends, and sends it as an event whose
// severity comes from the message's level. Nobody waits for the answer.
#include "bnet_b_fixed_string.h"
#include "bnet_library_options.h"
#include "bs_bnet_operation.h"
#include "global_names.h"

namespace {

// bnet's JSON writer: the text it writes, then a stack of the open objects.  src: SHAPE
struct JsonWriter {
    bnet::FixedString<0x1000> text;     // 0000
    unsigned char unk1020[0x50];        // 1020  the open objects
};
static_assert(sizeof(JsonWriter) == 0x1070, "JsonWriter layout");

// A text that a callee builds; it gives its heap block back at the end of the statement's block.
template <size_t kRoom>
struct BuiltText : bnet::FixedString<kRoom> {
    __forceinline ~BuiltText() { bnet::FreeText(this); }
};
using NumberText = BuiltText<0x40>;  // src: GUESS (confidence: low) (room not seen)
using QuotedText = BuiltText<0x400>;  // src: GUESS (confidence: low) (room not seen)

struct TextView {
    const char* text;
    size_t length;
};

enum Severity : long long {  // src: GUESS (confidence: low) (what the levels map to)
    kSeverityInfo = 1,
    kSeverityWarning = 2,
    kSeverityError = 3,
};

}  // namespace

extern "C" char DAT_141addbf8[];  // vtable
extern "C" void JsonWriter_ctor_ffec0(JsonWriter* self);  // 1412ffec0: constructor
extern "C" void bnet_TextBuffers_Clear(JsonWriter* self);  // 14128b600: destructor
extern "C" void JsonWriter_BeginObject(JsonWriter* self);  // 141301070: begins an object
extern "C" void JsonWriter_BeginObject_Named(JsonWriter* self, const char* name);  // 141300ff0: begins an object with a name
extern "C" void JsonWriter_EndObject(JsonWriter* self);  // 1413010b0: ends it
extern "C" void JsonWriter_BeginMember(JsonWriter* self);  // 1413006c0: the comma before the next value, where one is needed
extern "C" void JsonWriter_WriteKey(JsonWriter* self, const char* name);  // 1413005b0: "name":
extern "C" void JsonWriter_WriteRaw(JsonWriter* self, const char* text);  // 141300540: a piece of JSON as it is, with its comma
extern "C" bnet::FixedString<0x1000>* FixedString_Append_8b8d0(bnet::FixedString<0x1000>* self, const char* text);  // 14128b8d0: FixedString::Append
extern "C" NumberText* FixedString_FixedString_Format_fff60(NumberText* result, int value);  // 1412fff60: the number as text
extern "C" QuotedText* JsonText_FromString(QuotedText* result, const char* text);  // 141300150: the text quoted for JSON
extern "C" const bnet::ProductInfo* bnet_GetLibrarySettings();  // 1412fc810: the library's settings
extern "C" const char* sub_1412fc9e0(const bnet::ProductInfo* product);  // its name
extern "C" const char* sub_1412fc9f0(const bnet::ProductInfo* product);  // its version
extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" void bnet_FixedString_Append_8bd80(bnet::FixedString<0x830>* self, const char* text, size_t length);  // 14128bd80: FixedString::Append
extern "C" void std_shared_ptr_dtor_81f80(bnet::AsyncOperationProxy* self);  // 141281f80: destructor

namespace {

// A callback that calls nothing: nobody waits for the answer (as in sub_1412fd7a0).
struct IgnoreAnswer : bnet::TextCallback<500> {
    __forceinline IgnoreAnswer() {
        callable.object = nullptr;
        callable.deleter = nullptr;
        bnet::ClearParams(&params);
        params.userData = nullptr;
        hasAnswer = false;
        vtbl = bnet_Callback_bnet_Telemetry_EventResponse_bnet_HttpResponseInfo_vftable;
    }
    __forceinline ~IgnoreAnswer() {
        ((bnet::Vector<char>*)&params.answer)->FreeBlock();
        if (callable.deleter)
            callable.deleter(callable.object);
    }
};

}  // namespace

extern "C" void bnet_StartSessionRequest_f6510(bnet::AsyncOperationProxy* result, const char* event, const char* text, long long severity, const IgnoreAnswer* callback);  // 1412f6510: sends an event

namespace {

__forceinline void TrimLeft(TextView* view, char c) {
    while (view->length && *view->text == c) {
        ++view->text;
        --view->length;
    }
}

__forceinline void TrimRight(TextView* view, char c) {
    long long last = (long long)view->length - 1;
    while (last >= 0 && view->text[last] == c)
        --last;
    view->length = last + 1;
}

// "name": , with the comma before it where one is needed.
__forceinline void WriteKey(JsonWriter* json, const char* name) {
    JsonWriter_BeginMember(json);
    JsonWriter_WriteKey(json, name);
}

__forceinline Severity SeverityOf(int level) {
    if (level < 0)
        return kSeverityError;
    if (level <= 2 || level == 6)
        return kSeverityInfo;
    if (level == 3)
        return kSeverityWarning;
    return kSeverityError;
}

}  // namespace

extern "C" void sub_14128cb80(int level, const char* eventName, const char* metadata) {
    JsonWriter json;
    JsonWriter_ctor_ffec0(&json);
    JsonWriter_BeginObject(&json);
    {
        WriteKey(&json, "format_version");
        NumberText version;
        FixedString_Append_8b8d0(&json.text, FixedString_FixedString_Format_fff60(&version, 1)->Get());
    }
    JsonWriter_BeginObject_Named(&json, "product_info");
    {
        const char* name = sub_1412fc9e0(bnet_GetLibrarySettings());
        WriteKey(&json, "name");
        QuotedText quoted;
        FixedString_Append_8b8d0(&json.text, JsonText_FromString(&quoted, name)->Get());
    }
    {
        const char* version = sub_1412fc9f0(bnet_GetLibrarySettings());
        WriteKey(&json, "version");
        QuotedText quoted;
        FixedString_Append_8b8d0(&json.text, JsonText_FromString(&quoted, version)->Get());
    }
    JsonWriter_EndObject(&json);
    JsonWriter_WriteRaw(&json, metadata);
    JsonWriter_EndObject(&json);

    // The library adds the outer braces itself.
    TextView body;
    body.text = json.text.Get();
    body.length = bnet_StringLength(body.text);
    TrimLeft(&body, ' ');
    TrimRight(&body, ' ');
    TrimLeft(&body, '{');
    TrimRight(&body, '}');
    {
        bnet::LocalFixedString<0x830> text;
        bnet_FixedString_Append_8bd80(&text, body.text, body.length);
        IgnoreAnswer callback;
        bnet::AsyncOperationProxy operation;
        bnet_StartSessionRequest_f6510(&operation, eventName, text.Get(), SeverityOf(level), &callback);
        std_shared_ptr_dtor_81f80(&operation);
    }
    bnet_TextBuffers_Clear(&json);
}
