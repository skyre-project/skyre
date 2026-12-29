// name: HttpRequest::Describe  // src: GUESS (confidence: high) (makes the text 'Sending request (%llu) ...' with the headers and the body; hides the values of secret headers)
// Describes a request for the log: who sends it and where to, its headers and the beginning of its body. Of headers that are secret only the
// first eight characters are shown, unless the log is set to show everything.
#include "bnet_b_fixed_string.h"
#include "bnet_b_http.h"
#include "bnet_fixed_string.h"
#include "bnet_wide_string.h"
#include "global_names.h"  // global names

using Text = bnet::InlineString<4096>;
using Line = bnet::InlineString<2000>;
struct Header {
    bnet::WideString<48> name;          // 00
    bnet::WideString<0xFD0> value;      // 80
};
static_assert(offsetof(Header, value) == 0x80 && sizeof(Header) == 0x2040, "Header layout");
struct HttpRequest;
struct HttpRequestVtbl {
    void* slots00[7];                                      // 00
    long long (*GetOperationId)(const HttpRequest* self);  // 38
    void* slot40;                                          // 40
    const char* (*GetBody)(const HttpRequest* self);       // 48
    size_t (*GetBodySize)(const HttpRequest* self);        // 50
    void* slots58[3];                                      // 58
    const wchar_t* (*GetPath)(const HttpRequest* self);    // 70
};
struct HttpRequest {
    const HttpRequestVtbl* vtbl;            // 00000
    char unk00008[0x3A8];                   // 00008
    int method;                             // 003B0
    char unk003B4[0xFC4];                   // 003B4
    bnet::SmallVector<Header, 16> headers;  // 01378
    char unk21798[0x28];                    // 21798
    bool hasSecrets;                        // 217C0
    char pad217C1[7];                       // 217C1
    bnet::InlineString<32> secretPrefix;    // 217C8  what follows it in the path is secret
    char unk217F8[0x7A8];                   // 217F8
    unsigned long long player;              // 21FA0  the numbers of the players, or 0
    unsigned long long secondPlayer;        // 21FA8
    unsigned long long outputPlayer;        // 21FB0
};
static_assert(offsetof(HttpRequest, method) == 0x3B0, "HttpRequest layout");
static_assert(offsetof(HttpRequest, headers) == 0x1378, "HttpRequest layout");
static_assert(offsetof(HttpRequest, hasSecrets) == 0x217C0, "HttpRequest layout");
static_assert(offsetof(HttpRequest, player) == 0x21FA0, "HttpRequest layout");
struct ShortWideText {
    char unk00[8];                      // 00
    size_t length;                      // 08
    wchar_t text[16];                   // 10
};

constexpr int kLogWarning = 3;
constexpr int kLogAlways = 0;
constexpr int kMaxBodyLength = 1024;
constexpr size_t kShownLength = 8;

extern "C" const wchar_t* DAT_1420d61a0[];  // the names of the HTTP methods
extern "C" const wchar_t* DAT_1420d61c0;  // the names of three headers
extern "C" const wchar_t* DAT_1420d61c8;
extern "C" const wchar_t* DAT_1420d61f0;
extern "C" char* bnet_StrStr(char* text, const char* searched);  // 14128eea0: strstr
extern "C" size_t wcslen16(const wchar_t* text);  // 14128ebf0: wcslen
extern "C" int bnet_WideCompareN_Thunk(const wchar_t* first, const wchar_t* second, size_t length);  // 14128ede0: wcsncmp
extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset
extern "C" bnet::WideString<1024>* bnet_Request_GetUrlText(const HttpRequest* self, bnet::WideString<1024>* result);  // 1413d69e0: GetAddress
extern "C" Line* FixedString_ctor_d7180(Line* self, const char* format, ...);  // 1413d7180: these make a text from a format
extern "C" bnet::InlineString<60>* FixedString_Format_d7100(bnet::InlineString<60>* self, const char* format, ...);  // 1413d7100
extern "C" bnet::FixedString<2048>* FixedString_FixedString_Format_d7200(bnet::FixedString<2048>* self, const char* format, ...);  // 1413d7200
extern "C" void FixedString_Append_d4ab0(Text* self, const char* text, size_t length);  // 1413d4ab0: these add to a text
extern "C" void FixedString_Append_d4fe0(ShortWideText* self, const wchar_t* text, size_t length);  // 1413d4fe0
extern "C" void FixedStringW_48_Append(bnet::WideString<48>* self, const wchar_t* text, size_t length);  // 1412ddcc0
extern "C" void std_vector_Tidy_dd940(bnet::WideString<48>* self);  // 1412dd940: destructor
extern "C" void std_vector_dtor_6e430(bnet::FixedString<2048>* self);  // 14126e430: destructor
extern "C" void bnet_Request_DescribeBody(const HttpRequest* self, Text* text);  // 1413d5330: adds a JSON body, without its secrets

// 1413d7180 is called with a method, an address and a path behind the numbers.
template <class... Numbers>
static __forceinline void FormatFirstLine(Line* line, const char* format, const HttpRequest* self, Numbers... numbers) {
    bnet::WideString<1024> buffer;
    const wchar_t* address = bnet_Request_GetUrlText(self, &buffer)->Get();
    const wchar_t* method = g_HttpMethodNames[self->method];
    FixedString_ctor_d7180(line, format, numbers..., method, address, self->vtbl->GetPath(self));
    if (buffer.first)
        bnet::Free(buffer.first);
}

