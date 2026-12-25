// name: HttpResponse::SetHeaderParseError  // src: GUESS (confidence: high) (its message begins with "HttpResponse: Header Parse Error")
// Notes that a header line of the answer could not be read.
#include "bnet_b_http.h"

extern "C" void sub_1413e1680(bnet::HttpAnswer* self, const char* text) {
    bnet::FailParse(self, bnet::kHttpHeaderParseError, "HttpResponse: Header Parse Error: Dump: %s", text);
}
