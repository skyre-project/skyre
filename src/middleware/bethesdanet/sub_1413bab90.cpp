// name: IsAccountLinkableRequest::IsAccountLinkableRequest  // src: GUESS (confidence: medium) (constructor; the handler of this request's answer names IsAccountLinkableRequest)
// Builds the request that asks whether an account can be linked.
#include "bnet_b_request.h"
#include "global_names.h"

extern "C" const char DAT_141b06038[];  // the vtable of the base class
extern "C" const char DAT_141b067f0[];  // the vtable of the class itself
extern "C" void bnet_Request_AddAgentHeader_b8930(bnet::Request* self);  // 1413b8930
extern "C" bnet::FixedString<4000>* bnet_Url_Url_ForPlatform(bnet::FixedString<4000>* result, const char* path, int platform);  // 141430af0: the path with the platform's name

struct Path : bnet::FixedString<4000> {
    __forceinline ~Path() { bnet::FreeText(this); }
};

extern "C" void* sub_1413bab90(bnet::Request* self, msvc::SharedPointer* session, int platform, bnet::OwnedPointer* callback) {
    bnet::SessionParameter parameter(session);
    {
        Path path;
        bnet::ConstructJsonRequest(self, bnet_HttpRequest_bool_vftable, 1, bnet_Url_Url_ForPlatform(&path, "/accounts/linkable", platform)->Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_b8930);
    }
    bnet::SetVtbl(self, DAT_141b067f0);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    bnet::SetSession(self, session);
    return self;
}