static __forceinline void DescribeFirstLine(Line* line, const HttpRequest* self, long long id) {
    if (!self->player)
        FormatFirstLine(line, "Sending request (%llu): %ls %ls%ls", self, id);
    else if (self->secondPlayer && self->outputPlayer)
        FormatFirstLine(line, "Sending request (%llu) for player %llu with rejected player %llu and output player %llu : %ls %ls%ls", self, id, self->player,
                        self->secondPlayer, self->outputPlayer);
    else if (self->secondPlayer)
        FormatFirstLine(line, "Sending request (%llu) for player %llu with second player %llu : %ls %ls%ls", self, id, self->player, self->secondPlayer);
    else if (self->outputPlayer)
        FormatFirstLine(line, "Sending request (%llu) for player %llu with output player %llu : %ls %ls%ls", self, id, self->player, self->outputPlayer);
    else
        FormatFirstLine(line, "Sending request (%llu) for player %llu : %ls %ls%ls", self, id, self->player);
}

// Writes stars over everything behind the prefix and the character that follows it.
static __forceinline void HideSecret(Line* line, const HttpRequest* self) {
    if (self->secretPrefix.length == 0)
        return;
    const char* found = bnet_StrStr(line->text, self->secretPrefix.text);
    if (!found)
        return;
    const size_t start = found - line->text + self->secretPrefix.length + 1;
    if (start < line->length)
        crt_memset(line->text + start, '*', line->length - start);
    else
        bnet::WarnFixedString("Replace would have to resize the string");
}

template <size_t kRoom>
static __forceinline bool IsEqual(const bnet::WideString<kRoom>* text, const wchar_t* other) {
    const size_t otherSize = wcslen16(other) + 1;
    const size_t size = text->length + 1;
    return bnet_WideCompareN_Thunk(text->Get(), other, otherSize < size ? otherSize : size) == 0;
}

static __forceinline bool IsSecret(const bnet::WideString<48>* name) {
    return IsEqual(name, g_pwszHeaderBNetKey) || IsEqual(name, g_pwszHeaderSessionToken) || IsEqual(name, DAT_1420d61f0) || IsEqual(name, L"X-Client-API-key") ||
           IsEqual(name, L"x-access-token") || IsEqual(name, L"X-Server-API-Key") || IsEqual(name, L"X-Server-Private-Key") ||
           IsEqual(name, L"x-server-key") || IsEqual(name, L"Authorization");
}

static __forceinline void AddHeader(Text* text, const Header* header, bool showsSecrets) {
    bnet::WideString<48> name;
    bnet::SetEmpty(&name);
    name.Clear();
    FixedStringW_48_Append(&name, header->name.Get(), header->name.length);
    const char* const format = "\n\tHeader: %ls: %ls";
    if (showsSecrets || !IsSecret(&name)) {
        Line line;
        line.Clear();
        const Line* written = FixedString_ctor_d7180(&line, format, name.Get(), header->value.Get());
        FixedString_Append_d4ab0(text, written->text, written->length);
    } else {
        ShortWideText beginning;
        beginning.length = 0;
        beginning.text[0] = 0;
        FixedString_Append_d4fe0(&beginning, header->value.Get(), kShownLength);
        FixedString_Append_d4fe0(&beginning, L"...", wcslen16(L"..."));
        bnet::InlineString<60> line;
        line.Clear();
        const bnet::InlineString<60>* written = FixedString_Format_d7100(&line, format, name.Get(), beginning.text);
        FixedString_Append_d4ab0(text, written->text, written->length);
    }
    std_vector_Tidy_dd940(&name);
}

static __forceinline void AddBinaryBody(Text* text, const HttpRequest* self) {
    bnet::FixedString<2048> line;
    bnet::SetEmpty(&line);
    const bnet::FixedString<2048>* written = FixedString_FixedString_Format_d7200(&line, "\n\tBody: <binary: %zu bytes>", self->vtbl->GetBodySize(self));
    FixedString_Append_d4ab0(text, written->Get(), written->length);
    std_vector_dtor_6e430(&line);
}

static __forceinline void AddTextBody(Text* text, const HttpRequest* self) {
    const int size = (int)self->vtbl->GetBodySize(self);
    bnet::FixedString<2048> line;
    bnet::SetEmpty(&line);
    const int shown = size > kMaxBodyLength ? kMaxBodyLength : size;
    const bnet::FixedString<2048>* written = FixedString_FixedString_Format_d7200(&line, "\n\tBody: %.*s", shown, self->vtbl->GetBody(self));
    FixedString_Append_d4ab0(text, written->Get(), written->length);
    std_vector_dtor_6e430(&line);
}

extern "C" void sub_1413d5910(const HttpRequest* self, Text* text) {
    Line line;
    line.Clear();
    long long id = self->vtbl->GetOperationId(self);
    if (id == -1) {
        bnet::LogHttp(kLogWarning, "Sending a request with an invalid operation id. Default the operation id to zero");
        id = 0;
    }
    DescribeFirstLine(&line, self, id);
    HideSecret(&line, self);
    FixedString_Append_d4ab0(text, line.text, line.length);

    bool isJson = false;
    bool isBinary = false;
    const bool isEverythingLogged = bnet::IsLogged(g_bnet_WebSocketJob_CheckReceiveFrame_index, kLogAlways);
    const Header* header = self->headers.IsInline() ? self->headers.inlineItems : self->headers.first;
    const Header* const end = header + self->headers.size;
    for (; header != end; ++header) {
        if (IsEqual(&header->name, L"Content-Type")) {
            isJson = IsEqual(&header->value, L"application/json");
            isBinary = IsEqual(&header->value, L"application/octet-stream");
        }
        AddHeader(text, header, isEverythingLogged && !self->hasSecrets);
    }
    if (isJson)
        bnet_Request_DescribeBody(self, text);
    else if (isBinary)
        AddBinaryBody(text, self);
    else
        AddTextBody(text, self);
}
