// name: (unknown)::(constructor)  // src: GUESS (confidence: low) (a PUT to "/accounts/link" and the platform's name with {"payload": {"token": ...}}: links an account; sub_141323210 starts it)
// sub_1413acdd0: constructs the request of the accounts service that links the account of a platform: the address is
// "/accounts/link" with the platform's name, the body {"payload": {"token": <token>}}. The session is passed by value and released here.
#include "bnet_content_url.h"
#include "global_names.h"

namespace {
// Struct_1413acdd0_link: what the caller hands over; src: SHAPE
struct Struct_1413acdd0_link {
    unsigned char pad00[8];             // 00
    int platform;                       // 08  // src: GUESS (medium)  (sub_141430a90 adds its name to the path)
    unsigned char pad0C[4];             // 0C
    bnet::FixedString<1> token;         // 10  // src: GUESS (medium)  (how long it may be does not matter here)
};
static_assert(offsetof(Struct_1413acdd0_link, platform) == 0x8 && offsetof(Struct_1413acdd0_link, token) == 0x10, "Struct_1413acdd0_link layout");

constexpr int kAccountsService = 1;  // src: GUESS (medium) (as IsAccountLinkableRequest, sub_1413bab90)
}  // namespace

extern "C" const char* DAT_1420d6080;  // "/accounts/link"
extern "C" char DAT_141b03a58[];  // vtable of the base class
extern "C" char DAT_141b03ae0[];  // vtable
extern "C" void bnet_Request_AddAgentHeader_ad190(bnet::Request* self);  // 1413ad190: fills the callback's first fields
extern "C" bnet::Url* bnet_Account_MakePlatformUrl(bnet::Url* self, const char* path, const Struct_1413acdd0_link* link);  // 141430a90: the path with the platform's name
extern "C" void JsonWriter_BeginObject(void* json);  // 141301070: begins an object
extern "C" void JsonWriter_BeginObject_Named(void* json, const char* name);  // 141300ff0: begins an object with a name
extern "C" void JsonWriter_WriteTextMember(void* json, const char* name, const char* text);  // 14128ab20: a text with its name
extern "C" void JsonWriter_EndObject(void* json);  // 1413010b0: ends an object

namespace {
__forceinline void WriteBody(bnet::Request* self, const Struct_1413acdd0_link* link) {
    void* json = bnet::WriterOf(self);
    const char* token = link->token.Get();
    JsonWriter_BeginObject(json);
    JsonWriter_BeginObject_Named(json, "payload");
    JsonWriter_WriteTextMember(json, "token", token);
    JsonWriter_EndObject(json);
    JsonWriter_EndObject(json);
}
}  // namespace

extern "C" bnet::Request* sub_1413acdd0(bnet::Request* self /* src: GUESS (high) */, msvc::SharedPointer* session /* src: GUESS (high) */,
                                        const Struct_1413acdd0_link* link /* src: GUESS (medium) */, bnet::OwnedPointer* callback /* src: GUESS (high) */) {
    bnet::SessionParameter parameter(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* path = bnet_Account_MakePlatformUrl(&url, DAT_1420d6080, link);
        bnet::ConstructJsonRequest(self, bnet_Account_AccountLinkingRequest_Base_vftable, kAccountsService, path->text.Get(), bnet::kPut, false, false, callback, bnet_Request_AddAgentHeader_ad190);
    }
    bnet::SetVtbl(self, DAT_141b03ae0);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    bnet_Request_AddHeader_d4050(self, "application/json");
    bnet::SetSession(self, session);
    WriteBody(self, link);
    return self;
}
