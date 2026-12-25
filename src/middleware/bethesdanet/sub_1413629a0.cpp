// name: bnet::SetMediaOrderRequest::SetMediaOrderRequest  // src: GUESS (confidence: medium) (the address ends with "media/order")
// Constructs the request that changes the order of a mod's pictures and films. The session is passed by value and released here.
#include "bnet_b_request.h"

struct MediaItem {
    char bytes[0x50];
};
struct MediaOrder {
    const char* contentId;                  // 00
    bnet::SmallVector<MediaItem, 1> items;  // 08  how many items fit into it does not matter here
};
static_assert(offsetof(MediaOrder, items.inlineItems) == 0x28, "MediaOrder layout");
struct MediaItemView {
    const MediaItem* items;             // 00
    size_t count;                       // 08
};
struct Url {
    bnet::FixedString<4000> text;       // 000
    int unkfc0;                         // fc0
    int padfc4;                         // fc4
};
static_assert(offsetof(Url, unkfc0) == 0xFC0 && sizeof(Url) == 0xFC8, "Url layout");
constexpr int kModsService = 10;
constexpr int kPut = 2;
extern "C" char DAT_141af6e30[];  // vtable
extern "C" Url* bnet_Url_ctor(Url* self, const char* path);  // 1413e5980: constructor
extern "C" void bnet_Url_AppendPath(Url* self, const char* part);  // 1413e5f70: adds a part of the path
extern "C" void bnet_Mods_SetOrderRequest_SetOrderRequest_Base(bnet::Request* self, int service, const char* path, int method, bnet::OwnedPointer* callback, bool unk5, bool unk6);  // 141362720: base class
extern "C" void bnet_SetMediaOrderRequest_WriteBody(bnet::Request* self, const MediaItemView* items);  // 141362c90: WriteBody

extern "C" bnet::Request* sub_1413629a0(bnet::Request* self, msvc::SharedPointer* session, const MediaOrder* order, bnet::OwnedPointer* callback) {
    bnet::SessionParameter parameter(session);
    const char* contentId = order->contentId;
    Url url;
    const Url* path = bnet_Url_ctor(&url, "/ugcmods/v2/content");
    bnet_Url_AppendPath(&url, contentId);
    bnet_Url_AppendPath(&url, "media/order");
    bnet_Mods_SetOrderRequest_SetOrderRequest_Base(self, kModsService, path->text.Get(), kPut, callback, false, false);
    ((bnet::Vector<char>*)&url)->FreeBlock();
    bnet::SetVtbl(self, DAT_141af6e30);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    MediaItemView items = {order->items.IsInline() ? order->items.inlineItems : order->items.first, order->items.size};
    bnet_SetMediaOrderRequest_WriteBody(self, &items);
    return self;
}
