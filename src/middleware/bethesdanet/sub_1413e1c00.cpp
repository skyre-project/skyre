// name: HttpResponse::Parse  // src: GUESS (confidence: medium) (reads the status line, then the headers; skips the 200 answer of a proxy before the real one)
// Reads the head of an answer. A proxy may have put an answer of its own in front of the server's.
#include "bnet_b_http.h"

extern "C" const char* bnet_StrStr(const char* text, const char* wanted);  // 14128eea0: strstr
extern "C" int crt_strnicmp(const char* first, const char* second, size_t size);  // 14128eb30: compares without upper and lower case
extern "C" void HttpResponse_SetStatusParseError(bnet::HttpAnswer* self, const char* text);  // 1413e1730: SetStatusParseError
extern "C" const char* HttpResponse_ParseStatusLine(bnet::HttpAnswer* self, const char* text);  // 1413e1af0: reads the status line, returns what follows
extern "C" void bnet_HttpResponse_ParseHeaders(bnet::HttpAnswer* self, const char* text);  // 1413e18c0: ParseHeaders

extern "C" void sub_1413e1c00(bnet::HttpAnswer* self, const char* text) {
    constexpr int kStatusOk = 200;
    constexpr int kNoStatusClass = 5;
    if (!text) {
        HttpResponse_SetStatusParseError(self, "(null)");
        return;
    }
    const char* lineEnd = bnet_StrStr(text, "\r\n");
    if (lineEnd && crt_strnicmp(lineEnd, "\r\n\r\nhttp", 8) == 0) {
        text = HttpResponse_ParseStatusLine(self, text);
        if (self->status != kStatusOk)
            return;
        text += 2;
        self->statusClass = kNoStatusClass;
        self->status = 0;
    }
    bnet_HttpResponse_ParseHeaders(self, HttpResponse_ParseStatusLine(self, text));
}
