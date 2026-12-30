// name: GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.744, 1 matched callees agree; declared GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor> & GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::operator=(GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor> const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dccce0: refcounted handle copy-assign (a1 = *a2 with secondary handle at +0x10); returns a1

namespace {
// Struct_140dccce0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dccce0_v2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140dccce0_v2) == 0x14, "Struct_140dccce0_v2 layout");
}

namespace {
// Struct_140dccce0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dccce0_v5 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140dccce0_v5) == 0x14, "Struct_140dccce0_v5 layout");
}

namespace {
// Struct_140dccce0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccce0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140dccce0_a1) == 0x18, "Struct_140dccce0_a1 layout");
}

namespace {
// Struct_140dccce0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccce0_a2 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140dccce0_a2) == 0x18, "Struct_140dccce0_a2 layout");
}

namespace {
// Struct_140dccce0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccce0_v7 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dccce0_v7) == 0x18, "Struct_140dccce0_v7 layout");
}
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140dccce0(Struct_140dccce0_a1* self /* src: GUESS (medium) */, Struct_140dccce0_a2* object /* src: GUESS (low) */) {
    Struct_140dccce0_v2* unk00 = (Struct_140dccce0_v2*)object->unk00;
    ++unk00->unk10;
    Struct_140dccce0_v5* previousName = (Struct_140dccce0_v5*)self->unk00;
    if (--previousName->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)previousName);
    self->unk00 = (long long)unk00;
    Struct_140dccce0_v7* unk10 = (Struct_140dccce0_v7*)object->unk10;
    if (unk10)
        unk10->unk10 = ((unsigned int)unk10->unk10 + 1) & 0x8FFFFFFF;
    Struct_140dccce0_v7* oldObject = (Struct_140dccce0_v7*)self->unk10;
    if (oldObject) {
        int refCountBits = oldObject->unk10;
        if ((refCountBits & 0x3FFFFFF) != 0) {
            oldObject->unk10 = refCountBits - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)oldObject);
        }
    }
    self->unk10 = object->unk10;
    return (long long*)self;
}
