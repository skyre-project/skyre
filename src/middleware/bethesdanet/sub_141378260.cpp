// name: bnet::FileDownloadRequest::FileDownloadRequest_141378260  // src: GUESS (confidence: medium) (builds a Scratch-guarded object into a1, sets vtables, dispatches via a5/a4 vfuncs)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141378260: builds a Scratch-guarded object into a1, sets vtables, dispatches via a5/a4 vfuncs.

namespace {
// Struct_141378260_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of DownloadRequest, field names from there)
struct Struct_141378260_a1 {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x21FB0];
    unsigned char jsonWriter[0x1088];     // 21FB8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char writer[0x8];        // 23040  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141378260_a1) == 0x23048, "Struct_141378260_a1 layout");
}

namespace {
// Struct_141378260_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378260_a3 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x1C];
    unsigned long long itemCount;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_141378260_a3) == 0x30, "Struct_141378260_a3 layout");
}
extern "C" char DAT_141afb920[];
extern "C" char DAT_141afb9a8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_DownloadRequest_ctor_77020(void* self, void* a2, void* callbackRef);  // 141377020
extern "C" void* JsonWriter_ctor_07e40(void* out, void* src);  // 141407e40
extern "C" void JsonWriter_assign(void* self, void* v);  // 141378d60

namespace {
struct Out {
    void* p;
    void (*fn)(void*);
};
struct Scratch {
    char d[0x1070];
    __forceinline ~Scratch() { bnet_TextBuffers_Clear((void**)this); }
};
}

extern "C" void* sub_141378260(Struct_141378260_a1* self, void* download /* src: GUESS (medium) */, Struct_141378260_a3* object /* src: GUESS (low) */, char* fileWriter /* src: GUESS (medium) */, char* callback /* src: GUESS (medium) */) {
    Out out;
    void* copy = (*(void* (**)(void*, Out*))(*(char**)callback + 0x18))(callback, &out);
    bnet_DownloadRequest_ctor_77020(self, download, copy);
    self->vtbl = DAT_141afb920;
    if (object->unk08 == 0 && object->itemCount > 0) {
        Scratch scratch;
        void* jsonWriter = JsonWriter_ctor_07e40(&scratch, object);
        JsonWriter_assign(&self->jsonWriter, jsonWriter);
    }
    if (out.fn)
        out.fn(out.p);
    out.p = 0;
    self->vtbl = DAT_141afb9a8;
    (*(void (**)(void*, void*))(*(char**)fileWriter + 0x10))(fileWriter, &self->writer);
    return self;
}
