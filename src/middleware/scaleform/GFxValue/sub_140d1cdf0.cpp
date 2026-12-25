// name: GHashNode<GASBuiltinType, GPtr<GASObject>, GFixedSizeHash<GASBuiltinType> >::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.983, 1 matched callees agree; declared GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> > & GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> >::operator=(GHashNode<GASBuiltinType,GPtr<GASObject>,GFixedSizeHash<GASBuiltinType> > const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1cdf0: copy-assign a refcounted handle (dword at +0, refcounted ptr at +8); returns dst

namespace {
// Struct_140d1cdf0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1cdf0_v5 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1cdf0_v5) == 0x18, "Struct_140d1cdf0_v5 layout");
}

namespace {
// Struct_140d1cdf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1cdf0_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d1cdf0_a1) == 0x10, "Struct_140d1cdf0_a1 layout");
}

namespace {
// Struct_140d1cdf0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1cdf0_a2 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d1cdf0_a2) == 0x10, "Struct_140d1cdf0_a2 layout");
}

namespace {
// Struct_140d1cdf0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1cdf0_v4 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1cdf0_v4) == 0x18, "Struct_140d1cdf0_v4 layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" char* sub_140d1cdf0(Struct_140d1cdf0_a1* self /* src: GUESS (medium) */, Struct_140d1cdf0_a2* object /* src: GUESS (low) */) {
    self->unk00 = object->unk00;
    Struct_140d1cdf0_v4* unk08 = (Struct_140d1cdf0_v4*)object->unk08;
    if (unk08)
        unk08->unk10 = (unk08->unk10 + 1) & 0x8fffffff;
    Struct_140d1cdf0_v5* oldObject = (Struct_140d1cdf0_v5*)self->unk08;
    if (oldObject) {
        unsigned int unk10 = oldObject->unk10;
        if (unk10 & 0x3ffffff) {
            oldObject->unk10 = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldObject);
        }
    }
    self->unk08 = object->unk08;
    return (char*)self;
}
