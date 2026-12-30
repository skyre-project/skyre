// name: GASGlobalContext::GetBuiltinClassRegistrar  // src: GUESS (confidence: medium) (looks a class name up in the table at +0x510 and returns its registration, dropping the name)
// sub_140d276a0: lookup in a1+0x510 table, then release *a2 refcount (+0x10) and return lookup result.

namespace {
// Struct_140d276a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d276a0_a1 {
    unsigned char _pad_0[0x510];
    unsigned char classRegistrations[0x8];  // 510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d276a0_a1) == 0x518, "Struct_140d276a0_a1 layout");
}

namespace {
// Struct_140d276a0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d276a0_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d276a0_o) == 0x18, "Struct_140d276a0_o layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" long long GHashSetBase_GHashNode_GASString_GASClassRegistration_Get(char* self, long long* key);  // 140d27330

extern "C" long long sub_140d276a0(Struct_140d276a0_a1* self, long long* className /* src: GUESS (medium) */) {
    long long r = GHashSetBase_GHashNode_GASString_GASClassRegistration_Get((char*)&self->classRegistrations, className);
    Struct_140d276a0_o* o = (Struct_140d276a0_o*)*className;
    if (r) {
        if (--o->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)o);
        return r;
    }
    if (--o->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)o);
    return 0;
}
