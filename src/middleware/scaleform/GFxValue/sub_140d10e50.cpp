// name: GHashNode<GASString,GASObject::Watchpoint>::GHashNode_Copy  // src: GUESS (confidence: medium) (copies a table entry: place, counted name and watchpoint)
// sub_140d10e50: copy 16-byte handle record, add ref to a2[1]+0x10, copy-construct sub-object at +0x10, return dst.

namespace {
// Struct_140d10e50_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d10e50_v3 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10e50_v3) == 0x14, "Struct_140d10e50_v3 layout");
}

namespace {
// Struct_140d10e50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10e50_a1 {
    unsigned long long nextIndex;           // 00  src: GUESS (low)
    unsigned long long name;           // 08  src: GUESS (medium)
    unsigned char watchpoint[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10e50_a1) == 0x18, "Struct_140d10e50_a1 layout");
}

namespace {
// Struct_140d10e50_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d10e50_a2 {
    unsigned long long nextIndex;           // 00  src: GUESS (low)
    unsigned long long name;           // 08  src: GUESS (medium)
    unsigned char watchpoint[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d10e50_a2) == 0x18, "Struct_140d10e50_a2 layout");
}
extern "C" void GASObject_Watchpoint_ctor(void* dst, void* src);  // 140d114d0

extern "C" unsigned long long* sub_140d10e50(Struct_140d10e50_a1* self /* src: GUESS (medium) */, Struct_140d10e50_a2* object /* src: GUESS (low) */) {
    Struct_140d10e50_v3* unk08;
    self->nextIndex = object->nextIndex;
    unk08 = (Struct_140d10e50_v3*)object->name;
    self->name = (unsigned long long)unk08;
    ++unk08->refCount;
    GASObject_Watchpoint_ctor(&self->watchpoint, &object->watchpoint);
    return (unsigned long long*)self;
}
