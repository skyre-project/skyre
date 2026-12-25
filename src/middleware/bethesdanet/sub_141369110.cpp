// name: bnet::ContentSearchRequest::ContentSearchRequest  // src: GUESS (confidence: medium) (its address is "/ugcmods/v2/content" with the filter's values)
// Constructor of a search for mods: builds the address from the filter and adds the usual headers, and the user's ones if the filter wants it.
#include "bnet_support.h"

using Address = bnet::FixedString<0xFB0>;
struct Filter {
    char unk000[0x158];                 // 000
    bool isForUser;                     // 158
};
static_assert(offsetof(Filter, isForUser) == 0x158, "Filter layout");
struct Request {
    const void* vtbl;
};
constexpr int kMethod = 10;
extern "C" char DAT_141af8500[];  // vtable
extern "C" Address* bnet_BuildContentSearchAddress(Address* self, const Filter* filter);  // 1413694e0: builds the address
extern "C" void bnet_Mods_ListContentRequest_Base_ctor(Request* self, int method, const char* address, int unk3, bnet::OwnedPointer* callback, bool unk5, bool unk6);  // 141368ec0: base class
extern "C" void bnet_Request_AddStandardHeaders(Request* self);  // 1413d4000: adds the headers
extern "C" bool bnet_Request_AddLanguageHeader(Request* self, unsigned user);  // 1413d4160: adds the ones of a user

extern "C" Request* sub_141369110(Request* self, unsigned user, const Filter* filter, bnet::OwnedPointer* callback) {
    Address address;
    bnet_Mods_ListContentRequest_Base_ctor(self, kMethod, bnet_BuildContentSearchAddress(&address, filter)->Get(), 0, callback, false, false);
    ((bnet::Vector<char>*)&address)->FreeBlock();
    self->vtbl = DAT_141af8500;
    bnet_Request_AddStandardHeaders(self);
    if (filter->isForUser)
        bnet_Request_AddLanguageHeader(self, user);
    return self;
}
