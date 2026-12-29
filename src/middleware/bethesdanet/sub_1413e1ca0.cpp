// name: bnet::LogNetworkError  // src: GUESS (confidence: medium) (it logs url, method, headers and body of a request in the channel "Network_Error")
// sub_1413e1ca0: logs a failed request as `"url" : ..., "method" : ..., "headers": { ... }, "body" : ...` at level 4 in the
// channel "Network_Error". Headers that carry keys or tokens show only their first 8 characters and "...".
#include "bnet_b_fixed_string.h"
#include "bnet_callback.h"
#include "bnet_wide_string.h"
#include "global_names.h"

extern "C" const wchar_t* DAT_1420d61a0[];  // the names of the methods

namespace {

using Text = bnet::FixedString<2096>;

struct Header {
    bnet::WideString<0x30> name;        // 0000
    bnet::WideString<0xFD0> value;      // 0080
};
static_assert(offsetof(Header, value) == 0x80 && sizeof(Header) == 0x2040, "Header layout");

struct Request;
struct RequestVtbl {
    void* unk00[14];
    const wchar_t* (*GetHost)(Request* self);  // 70  src: GUESS (confidence: low) (printed in front of the path)
};
struct Request {
    const RequestVtbl* vtbl;  // 0000
    char unk0008[0x3A8];
    int method;  // 03B0  index into the method names
    char unk03B4[0x1378 - 0x3B4];
    bnet::SmallVector<Header, 1> headers;  // 1378  SmallVector<Header, N>: only the place of the first inline item matters here
};
static_assert(offsetof(Request, method) == 0x3B0 && offsetof(Request, headers) == 0x1378 && offsetof(Request, headers.size) == 0x1390, "Request layout");

struct Response {
    char unk0000[0x1E28];
    const char* body;                   // 1E28
    int bodyLength;                     // 1E30
};

}  // namespace

extern "C" size_t bnet_StringLength(const char* text);  // 14128eb90: strlen
extern "C" size_t wcslen16(const wchar_t* text);  // 14128ebf0: wcslen
extern "C" int bnet_WideCompareN_Thunk(const wchar_t* first, const wchar_t* second, size_t length);  // 14128ede0: wcsncmp
extern "C" void FixedString_Append_e00b0(Text* self, const char* text, size_t length);  // 1413e00b0: FixedString::Append
extern "C" void FixedStringW_48_Append(bnet::WideString<0x30>* self, const wchar_t* text, size_t length);  // 1412ddcc0: FixedString::Append
extern "C" bnet::InlineString<2000>* FixedString_ctor_d7180(bnet::InlineString<2000>* self, const char* format, ...);  // 1413d7180: FixedString::Format
extern "C" bnet::InlineString<64>* FixedString_Format_d7100(bnet::InlineString<64>* self, const char* format, ...);  // 1413d7100: FixedString::Format
extern "C" int crt_memcpy_s_e2a80(void* to, size_t room, const void* from, size_t size);  // 1413e2a80: memcpy_s
extern "C" void FixedString_Append_d4fe0(bnet::InlineWideString<16>* self, const wchar_t* text, size_t length);  // 1413d4fe0: FixedString::Append
extern "C" bnet::WideString<256>* bnet_Request_GetUrlText(Request* self, bnet::WideString<256>* result);  // 1413d69e0: the path of the request
extern "C" Text* FixedString_FixedString_Format_e2540(Text* self, const char* format, ...);  // 1413e2540: FixedString::Format
extern "C" void bnet_SendLogEvent(int level, const char* channel, const char* text);  // 14128cb80: the log
extern "C" void std_vector_dtor_6e430(Text* self);  // 14126e430: ~FixedString

namespace {

__forceinline void Clear(bnet::WideString<0x30>* string) {
    string->first = nullptr;
    string->endOfBlock = nullptr;
    string->length = 0;
    string->text[0] = 0;
    string->last = nullptr;
}

__forceinline const char* TextOf(const Text* text) {
    return text->end != text->first ? text->first : text->text;
}

__forceinline size_t Smaller(size_t a, size_t b) {
    return b < a ? b : a;
}

// The headers whose values are secrets.
__forceinline bool IsSecret(const bnet::WideString<0x30>* name) {
    static const wchar_t* const kSecretHeaders[] = {
        L"X-BNET-Key",
        L"X-Session-Token",
        L"X-Client-API-Key",
        L"X-Server-API-Key",
        L"X-Server-Private-Key",
        L"Authorization",
    };
    for (const wchar_t* secret : kSecretHeaders) {
        if (bnet_WideCompareN_Thunk(name->Get(), secret, Smaller(name->length + 1, wcslen16(secret) + 1)) == 0)
            return true;
    }
    return false;
}

__forceinline void AppendHeader(Text* json, const Header* header) {
    bnet::WideString<0x30> name;
    Clear(&name);
    FixedStringW_48_Append(&name, header->name.Get(), header->name.length);
    if (!IsSecret(&name)) {
        bnet::InlineString<2000> line;
        line.Clear();
        const bnet::InlineString<2000>* written = FixedString_ctor_d7180(&line, "\"%ls\":\"%ls\"", name.Get(), header->value.Get());
        FixedString_Append_e00b0(json, written->text, written->length);
    } else {
        const wchar_t* value = header->value.Get();
        bnet::InlineWideString<16> shown;
        shown.Clear();
        const size_t kShown = 8;
        if (value) {
            crt_memcpy_s_e2a80(shown.text, kShown * sizeof(wchar_t), value, kShown * sizeof(wchar_t));
            shown.length += kShown;
            shown.text[shown.length] = 0;
        } else {
            bnet::WarnFixedString("Appending FixedString with nullptr");
        }
        FixedString_Append_d4fe0(&shown, L"...", wcslen16(L"..."));
        bnet::InlineString<64> line;
        line.Clear();
        const bnet::InlineString<64>* written = FixedString_Format_d7100(&line, "\"%ls\":\"%ls\"", name.Get(), shown.text);
        FixedString_Append_e00b0(json, written->text, written->length);
    }
    if (name.first)
        bnet::Free(name.first);
}

}  // namespace

extern "C" void sub_1413e1ca0(const Response* response, Request* request) {
    Text json;
    bnet::SetEmpty(&json);
    const Header* header = request->headers.first;
    const Header* end = header + request->headers.size;
    if (request->headers.IsInline()) {
        header = request->headers.inlineItems;
        end = header + request->headers.size;
    }
    bool isFirst = true;
    for (; header != end; ++header) {
        if (!isFirst)
            FixedString_Append_e00b0(&json, ", ", bnet_StringLength(", "));
        AppendHeader(&json, header);
        isFirst = false;
    }

    Text message;
    bnet::SetEmpty(&message);
    bnet::WideString<256> path;
    const bnet::WideString<256>* written = bnet_Request_GetUrlText(request, &path);
    const char* body = response->body;
    const int bodyLength = response->bodyLength;
    const char* headers = TextOf(&json);
    const wchar_t* method = g_HttpMethodNames[request->method];
    const wchar_t* pathText = written->Get();
    FixedString_FixedString_Format_e2540(&message, "\"url\" : \"%ls%ls\", \"method\" : \"%ls\", \"headers\": { %s }, \"body\" : %.*s ", pathText,
                                         request->vtbl->GetHost(request), method, headers, bodyLength, body);
    if (path.first)
        bnet::Free(path.first);
    bnet_SendLogEvent(4, "Network_Error", TextOf(&message));
    std_vector_dtor_6e430(&message);
    std_vector_dtor_6e430(&json);
}
