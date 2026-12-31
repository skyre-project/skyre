// name: bnet::HttpRequest::~HttpRequest  // src: GUESS (confidence: medium) (scalar deleting destructor of a request that keeps its callback at +21fc0)
// Destroys a request; bit 0 of flags: also frees it.
#include "bnet_containers.h"

struct SmallRequest {
    char base[0x21FC0];                 // 00000
    bnet::OwnedPointer callback;        // 21fc0
    char unk21fd0[8];                   // 21fd0
};
static_assert(sizeof(SmallRequest) == 0x21FD8, "request layout");
extern "C" void bnet_Request_dtor_283c0(void* self);  // 1413283c0: destructor of the base class
extern "C" void operator_delete_sized(void* block, size_t bytes);  // 1415a743c: operator delete

extern "C" SmallRequest* sub_1413429a0(SmallRequest* self, unsigned flags) noexcept {
    self->callback.Reset();
    bnet_Request_dtor_283c0(self);
    if (flags & 1)
        operator_delete_sized(self, sizeof(SmallRequest));
    return self;
}
