// name: HttpResponse::HttpResponse  // src: GUESS (confidence: medium) (constructor: keeps the content, then reads the status line and the headers; after a first answer '200' another may follow)
// Makes the object for an answer: keeps its content and reads the status line and the headers. The headers of a proxy's answer may come
// first; if that one was "200", the real answer behind it counts.
#include <string.h>
#include "bnet_b_http.h"

struct JsonDocument {
    char unk0000[0x17E0];  // 0000
};
struct HttpResponse : bnet::HttpAnswer {
    bnet::SmallVector<char, 0x400> headers;  // 0228  what the items are does not matter here
    JsonDocument document;                   // 0648
    const char* content;                     // 1E28
    size_t contentLength;                    // 1E30
};
static_assert(sizeof(bnet::HttpAnswer) == 0x228, "HttpResponse layout");
static_assert(offsetof(HttpResponse, document) == 0x648, "HttpResponse layout");
static_assert(offsetof(HttpResponse, content) == 0x1E28, "HttpResponse layout");

extern "C" void* bnet_JsonDocument_ctor(JsonDocument* self, const char* text, size_t length, void* const* unk0) throw(...);  // 1414465e0: constructor
extern "C" const char* bnet_StrStr(const char* text, const char* wanted) throw(...);  // 14128eea0: strstr
extern "C" int crt_strnicmp(const char* first, const char* second, size_t length) throw(...);  // 14128eb30: _strnicmp
extern "C" const char* HttpResponse_ParseStatusLine(bnet::HttpAnswer* self, const char* text) throw(...);  // 1413e1af0: ParseStatusLine
extern "C" void HttpResponse_SetStatusParseError(bnet::HttpAnswer* self, const char* text) throw(...);  // 1413e1730: SetStatusParseError
extern "C" void bnet_HttpResponse_ParseHeaders(bnet::HttpAnswer* self, const char* text) throw(...);  // 1413e18c0: reads the headers
extern "C" int bnet_HttpResponse_GetCode(bnet::HttpAnswer* self) throw(...);  // 1413e17e0: GetCode

constexpr int kNoStatus = 5;

static __forceinline void Parse(HttpResponse* self, const char* headers) {
    constexpr int kStatusOk = 200;
    if (!headers) {
        HttpResponse_SetStatusParseError(self, "(null)");
        return;
    }
    const char* firstLineEnd = bnet_StrStr(headers, "\r\n");
    if (firstLineEnd && crt_strnicmp(firstLineEnd, "\r\n\r\nhttp", 8) == 0) {
        headers = HttpResponse_ParseStatusLine(self, headers);
        if (self->status != kStatusOk)
            return;
        headers += 2;
        self->statusClass = kNoStatus;
        self->status = 0;
    }
    bnet_HttpResponse_ParseHeaders(self, HttpResponse_ParseStatusLine(self, headers));
}

extern "C" HttpResponse* sub_1413dfd20(HttpResponse* self, void* unk00, const char* headers, const char* content, size_t contentLength, void* const* unk0) noexcept {
    self->unk00 = unk00;
    self->statusClass = kNoStatus;
    self->status = 0;
    self->error = -1;
    self->message.Clear();
    bnet::SetEmpty(&self->headers);
    self->headers.size = 0;
    bnet_JsonDocument_ctor(&self->document, content, contentLength, unk0);
    self->content = content;
    self->contentLength = contentLength;
    Parse(self, headers);
    self->unk10 = bnet_HttpResponse_GetCode(self);
    return self;
}
