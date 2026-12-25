// name: HttpRequest::Log  // src: GUESS (confidence: medium) (formats the whole request into a text and logs it)
// Logs a request.
#include "bnet_b_http.h"

extern "C" void HttpRequest_Describe(const void* request, bnet::InlineString<4096>* text);  // 1413d5910: describes the request

extern "C" void sub_1413d6bf0(const void* request) {
    bnet::InlineString<4096> text;
    text.Clear();
    HttpRequest_Describe(request, &text);
    bnet::LogHttp(1, "\n%s", text.text);
}
