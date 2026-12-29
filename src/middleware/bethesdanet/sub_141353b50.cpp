// name: bnet::BundleRequest::BundleRequest  // src: GUESS (confidence: low) (its makers build the address "/ugcmods/v2/bundle/")
// Constructs a request that expects JSON and takes over the callback.
#include "bnet_containers.h"
#include "global_names.h"

struct BundleRequest {
    const void* vtbl;                   // 00000
    char base[0x21FB0];                 // 00008
    char body[0x1070];                  // 21fb8  a JSON writer
    bnet::OwnedPointer callback;        // 23028
    void* unk23038;                     // 23038
};
static_assert(offsetof(BundleRequest, callback) == 0x23028 && sizeof(BundleRequest) == 0x23040, "BundleRequest layout");
extern "C" char DAT_141af3fe8[];  // vtable
extern "C" void* bnet_Request_ctor_d39a0(BundleRequest* self, int unk1, void* session, int unk2, bool unk3, bool unk4);  // 1413d39a0: constructor of the base class
extern "C" void* JsonWriter_ctor_ffec0(void* body);  // 1412ffec0: constructor
extern "C" void bnet_Request_AddAgentHeader_54860(BundleRequest* self);  // 141354860: adds the header X-BNET-Agent
extern "C" void bnet_Request_AddHeader_49740(BundleRequest* self, const wchar_t* name, const wchar_t* const* value);  // 141349740: adds a header

extern "C" BundleRequest* sub_141353b50(BundleRequest* self, int unk1, void* session, int unk2, bnet::OwnedPointer* callback, bool unk3, bool unk4) {
    bnet_Request_ctor_d39a0(self, unk1, session, unk2, unk3, unk4);
    self->vtbl = bnet_Mods_BundleRequest_Base_vftable;
    JsonWriter_ctor_ffec0(self->body);
    self->callback = *callback;
    callback->object = nullptr;
    callback->deleter = nullptr;
    self->unk23038 = nullptr;
    bnet_Request_AddAgentHeader_54860(self);
    const wchar_t* type = L"application/json";
    bnet_Request_AddHeader_49740(self, L"Accept", &type);
    return self;
}
