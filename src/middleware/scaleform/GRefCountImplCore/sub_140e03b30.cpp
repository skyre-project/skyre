// name: GFxResourcePtr<GFxImageResource>::operator=  // src: SCALEFORM_SDK (called from a matched function 1.000, 1 matched callees agree; declared GFxResourcePtr<GFxImageResource> & GFxResourcePtr<GFxImageResource>::operator=(GFxResourcePtr<GFxImageResource> const &))
// Assigns a 16-byte {u32 tag; void* ptr} record from a2 to a1, releasing the old ptr when tag==0; returns a1.

namespace {
// Struct_140e03b30_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e03b30_d {
    unsigned int handleType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e03b30_d) == 0x10, "Struct_140e03b30_d layout");
}

namespace {
// Struct_140e03b30_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e03b30_s {
    unsigned int handleType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e03b30_s) == 0x10, "Struct_140e03b30_s layout");
}
extern "C" void GFxResource_AddRef_077d0(void** self);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

extern "C" void* sub_140e03b30(Struct_140e03b30_d* destHandle /* src: GUESS (medium) */, Struct_140e03b30_s* srcHandle /* src: GUESS (medium) */) {
    Struct_140e03b30_d* d = destHandle;
    Struct_140e03b30_s* s = srcHandle;
    if (s->handleType == 0) {
        void* v = s->resource;
        if (v)
            GFxResource_AddRef_077d0((void**)v);
    }
    if (d->handleType == 0) {
        void* v = d->resource;
        if (v)
            GFxResource_Release_07fb0((void**)v);
    }
    d->handleType = s->handleType;
    d->resource = s->resource;
    return destHandle;
}
