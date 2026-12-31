// name: bnet::HttpRequest::HttpRequest  // src: GUESS (confidence: medium) (constructor of a request that keeps its callback at +21fc0)
// Constructor: the base class, then the request's own copy of the callback.
#include "bnet_containers.h"

struct SmallRequest {
    const void* vtbl;                   // 00000
    char base[0x21FB8];                 // 00008
    bnet::OwnedPointer callback;        // 21fc0
};
static_assert(sizeof(SmallRequest) == 0x21FD0, "request layout");
struct CallbackType {
    struct Vtbl {
        void* slots00[3];               // 00
        void (*Clone)(const CallbackType* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};
extern "C" char DAT_141afaba8[];  // vtable
extern "C" void bnet_HttpTransportBase_ctor_dba50(SmallRequest* self, int unk10, const char* host, unsigned short port, const char* path, void* unk28, bool isSecure) throw(...);  // 1413dba50: base class

extern "C" SmallRequest* sub_141374780(SmallRequest* self, const char* host, unsigned short port, const char* path, void* unk28, const CallbackType* callback, bool isSecure) noexcept {
    bnet_HttpTransportBase_ctor_dba50(self, 0, host, port, path, unk28, isSecure);
    self->vtbl = DAT_141afaba8;
    callback->vtbl->Clone(callback, &self->callback);
    return self;
}
