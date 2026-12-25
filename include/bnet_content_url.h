// bnet_content_url.h -- the address of a request about one mod: "/ugcmods/v2/content/<id>" and what follows.
// src: EXE (the address), GUESS (confidence: medium) (layout as the constructor and the requests use it)
#pragma once
#include "bnet_b_request.h"

namespace bnet {

constexpr int kModsService = 10;
constexpr int kPut = 2;

struct Url {
    FixedString<4000> text;  // 000
    int unkfc0;              // fc0
    int padfc4;              // fc4
};
static_assert(offsetof(Url, unkfc0) == 0xFC0 && sizeof(Url) == 0xFC8, "Url layout");

struct LocalUrl : Url {
    __forceinline LocalUrl() {}
    __forceinline ~LocalUrl() { ((Vector<char>*)&text)->FreeBlock(); }
};

}  // namespace bnet

extern "C" bnet::Url* bnet_Url_ctor(bnet::Url* self, const char* path);  // 1413e5980: constructor
extern "C" void bnet_Url_AppendPath(bnet::Url* self, const char* part);  // 1413e5f70: adds a part of the path
