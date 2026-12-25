// name: bnet::TitleStorageRequest::TitleStorageRequest  // src: GUESS (confidence: medium) (its address is "/titlestorage/v2" or "/titlestorage/v1/...")
// Constructor of a request to the title storage: builds the address from the description of the file and adds the usual headers.
#include "bnet_support.h"

using Address = bnet::FixedString<0xFB0>;
struct TitleFile;
struct Request {
    const void* vtbl;
};
constexpr int kMethod = 0x12;
extern "C" char DAT_141afcc28[];  // vtable
extern "C" Address* bnet_TitleStorage_BuildUrl(Address* self, const TitleFile* file);  // 141380320: builds the address
extern "C" void bnet_TitleStorageGetRequest_Base_ctor_7f7f0(Request* self, int method, const char* address, int unk3, bnet::OwnedPointer* callback, bool unk5, bool unk6);  // 14137f7f0: base class
extern "C" void bnet_Request_AddStandardHeaders(Request* self);  // 1413d4000: adds the headers

extern "C" Request* sub_14137f8a0(Request* self, const TitleFile* file, bnet::OwnedPointer* callback) {
    Address address;
    bnet_TitleStorageGetRequest_Base_ctor_7f7f0(self, kMethod, bnet_TitleStorage_BuildUrl(&address, file)->Get(), 0, callback, false, false);
    ((bnet::Vector<char>*)&address)->FreeBlock();
    self->vtbl = DAT_141afcc28;
    bnet_Request_AddStandardHeaders(self);
    return self;
}
