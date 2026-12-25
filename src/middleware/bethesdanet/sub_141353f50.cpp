// name: bnet::Mods::BundleRequest::BundleRequest  // src: GUESS (confidence: medium) (builds the address "/ugcmods/v2/bundle/<id>")
// Constructs a request for a bundle of mods; draft and product are optional.
#include "bnet_support.h"

struct Address {
    bnet::FixedString<4000> text;       // 000
    int unkfc0;                         // fc0
    int padfc4;                         // fc4
};
static_assert(offsetof(Address, unkfc0) == 0xFC0 && sizeof(Address) == 0xFC8, "Address layout");
struct BundleQuery {
    const char* bundleId;               // 00
    bool isDraft;                       // 08
    bool hasDraft;                      // 09
    char pad0a[6];                      // 0a
    const char* product;                // 10
};
static_assert(offsetof(BundleQuery, product) == 0x10, "BundleQuery layout");
struct Request {
    const void* vtbl;
};
constexpr int kMethod = 10;
extern "C" char DAT_141af4070[];  // vtable
extern "C" Address* bnet_Url_ctor(Address* self, const char* path);  // 1413e5980: constructor
extern "C" void bnet_Url_AppendPath(Address* self, const char* part);  // 1413e5f70: adds a part of the path
extern "C" void bnet_Url_AppendParameter(Address* self, const char* name, const char* value);  // 1413e5fe0: adds a parameter
extern "C" bool bnet_IsNullOrEmpty(const char* text);  // 14128eed0: it is null or empty
extern "C" void sub_141353b50(Request* self, int method, const char* address, int unk3, bnet::OwnedPointer* callback, bool unk5, bool unk6);  // base class
extern "C" void bnet_Request_AddStandardHeaders(Request* self);  // 1413d4000: adds the headers

extern "C" Request* sub_141353f50(Request* self, const BundleQuery* query, bnet::OwnedPointer* callback) {
    Address address;
    Address* built = bnet_Url_ctor(&address, "/ugcmods/v2/bundle/");
    bnet_Url_AppendPath(&address, query->bundleId);
    if (query->hasDraft)
        bnet_Url_AppendParameter(&address, "draft", query->isDraft ? "true" : "false");
    if (!bnet_IsNullOrEmpty(query->product))
        bnet_Url_AppendParameter(&address, "product", query->product);
    sub_141353b50(self, kMethod, built->text.Get(), 0, callback, false, false);
    ((bnet::Vector<char>*)&address)->FreeBlock();
    self->vtbl = DAT_141af4070;
    bnet_Request_AddStandardHeaders(self);
    return self;
}
