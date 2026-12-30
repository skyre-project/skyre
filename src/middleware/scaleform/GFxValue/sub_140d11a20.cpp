// name: GHashNode<GASString, GASObject::Watchpoint, GASStringHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 2 matched callees agree; declared void GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>::operator=(GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>::NodeRef const &))
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140d11a20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11a20_a1 {
    char* name;                        // 00  src: GUESS (low)
    long long callback;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    unsigned char userData[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d11a20_a1) == 0x28, "Struct_140d11a20_a1 layout");
}

namespace {
// Struct_140d11a20_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11a20_v7 {
    unsigned char _pad_0[0x18];
    unsigned char userData[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d11a20_v7) == 0x20, "Struct_140d11a20_v7 layout");
}

namespace {
// Struct_140d11a20_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11a20_v4 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d11a20_v4) == 0x18, "Struct_140d11a20_v4 layout");
}

namespace {
// Struct_140d11a20_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d11a20_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d11a20_v5) == 0x18, "Struct_140d11a20_v5 layout");
}

namespace {
// Struct_140d11a20_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d11a20_a2 {
    void* name;                        // 00  src: GUESS (medium)
    void* orig;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d11a20_a2) == 0x10, "Struct_140d11a20_a2 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d11a20(Struct_140d11a20_a1* savedRcx, Struct_140d11a20_a2* rdx) {
    Struct_140d11a20_a2* savedRdx = rdx;
    Struct_140d11a20_v4* unk00 = (Struct_140d11a20_v4*)*(char**)savedRdx->name;
    ++unk00->refCount;
    Struct_140d11a20_v5* oldName = (Struct_140d11a20_v5*)savedRcx->name;
    if (--oldName->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)oldName);
    savedRcx->name = (char*)unk00;
    Struct_140d11a20_v7* orig = (Struct_140d11a20_v7*)savedRdx->orig;
    GASFunctionRefBase_Assign(&savedRcx->callback, (long long*)orig);
    GASValue_assign((unsigned char*)&savedRcx->userData, (unsigned char*)&orig->userData);
}
