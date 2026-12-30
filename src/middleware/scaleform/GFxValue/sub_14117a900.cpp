// name: FxDelegate::FxDelegate  // src: EXE (constructor, RTTI: sets the vtable of FxDelegate after GRefCountImplCore and the reference count)
// sub_14117a900: FxDelegate constructor
#include <stdint.h>
#include <intrin.h>
// Opaque_14117a900_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117a900_self;

namespace {
// Struct_14117a900_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117a900_p {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14117a900_p) == 0x20, "Struct_14117a900_p layout");
}

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a9c2d8[];

extern "C" void* sub_14117a900(Opaque_14117a900_self* self) {
    Struct_14117a900_p* p = (Struct_14117a900_p*)self;
    p->unk10 = 9;
    p->vtbl = vtbl_1418ef390;
    _ReadWriteBarrier();
    p->vtbl = vtbl_141a9c2d8;
    p->refCount = 1;
    p->unk18 = 0;
    return self;
}
