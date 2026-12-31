// name: bnet::ListCuratedRequest::ListCuratedRequest  // src: GUESS (confidence: medium) (the address it builds is "/ugcmods/v2/curated")
// Makes the request: the address from the options, then the base class and the session.
#include "bnet_support.h"
#include "bnet_url.h"

struct Request {
    const void* vtbl;  // 00
};
struct Options;
extern "C" char DAT_141af5210[];  // vtable
extern "C" bnet::Url CuratedRequest_ctor(const Options* options);  // 14135a930: builds the address
extern "C" Request* bnet_Mods_GetCuratedListRequest_Base_ctor(Request* self, int kind, const char* url, int method, void* callback, bool unk28, bool unk30);  // 1413598f0: base class
extern "C" void bnet_Request_AddStandardHeaders(Request* self);  // 1413d4000: adds the headers that every request has
extern "C" void bnet_Request_AddLanguageHeader(Request* self, unsigned platform);  // 1413d4160

extern "C" Request* sub_141359b30(Request* self, unsigned platform, const Options* options, void* callback) {
    bnet_Mods_GetCuratedListRequest_Base_ctor(self, 10, CuratedRequest_ctor(options).text.Get(), 0, callback, false, false);
    self->vtbl = DAT_141af5210;
    bnet_Request_AddStandardHeaders(self);
    bnet_Request_AddLanguageHeader(self, platform);
    return self;
}
