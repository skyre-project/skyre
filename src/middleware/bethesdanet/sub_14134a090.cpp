// name: (unknown)::(constructor)  // src: GUESS (confidence: low) (a request of the mods service that DELETEs "/ugcmods/v2/upload/<id>": the end of an upload; sub_1412de2b0 starts it)
// sub_14134a090: constructs the request (method 3, answer in JSON) whose address is "/ugcmods/v2/upload/" and the upload's id.
// The session is passed by value and released here.
#include "bnet_content_url.h"
#include "global_names.h"

namespace {
using UploadId = bnet::FixedString<1>;  // as in sub_14134c460: how long it may be does not matter here
constexpr int kDelete = 3;  // src: GUESS (medium) (0 GET, 1 POST, 2 PUT in the other requests)
}  // namespace

extern "C" char DAT_141af2038[];  // vtable of the base class
extern "C" char DAT_141af20c0[];  // vtable
extern "C" void bnet_Request_AddAgentHeader_4a520(bnet::Request* self);  // 14134a520: fills the callback's first fields

extern "C" bnet::Request* sub_14134a090(bnet::Request* self /* src: GUESS (high) */, msvc::SharedPointer* session /* src: GUESS (high) */,
                                        const UploadId* upload /* src: GUESS (medium) */, bnet::OwnedPointer* callback /* src: GUESS (high) */) {
    bnet::SessionParameter parameter(session);
    {
        bnet::LocalUrl url;
        const bnet::Url* path = bnet_Url_ctor(&url, "/ugcmods/v2/upload/");
        bnet_Url_AppendPath(&url, upload->Get());
        bnet::ConstructJsonRequest(self, bnet_HttpRequest_void_t_vftable, bnet::kModsService, path->text.Get(), kDelete, false, false, callback, bnet_Request_AddAgentHeader_4a520);
    }
    bnet::SetVtbl(self, DAT_141af20c0);
    bnet_Request_AddStandardHeaders(self);
    bnet::SetSession(self, session);
    return self;
}
