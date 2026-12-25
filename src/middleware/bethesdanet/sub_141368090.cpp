// name: bnet::Request::KeepResponse  // src: GUESS (confidence: medium) (each request class has a copy; bnet_request_keep_response.h)
// sub_141368090: writes the server's answer into the request's callback for the game (its answer is a bnet::UniquePtr (16 bytes)): status, code and the server's
// message, with its JSON escapes resolved. The request keeps a message of its own about the status.
// flags: -Ot -GS -EHs
#include "bnet_request_keep_response.h"

static_assert(offsetof(bnet::Callback<bnet::OwnedPointer>, params.response) == 0x98, "the callback's response");

extern "C" int crt_memcpy_s_68380(void* to, size_t room, const void* from, size_t size);  // 141368380: memcpy_s

extern "C" void sub_141368090(bnet::Request* self /* src: GUESS (high) */, HttpResponse* response /* src: GUESS (high) */) {
    bnet::KeepResponse<bnet::OwnedPointer>(self, response, crt_memcpy_s_68380);
}
