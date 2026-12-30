// name: GASObject::Watchpoint::Watchpoint  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared GASObject::Watchpoint::Watchpoint(GASObject::Watchpoint const &))
// sub_140d114d0: copy-init a {refptr, ptr, flag byte, subobject@+0x18} record from a2; returns a1.
#include "types/GASObject__Watchpoint.h"

namespace {
// Struct_140d114d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d114d0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char userData[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d114d0_a1) == 0x20, "Struct_140d114d0_a1 layout");
}

namespace {
// Struct_140d114d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d114d0_v3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d114d0_v3) == 0x18, "Struct_140d114d0_v3 layout");
}

namespace {
// Struct_140d114d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d114d0_a2 {
    void* function;                        // 00  src: GUESS (medium)
    void* frame;                        // 08  src: GUESS (low)
    unsigned char flags;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    unsigned char userData[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d114d0_a2) == 0x20, "Struct_140d114d0_a2 layout");
}
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890

extern "C" GASObject__Watchpoint* sub_140d114d0(GASObject__Watchpoint* self, Struct_140d114d0_a2* object /* src: GUESS (low) */) {
    self->Callback_Flags = 0;
    Struct_140d114d0_v3* unk00 = (Struct_140d114d0_v3*)object->function;
    self->Callback_Function = unk00;
    if (unk00)
        unk00->refCount = (unk00->refCount + 1) & 0x8FFFFFFF;
    self->Callback_LocalFrame = 0;
    char* localFrame = (char*)object->frame;
    if (localFrame)
        GASFunctionRefBase_SetLocalFrame((char*)self, localFrame, object->flags & 1);
    GASValue_ctor_0b700((char*)((Struct_140d114d0_a1*)self)->userData, (char*)&object->userData);
    return self;
}
