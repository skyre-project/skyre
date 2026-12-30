// name: GHashNode<GASString, GASSharedObjectPtr, GASStringHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.835, 1 matched callees agree; declared void GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::operator=(GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>::NodeRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dccd60: smart-handle reassign (retain new target, release old, swap a1[2] cache)

namespace {
// Struct_140dccd60_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dccd60_v4 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dccd60_v4) == 0x18, "Struct_140dccd60_v4 layout");
}

namespace {
// Struct_140dccd60_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dccd60_v5 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dccd60_v5) == 0x18, "Struct_140dccd60_v5 layout");
}

namespace {
// Struct_140dccd60_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dccd60_v7 {
    unsigned char _pad_0[0x8];
    long long objectRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dccd60_v7) == 0x10, "Struct_140dccd60_v7 layout");
}

namespace {
// Struct_140dccd60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccd60_a1 {
    long long name;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long objectRef;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140dccd60_a1) == 0x18, "Struct_140dccd60_a1 layout");
}

namespace {
// Struct_140dccd60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccd60_a2 {
    void* nameRef;                        // 00  src: GUESS (low)
    void* objectHolder;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dccd60_a2) == 0x10, "Struct_140dccd60_a2 layout");
}

namespace {
// Struct_140dccd60_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dccd60_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCountBits;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dccd60_v8) == 0x18, "Struct_140dccd60_v8 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dccd60(Struct_140dccd60_a1* self /* src: GUESS (medium) */, Struct_140dccd60_a2* object /* src: GUESS (low) */) {
    char* h = (char*)object->nameRef;
    Struct_140dccd60_v4* unk00 = (Struct_140dccd60_v4*)*(char**)h;
    ++unk00->refCount;
    Struct_140dccd60_v5* previousName = (Struct_140dccd60_v5*)self->name;
    if (--previousName->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)previousName);
    self->name = (long long)unk00;
    Struct_140dccd60_v7* unk08 = (Struct_140dccd60_v7*)object->objectHolder;
    Struct_140dccd60_v8* newObject = (Struct_140dccd60_v8*)unk08->objectRef;
    if (newObject)
        newObject->refCountBits = (newObject->refCountBits + 1) & 0x8fffffffu;
    Struct_140dccd60_v8* unk10 = (Struct_140dccd60_v8*)self->objectRef;
    if (unk10) {
        unsigned refCountBits = unk10->refCountBits;
        if (refCountBits & 0x3ffffffu) {
            unk10->refCountBits = refCountBits - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk10);
        }
    }
    long long result = unk08->objectRef;
    self->objectRef = result;
    return result;
}
