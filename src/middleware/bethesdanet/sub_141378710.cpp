// name: bnet::PurchaseRequest::PurchaseRequest  // src: GUESS (confidence: low) (moves its parameters and the callback, then calls the base class)
// Constructor of a request: moves the parameters into a record of its own and hands a copy of the callback to the base class.
#include "bnet_callback.h"

struct Params {
    char bytes[0x20BE0];
};
struct Request {
    const void* vtbl;
};
struct Callback {
    struct Vtbl {
        void* slots00[3];               // 00
        bnet::OwnedPointer* (*Clone)(const Callback* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};
struct Argument;
extern "C" char DAT_141afbc50[];  // vtable
extern "C" Params* bnet_DownloadParams_DownloadParams_Copy_78800(Params* self, Params* other);  // 141378800: move constructor
extern "C" void bnet_BytesRequestB_ctor_77bc0(Request* self, Params* params, Argument* unk1, Argument* unk2, bnet::OwnedPointer* callback, bool unk3);  // 141377bc0: base class

extern "C" Request* sub_141378710(Request* self, Params* params, Argument* unk1, Argument* unk2, const Callback* callback, bool unk3) {
    bnet::OwnedPointer clone;
    Params moved;
    bnet::OwnedPointer* source = callback->vtbl->Clone(callback, &clone);
    bnet_BytesRequestB_ctor_77bc0(self, bnet_DownloadParams_DownloadParams_Copy_78800(&moved, params), unk1, unk2, source, unk3);
    if (clone.deleter)
        clone.deleter(clone.object);
    self->vtbl = DAT_141afbc50;
    return self;
}
