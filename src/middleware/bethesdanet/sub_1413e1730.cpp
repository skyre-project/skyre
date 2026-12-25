// name: HttpResponse::SetStatusParseError  // src: GUESS (confidence: high) (its message begins with "HttpResponse: Status Parse Error")
// Notes that the status line of the answer could not be read.
#include "bnet_b_http.h"

extern "C" void sub_1413e1730(bnet::HttpAnswer* self, const char* text) {
    bnet::FailParse(self, bnet::kHttpStatusParseError, "HttpResponse: Status Parse Error: Dump: %s", text);
}
