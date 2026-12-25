// name: bnet::Mods::ListRequest::ListRequest  // src: GUESS (confidence: low) (a request whose query may ask for the language of the session)
// Constructs a request for a list. The query decides whether the request names the session's language. The session is passed by value
// and released here.
#include "bnet_b_request.h"

struct ListQuery {
    char unk000[0x158];                 // 000
    bool needsLanguage;                 // 158
};
static_assert(offsetof(ListQuery, needsLanguage) == 0x158, "ListQuery layout");
struct Address {
    bnet::FixedString<4000> text;       // 000
    int unkfc0;                         // fc0
    int padfc4;                         // fc4
};
static_assert(offsetof(Address, unkfc0) == 0xFC0 && sizeof(Address) == 0xFC8, "Address layout");
constexpr int kMethod = 10;
extern "C" char DAT_141af8150[];  // vtable
extern "C" Address* bnet_UgcBundleQuery_BuildAddress(Address* self, const ListQuery* query);  // 141367a70: builds the address
extern "C" void bnet_Mods_SearchContentListRequest_Base_ctor(bnet::Request* self, int method, const char* address, int unk3, bnet::OwnedPointer* callback, bool unk5, bool unk6);  // 141367130: base class
extern "C" void AddLanguageHeader(bnet::Request* self, msvc::SharedPointer* session);  // 1413d40c0: adds the header Accept-Language; takes over the share

extern "C" bnet::Request* sub_1413671e0(bnet::Request* self, msvc::SharedPointer* session, const ListQuery* query, bnet::OwnedPointer* callback) {
    bnet::SessionParameter parameter(session);
    Address address;
    bnet_Mods_SearchContentListRequest_Base_ctor(self, kMethod, bnet_UgcBundleQuery_BuildAddress(&address, query)->text.Get(), 0, callback, false, false);
    ((bnet::Vector<char>*)&address)->FreeBlock();
    bnet::SetVtbl(self, DAT_141af8150);
    bnet_Request_AddStandardHeaders(self);
    msvc::SharedPointer share;
    bnet::CopyShared(&share, session);
    bnet_Request_AddSessionToken(self, &share, true);
    if (query->needsLanguage) {
        msvc::SharedPointer languageShare;
        bnet::CopyShared(&languageShare, session);
        AddLanguageHeader(self, &languageShare);
    }
    return self;
}
