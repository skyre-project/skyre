// name: bnet::FileDownloadRequest::FileDownloadRequest_141378160  // src: GUESS (confidence: medium) (init object at a1 (vtables, sub-object setup from a2/a3), invoke a5/a4 vfuncs, return a1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141378160: init object at a1 (vtables, sub-object setup from a2/a3), invoke a5/a4 vfuncs, return a1
#include <windows.h>

namespace {
// Struct_141378160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378160_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1088];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char writer[0x8];        // 23040  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141378160_a1) == 0x23048, "Struct_141378160_a1 layout");
}

namespace {
// Struct_141378160_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378160_a3 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x1C];
    unsigned long long itemCount;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141378160_a3) == 0x30, "Struct_141378160_a3 layout");
}

extern "C" char DAT_141afb920[];
extern "C" char DAT_141afb9a8[];

extern "C" void bnet_PlainRequest_ctor_76e60(void* self, long long params, long long callback);  // 141376e60
extern "C" long long JsonWriter_ctor_07e40(void* out, void* value);  // 141407e40
extern "C" void JsonWriter_assign(void* self, long long v);  // 141378d60
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600

extern "C" void* sub_141378160(Struct_141378160_a1* self, long long download /* src: GUESS (medium) */, Struct_141378160_a3* object /* src: GUESS (low) */, void* fileWriter /* src: GUESS (medium) */, void* callback /* src: GUESS (medium) */) {
    struct Out {
        long long arg;
        void (*fn)(long long);
    } out;
    void* writerStorage[526];
    long long copy = (*(long long (**)(void*, void*))(*(char**)callback + 0x18))(callback, &out);
    bnet_PlainRequest_ctor_76e60(self, download, copy);
    self->unk00 = DAT_141afb920;
    if (object->unk08 == 0 && object->itemCount) {
        long long jsonWriter = JsonWriter_ctor_07e40(writerStorage, object);
        JsonWriter_assign(&self->jsonWriter, jsonWriter);
        bnet_TextBuffers_Clear(writerStorage);
    }
    if (out.fn)
        out.fn(out.arg);
    out.arg = 0;
    self->unk00 = DAT_141afb9a8;
    (*(void (**)(void*, void*))(*(char**)fileWriter + 0x10))(fileWriter, &self->writer);
    return self;
}
