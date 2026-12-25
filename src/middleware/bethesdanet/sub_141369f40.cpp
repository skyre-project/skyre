// name: bnet::ListCuratedContentRequest::ListCuratedContentRequest  // src: GUESS (confidence: medium) (the address it builds is "/ugcmods/v2/curated")
// Makes the request: the address from the options, then the base class and the session.
#include "bnet_support.h"

struct Request {
    const void* vtbl;  // 00
};
struct Options;
struct Url : bnet::FixedString<4000> {
    char unkfc0[0x10];  // fc0
};
extern "C" char DAT_141af8880[];  // vtable
extern "C" Url* bnet_Mods_CuratedContentUrl(Url* result, const Options* options);  // 14136a5e0: builds the address
extern "C" Request* bnet_Mods_SearchCuratedListsRequest_Base_ctor(Request* self, int kind, const char* url, int method, void* callback, bool unk28, bool unk30);  // 141369d00: base class
extern "C" void bnet_Request_AddStandardHeaders(Request* self);  // 1413d4000: adds the headers that every request has
extern "C" void bnet_Request_AddLanguageHeader(Request* self, unsigned platform);  // 1413d4160

extern "C" Request* sub_141369f40(Request* self, unsigned platform, const Options* options, void* callback) {
    Url url;
    bnet_Mods_SearchCuratedListsRequest_Base_ctor(self, 10, bnet_Mods_CuratedContentUrl(&url, options)->Get(), 0, callback, false, false);
    ((bnet::Vector<char>*)&url)->FreeBlock();
    self->vtbl = DAT_141af8880;
    bnet_Request_AddStandardHeaders(self);
    bnet_Request_AddLanguageHeader(self, platform);
    return self;
}
