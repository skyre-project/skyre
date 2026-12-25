// name: bnet::Request::KeepResponse  // src: GUESS (confidence: medium) (each request class has a copy; bnet_request_keep_response.h)
// sub_141364f80: writes the server's answer into the request's callback for the game (its answer is 0x940 bytes): status, code and the server's
// message, with its JSON escapes resolved. The request keeps a message of its own about the status.
// flags: -Ot -GS -EHs
#include "bnet_request_keep_response.h"

namespace {
// Struct_141364f80_answer: the request's answer, only its size is known here; src: SHAPE
struct Struct_141364f80_answer {
    unsigned char unk000[0x940];  // 000
};
}  // namespace

static_assert(offsetof(bnet::Callback<Struct_141364f80_answer>, params.response) == 0x9C8, "the callback's response");

extern "C" int crt_memcpy_s_65270(void* to, size_t room, const void* from, size_t size);  // 141365270: memcpy_s

extern "C" void sub_141364f80(bnet::Request* self /* src: GUESS (high) */, HttpResponse* response /* src: GUESS (high) */) {
    bnet::KeepResponse<Struct_141364f80_answer>(self, response, crt_memcpy_s_65270);
}
