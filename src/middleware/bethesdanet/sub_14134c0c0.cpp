// name: bnet::Request::KeepResponse  // src: GUESS (confidence: medium) (each request class has a copy; bnet_request_keep_response.h)
// sub_14134c0c0: writes the server's answer into the request's callback for the game (its answer is 0x5F0 bytes): status, code and the server's
// message, with its JSON escapes resolved. The request keeps a message of its own about the status.
// flags: -Ot -GS -EHs
#include "bnet_request_keep_response.h"

namespace {
// Struct_14134c0c0_answer: the request's answer, only its size is known here; src: SHAPE
struct Struct_14134c0c0_answer {
    unsigned char unk000[0x5F0];  // 000
};
}  // namespace

static_assert(offsetof(bnet::Callback<Struct_14134c0c0_answer>, params.response) == 0x678, "the callback's response");

extern "C" int crt_memcpy_s_4c3b0(void* to, size_t room, const void* from, size_t size);  // 14134c3b0: memcpy_s

extern "C" void sub_14134c0c0(bnet::Request* self /* src: GUESS (high) */, HttpResponse* response /* src: GUESS (high) */) {
    bnet::KeepResponse<Struct_14134c0c0_answer>(self, response, crt_memcpy_s_4c3b0);
}
