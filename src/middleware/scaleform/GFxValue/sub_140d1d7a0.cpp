// name: GASString::`scalar deleting destructor'  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.838))

namespace {
// Struct_140d1d7a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1d7a0_obj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d1d7a0_obj) == 0x18, "Struct_140d1d7a0_obj layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long* sub_140d1d7a0(long long* self, char flags) {
    Struct_140d1d7a0_obj* obj = (Struct_140d1d7a0_obj*)*self;
    if (--obj->refCount == 0)
        GASStringNode_ReleaseNode((Obj*)obj);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8u);
    return self;
}
