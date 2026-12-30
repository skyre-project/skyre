// name: fk09Wrapper::fk09Wrapper  // src: GUESS (confidence: low) (constructor setting two vtables, refcount on a2 incremented, flag stored at +0x38; class name unknow)
// sub_140e6c140: constructor for a GRefCountImplCore-derived object (vtbl_141a3fcb0 / vtbl_141a3fce8)
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140e6c140_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6c140_a2 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e6c140_a2) == 0x10, "Struct_140e6c140_a2 layout");
}

namespace {
// Struct_140e6c140_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6c140_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    void* source;                        // 28  src: GUESS (medium)
    unsigned long long unk30;           // 30
    char unk38;                         // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e6c140_self) == 0x40, "Struct_140e6c140_self layout");
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fcb0[];
extern "C" char vtbl_141a3fce8[];

extern "C" void* sub_140e6c140(Struct_140e6c140_self* object /* src: GUESS (low) */, Struct_140e6c140_a2* source /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    Struct_140e6c140_self* self = object;
    self->vtbl = vtbl_1418ef390;
    self->refCount = 1;
    self->unk18 = 0;
    _ReadWriteBarrier();
    self->vtbl = vtbl_141a3fcb0;
    self->unk10 = vtbl_141a3fce8;
    if (source)
        ++source->refCount;
    self->source = source;
    self->unk30 = 0;
    self->unk38 = flag;
    self->unk20 = 1;
    return object;
}
