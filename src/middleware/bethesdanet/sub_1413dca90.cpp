// name: bnet::HttpRequest::FailWithResponse  // src: GUESS (confidence: low) (sub_141343c60 calls it for a failed answer; it fills the request's callback with the status, code and unescaped error message of the response)
// sub_1413dca90: for an HTTP answer that failed, copies the response text into the shared answer, takes the request's
// callback out, stores the status, code and JSON-unescaped error message (and the library error, if any) in it, and returns it.
#include <cstddef>
#include "global_names.h"  // global names

namespace {
// the request object; src: SHAPE (unk<offset>, known prefix)
struct Struct_1413dca90_self {
    unsigned char _pad_0[0x168];
    void* request;  // 168  src: GUESS (medium)
    unsigned char _pad_170[0x30];
    unsigned char timings[0x8];  // 1A0  // timer slot handed to the scoped timer  src: GUESS (medium)
};
static_assert(offsetof(Struct_1413dca90_self, request) == 0x168, "unk168");
static_assert(offsetof(Struct_1413dca90_self, timings) == 0x1A0, "unk1A0");
static_assert(sizeof(Struct_1413dca90_self) == 0x1A8, "Struct_1413dca90_self layout");

// a string with an inline buffer, heap data when unk10 != data; src: SHAPE
struct Struct_1413dca90_text {
    char* data;                         // 00
    char* end;                        // 08  src: GUESS (medium)
    char* unk10;                        // 10
    unsigned long long length;          // 18
    char inlineText[0x1F0];             // 20
};
static_assert(offsetof(Struct_1413dca90_text, length) == 0x18, "length");
static_assert(offsetof(Struct_1413dca90_text, inlineText) == 0x20, "inlineText");
static_assert(sizeof(Struct_1413dca90_text) == 0x210, "Struct_1413dca90_text layout");

// the answer the shared pointer holds; src: SHAPE (known prefix)
struct Struct_1413dca90_answer {
    unsigned char _pad_0[0x48];
    Struct_1413dca90_text text;  // 48  // src: GUESS (confidence: medium) (receives the response text)
};
static_assert(offsetof(Struct_1413dca90_answer, text) == 0x48, "text");

// msvc shared pointer to the answer; src: SHAPE
struct Struct_1413dca90_shared {
    Struct_1413dca90_answer* ptr;       // 00
    void* control;                      // 08
};
static_assert(sizeof(Struct_1413dca90_shared) == 0x10, "Struct_1413dca90_shared layout");

// the HTTP response; src: SHAPE (known prefix)
// field names: those of HttpResponse at the same offsets
struct Struct_1413dca90_response {
    unsigned char _pad_0[0xC];
    unsigned int status;                  // 0C  // src: GUESS (confidence: medium) (status)
    unsigned int code;                 // 10  // src: GUESS (confidence: medium) (code)
    unsigned char _pad_14[0x1E1C];
    void* context;  // 1E30
};
static_assert(offsetof(Struct_1413dca90_response, status) == 0xC, "unkC");
static_assert(offsetof(Struct_1413dca90_response, code) == 0x10, "unk10");
static_assert(offsetof(Struct_1413dca90_response, context) == 0x1E30, "unk1E30");

// a fixed 0x200-byte message string; src: SHAPE
struct Struct_1413dca90_message {
    unsigned long long unk0;            // 00
    unsigned long long length;          // 08
    char text[0x200];                   // 10
};
static_assert(offsetof(Struct_1413dca90_message, length) == 0x8, "length");
static_assert(offsetof(Struct_1413dca90_message, text) == 0x10, "text");
static_assert(sizeof(Struct_1413dca90_message) == 0x210, "Struct_1413dca90_message layout");

// status, code and two messages; src: SHAPE
struct Struct_1413dca90_error {
    unsigned int status;                // 00  // src: GUESS (confidence: medium)
    unsigned int code;                  // 04  // src: GUESS (confidence: medium)
    Struct_1413dca90_message message;   // 08  // src: GUESS (confidence: medium)
    Struct_1413dca90_message detail;    // 218 // src: GUESS (confidence: low)
};
static_assert(offsetof(Struct_1413dca90_error, message) == 0x8, "message");
static_assert(offsetof(Struct_1413dca90_error, detail) == 0x218, "detail");
static_assert(sizeof(Struct_1413dca90_error) == 0x428, "Struct_1413dca90_error layout");

// the callback object the request gives back; src: SHAPE (known prefix)
struct Struct_1413dca90_result {
    unsigned char _pad_0[0x90];
    long long libraryError;                    // 90  // src: GUESS (confidence: medium) (library error); name src: GUESS (medium)
    unsigned int status;                 // 98  src: GUESS (medium)
    unsigned int code;                 // 9C  src: GUESS (medium)
    Struct_1413dca90_message errorMessage;     // A0  src: GUESS (medium)
    Struct_1413dca90_message errorDetail;    // 2B0  src: GUESS (medium)
};
static_assert(offsetof(Struct_1413dca90_result, libraryError) == 0x90, "unk90");
static_assert(offsetof(Struct_1413dca90_result, status) == 0x98, "unk98");
static_assert(offsetof(Struct_1413dca90_result, errorMessage) == 0xA0, "unkA0");
static_assert(offsetof(Struct_1413dca90_result, errorDetail) == 0x2B0, "unk2B0");
static_assert(sizeof(Struct_1413dca90_result) == 0x4C0, "Struct_1413dca90_result layout");

// owning pointer with its release function; src: SHAPE
struct Struct_1413dca90_owned {
    Struct_1413dca90_result* ptr;       // 00
    void (*release)(void*);             // 08
};
static_assert(sizeof(Struct_1413dca90_owned) == 0x10, "Struct_1413dca90_owned layout");

// the returned callback: object and its handler; src: SHAPE
struct Struct_1413dca90_callback {
    Struct_1413dca90_result* ptr;       // 00
    void (*handler)();                  // 08
};
static_assert(sizeof(Struct_1413dca90_callback) == 0x10, "Struct_1413dca90_callback layout");

// text view into the JSON; src: SHAPE
struct Struct_1413dca90_json {
    const char* text;                   // 00
    unsigned long long length;          // 08
};
static_assert(sizeof(Struct_1413dca90_json) == 0x10, "Struct_1413dca90_json layout");

// scoped call timer storage; src: SHAPE
struct Struct_1413dca90_timer {
    unsigned char data[0x18];
};
}

