// name: GASFunctionRefBase::SetLocalFrame  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.692, 1 matched callees agree; declared void GASFunctionRefBase::SetLocalFrame(GASLocalFrame *,bool))
// sub_140d17890 -- set a Value's referenced object (+8) with an "owned/weak" flag (bit 0 of +0x10):
// drop the previous strong ref (decrement the 26-bit count, notify via sub_140cf6c80), store the new
// pointer, update the flag, and take a strong ref (masked increment) when the new flag is clear.
#include "types/GFxValueTaggedSlot.h"

namespace {
// Struct_140d17890_old: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d17890_old {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d17890_old) == 0x18, "Struct_140d17890_old layout");
}

namespace {
// Struct_140d17890_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d17890_v {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140d17890_v) == 0x18, "Struct_140d17890_v layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void*);  // 140cf6c80
extern "C" void sub_140d17890(GFxValueTaggedSlot* v, Struct_140d17890_old* ref, char weak) {
    Struct_140d17890_old* old = (Struct_140d17890_old*)v->value;
    if (old != 0 && ((unsigned char)v->type & 1) == 0 && (old->refCount & 0x3ffffffu) != 0) {
        old->refCount = old->refCount - 1;
        GRefCountBaseGC_323_ReleaseInternal(old);
    }
    *(void**)&v->value = ref;
    unsigned char b = (unsigned char)v->type | 1;
    if (weak == 0) b = (unsigned char)v->type & 0xfe;
    v->type = b;
    if (ref != 0 && (b & 1) == 0) {
        ref->refCount = (ref->refCount + 1u) & 0x8fffffffu;
    }
}
