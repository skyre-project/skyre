// name: bnet::TitleStorage::SlotsRequest::SlotsRequest  // src: GUESS (confidence: low) (the address is one of "/titlestorage/v2")
// Constructs a request for the slots of the title storage. The session is passed by value and released here.
#include "bnet_b_request.h"

struct SlotQuery;
struct Address {
    bnet::FixedString<4000> text;       // 000
    int unkfc0;                         // fc0
    int padfc4;                         // fc4
};
static_assert(offsetof(Address, unkfc0) == 0xFC0 && sizeof(Address) == 0xFC8, "Address layout");
constexpr int kMethod = 0x12;
extern "C" char DAT_141afcc28[];  // vtable
extern "C" Address* bnet_TitleStorage_BuildUrl(Address* self, const SlotQuery* query);  // 141380320: builds the address
extern "C" void bnet_TitleStorageGetRequest_Base_ctor_7f7f0(bnet::Request* self, int method, const char* address, int unk3, bnet::OwnedPointer* callback, bool unk5, bool unk6);  // 14137f7f0: base class

extern "C" bnet::Request* sub_14137f980(bnet::Request* self, msvc::SharedPointer* session, const SlotQuery* query, bnet::OwnedPointer* callback) {
    bnet::SessionParameter parameter(session);
    Address address;
    bnet_TitleStorageGetRequest_Base_ctor_7f7f0(self, kMethod, bnet_TitleStorage_BuildUrl(&address, query)->text.Get(), 0, callback, false, false);
    ((bnet::Vector<char>*)&address)->FreeBlock();
    bnet::SetVtbl(self, DAT_141afcc28);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    return self;
}