extern "C" void FixedString_Append_8baf0(Struct_1413dca90_message* self, const char* text, unsigned long long length);  // 14128baf0
extern "C" void bnet_DeleteObject_09e30();  // 141309e30
extern "C" void FixedString_Append_18560(void* self, const char* text, unsigned long long length);  // 141318560
extern "C" long long bnet_ResultFromHttpStatus_Thunk(int status, int code, void* context);  // 14133f8a0
extern "C" void bnet_HttpRequest_FinishWithAnswer_42db0(void* request, Struct_1413dca90_owned* result, Struct_1413dca90_shared* answer);  // 141342db0
extern "C" long long UnescapeJsonUnicode_Append_49ca0(const char* src, long long len, char* buf);  // 141349ca0
extern "C" int crt_memcpy_s_ddb50(void* to, size_t room, const void* from, size_t size);  // 1413ddb50
extern "C" Struct_1413dca90_text* bnet_HttpResponse_GetETag(void* response, Struct_1413dca90_text* out);  // 1413e0620
extern "C" Struct_1413dca90_json* bnet_HttpResponse_GetErrorMessage(void* response, Struct_1413dca90_json* out);  // 1413e07b0
extern "C" void bnet_HttpTimings_ScopedTimer_ctor(void* self, void* p, int n);  // 14140bb60
extern "C" void ScopedCallTimer_dtor(void* self);  // 14140bd80

extern "C" long long DAT_143356368;  // allocator present
extern "C" void (*DAT_143356370)(void*);  // free function

namespace {
__forceinline void FreeText(char* data) {
    if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr(data);
}

__forceinline const char* TextOf(const Struct_1413dca90_text& text) {
    return text.unk10 != text.data ? text.data : text.inlineText;
}

__forceinline void ClearMessage(Struct_1413dca90_message& message) {
    message.length = 0;
    message.text[0] = 0;
}

__forceinline void AppendChar(Struct_1413dca90_message& message, char c) {
    size_t n = 0x1FF - message.length;
    if (n > 1)
        n = 1;
    crt_memcpy_s_ddb50(message.text + message.length, n, &c, n);
    message.length += n;
    message.text[message.length] = 0;
}
}

