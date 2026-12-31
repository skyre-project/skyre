// name: bnet::Request::~Request  // src: GUESS (confidence: medium) (scalar deleting destructor of a request with a JSON body and a callback)
// Destroys a request; bit 0 of flags: also frees it.
#include <stddef.h>
#include "bnet_containers.h"
#include "global_names.h"

struct JsonRequest {
    const void* vtbl;                   // 00000
    char base[0x21FB0];                 // 00008
    char body[0x1070];                  // 21fb8  a JSON writer
    bnet::OwnedPointer callback;        // 23028
    void* unk23038;                     // 23038
};
static_assert(offsetof(JsonRequest, callback) == 0x23028 && sizeof(JsonRequest) == 0x23040, "request layout");
extern "C" char DAT_141af2bd8[];  // vtable
extern "C" void bnet_TextBuffers_Clear(void* writer);  // 14128b600: destructor of the writer
extern "C" void bnet_Request_dtor_283c0(JsonRequest* self);  // 1413283c0: destructor of the base class
extern "C" void operator_delete_sized(void* block, size_t bytes);  // 1415a743c: operator delete

extern "C" JsonRequest* sub_14136c160(JsonRequest* self, unsigned flags) noexcept {
    self->vtbl = bnet_Mods_CollectionRequest_Base_vftable;
    self->callback.Reset();
    bnet_TextBuffers_Clear(self->body);
    bnet_Request_dtor_283c0(self);
    if (flags & 1)
        operator_delete_sized(self, sizeof(JsonRequest));
    return self;
}
