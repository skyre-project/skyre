// bnet_http_response.h -- the answer of the server, of Bethesda's online client library.
// src: GUESS (confidence: medium) (layout as the requests use it)
#pragma once
#include <stddef.h>

// The answer of the server, as far as the requests read it themselves.
struct HttpResponse {
    char unk0000[0x0C];     // 0000
    int status;             // 000C
    int code;               // 0010
    char unk0014[0x1E1C];   // 0014
    void* context;          // 1E30
};
static_assert(offsetof(HttpResponse, context) == 0x1E30, "HttpResponse layout");