extern "C" Struct_1413dca90_callback* sub_1413dca90(Struct_1413dca90_self* self /* src: GUESS (medium) */,
                                                    Struct_1413dca90_callback* out /* src: GUESS (high) */,
                                                    Struct_1413dca90_shared* shared /* src: GUESS (medium) */,
                                                    Struct_1413dca90_response* response /* src: GUESS (medium) */) {
    Struct_1413dca90_timer timer;
    bnet_HttpTimings_ScopedTimer_ctor(&timer, self->timings, 2);

    long long libraryError = bnet_ResultFromHttpStatus_Thunk(response->status, response->code, response->context);
    if (!libraryError) {
        Struct_1413dca90_text text;
        bnet_HttpResponse_GetETag(response, &text);
        if (text.length) {
            Struct_1413dca90_text copy;
            copy.data = nullptr;
            copy.unk10 = nullptr;
            copy.length = 0;
            copy.inlineText[0] = 0;
            copy.end = nullptr;
            FixedString_Append_18560(&copy, TextOf(text), text.length);

            Struct_1413dca90_text* target = &shared->ptr->text;
            target->length = 0;
            target->inlineText[0] = 0;
            target->end = target->data;
            FixedString_Append_18560(target, TextOf(copy), copy.length);
            FreeText(copy.data);
        }
        FreeText(text.data);
    }

    Struct_1413dca90_owned owned;
    bnet_HttpRequest_FinishWithAnswer_42db0(self->request, &owned, shared);

    Struct_1413dca90_json json;
    Struct_1413dca90_json* errorText = bnet_HttpResponse_GetErrorMessage(response, &json);

    // Unescape the JSON error message into a fixed string.
    // stack note: only the first char and the length are set, as in retail. What stands behind the end of the text is left over from
    // earlier calls and differs from retail's; every reader stops at the length.
    Struct_1413dca90_message message;
    message.length = 0;
    message.text[0] = 0;
    const char* end = errorText->text + errorText->length;
    bool escaped = false;
    for (const char* p = errorText->text; p != end; ++p) {
        char c = *p;
        if (!escaped) {
            if (c == '\\') {
                escaped = true;
                continue;
            }
            AppendChar(message, c);
        } else if (c == 'u') {
            p += UnescapeJsonUnicode_Append_49ca0(p - 1, 6, reinterpret_cast<char*>(&message)) - 2;
            escaped = false;
        } else {
            escaped = false;
            char decoded = ' ';
            switch (c) {
            case '"': decoded = '"'; break;
            case '\\': decoded = '\\'; break;
            case '/': decoded = '/'; break;
            case 'n': decoded = '\n'; break;
            case 'r': decoded = '\r'; break;
            case 't': decoded = '\t'; break;
            }
            AppendChar(message, decoded);
        }
    }

    Struct_1413dca90_error error;
    error.status = response->status;
    error.code = response->code;
    ClearMessage(error.message);
    FixedString_Append_8baf0(&error.message, message.text, message.length);
    ClearMessage(error.detail);

    Struct_1413dca90_result* result = owned.ptr;
    result->status = error.status;
    result->code = error.code;
    ClearMessage(result->errorMessage);
    FixedString_Append_8baf0(&result->errorMessage, error.message.text, error.message.length);
    ClearMessage(error.message);
    ClearMessage(result->errorDetail);
    FixedString_Append_8baf0(&result->errorDetail, error.detail.text, error.detail.length);

    if (libraryError)
        owned.ptr->libraryError = libraryError;

    Struct_1413dca90_result* taken = owned.ptr;
    owned.ptr = nullptr;
    out->ptr = taken;
    out->handler = &bnet_DeleteObject_09e30;
    if (owned.release)
        owned.release(nullptr);
    owned.ptr = nullptr;

    ScopedCallTimer_dtor(&timer);
    return out;
}
