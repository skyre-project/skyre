// name: bnet::TelemetryRequest::TelemetryRequest  // src: GUESS (confidence: low) (writes the value that it gets into the body as JSON)
// Constructor of a request: copies the callback's functional into it and writes the body, if there is something to send.
#include "bnet_request.h"
#include "global_names.h"

struct Value {
    void* unk00;                        // 00
    int kind;                           // 08  0: a list or an object
    int pad0c;                          // 0c
    char unk10[0x18];                   // 10
    size_t count;                       // 28
};
static_assert(offsetof(Value, count) == 0x28, "Value layout");
struct Body {
    char bytes[0x1070];
};
struct RequestData;
struct TelemetryRequest {
    const void* vtbl;                   // 00000
    char base[0x21FB0];                 // 00008
    Body body;                          // 21fb8
};
static_assert(offsetof(TelemetryRequest, body) == 0x21FB8, "TelemetryRequest layout");
struct Callback {
    struct Vtbl {
        void* slots00[3];               // 00
        bnet::OwnedPointer* (*Clone)(const Callback* self, bnet::OwnedPointer* result);  // 18
    };
    const Vtbl* vtbl;
};
extern "C" char DAT_141afbab8[];  // vtable of the base class
extern "C" char DAT_141afbb40[];  // vtable
extern "C" void bnet_PlainRequest_ctor_76a90(TelemetryRequest* self, RequestData* data, bnet::OwnedPointer* callback);  // 141376a90: constructor of the base class
extern "C" Body* JsonWriter_ctor_07e40(Body* self, const Value* value);  // 141407e40: a JSON text from a value
extern "C" void JsonWriter_assign(Body* self, Body* other);  // 141378d60: move assignment
extern "C" void bnet_TextBuffers_Clear(Body* self);  // 14128b600: destructor

extern "C" TelemetryRequest* sub_141377f50(TelemetryRequest* self, RequestData* data, const Value* value, const Callback* callback) {
    bnet::OwnedPointer clone;
    bnet_PlainRequest_ctor_76a90(self, data, callback->vtbl->Clone(callback, &clone));
    self->vtbl = bnet_PlainRequest_void_t_Base_vftable;
    if (value->kind == 0 && value->count > 0) {
        Body text;
        JsonWriter_assign(&self->body, JsonWriter_ctor_07e40(&text, value));
        bnet_TextBuffers_Clear(&text);
    }
    if (clone.deleter)
        clone.deleter(clone.object);
    self->vtbl = bnet_PlainRequest_void_t_vftable;
    return self;
}
