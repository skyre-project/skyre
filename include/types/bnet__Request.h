// bnet__Request: what most code of Bethesda.net reads of a request: the callback behind the large text buffer.
// the whole class is bnet::Request in include/bnet_request_object.h; this is the part for code that is not written with it yet; src: SHAPE
#pragma once
#include <stddef.h>
#include <stdint.h>

struct bnet__Request {
    unsigned char _pad_0[0x23028];
    void* callback;                           // 23028
};

static_assert(sizeof(bnet__Request) == 0x23030, "bnet__Request layout");
static_assert(offsetof(bnet__Request, callback) == 0x23028, "bnet__Request layout");
