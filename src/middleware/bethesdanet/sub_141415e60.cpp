// name: SystemNotificationsRequest::SystemNotificationsRequest  // src: GUESS (confidence: medium) (constructor; its path is "/notification/v1/system")
// Builds the request for the notifications of some systems; the list of the systems is part of the address.
#include "bnet_b_request.h"
#include "global_names.h"

struct SystemList {
    const void* first;                  // 00
    const void* last;                   // 08
};

using Path = bnet::FixedString<4000>;
using Names = bnet::FixedString<512>;

extern "C" const char DAT_141b11a90[];  // the vtable of the base class
extern "C" const char DAT_141b11b18[];  // the vtable of the class itself
extern "C" void bnet_Request_AddAgentHeader_164d0(bnet::Request* self);  // 1414164d0
extern "C" Path* bnet_Url_ctor(Path* result, const char* path);  // 1413e5980: a path without parameters
extern "C" void bnet_Url_AppendQuery(Path* path, const char* name, const Names* value);  // 1413e6020: adds a parameter
extern "C" Names* bnet_JoinNames(const SystemList* systems, Names* result);  // 141416300: the systems' names in one text
extern "C" void bnet_Request_AddHeader_d4890(bnet::Request* self, const char* token);  // 1413d4890

struct TemporaryNames : Names {
    __forceinline ~TemporaryNames() { bnet::FreeText(this); }
};

struct SystemPath : Path {
    __forceinline explicit SystemPath(const SystemList& systems) {
        bnet_Url_ctor(this, "/notification/v1/system");
        const SystemList list = systems;
        TemporaryNames names;
        bnet_JoinNames(&list, &names);
        bnet_Url_AppendQuery(this, "system_list", &names);
    }
    __forceinline ~SystemPath() { bnet::FreeText(this); }
};

extern "C" void* sub_141415e60(bnet::Request* self, const char* token, const SystemList* systems, bnet::OwnedPointer* callback) {
    {
        SystemPath path(*systems);
        bnet::ConstructJsonRequest(self, bnet_Notifications_ListSystemRequest_Base_vftable, 0xD, path.Get(), 0, false, false, callback, bnet_Request_AddAgentHeader_164d0);
    }
    bnet::SetVtbl(self, DAT_141b11b18);
    bnet_Request_AddStandardHeaders(self);
    sub_1413d4070(self);
    bnet_Request_AddHeader_d4890(self, token);
    return self;
}
