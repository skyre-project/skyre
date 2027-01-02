// name: hkbClipTrigger::operator=  // src: GUESS (confidence: medium) (copies time, event id and the counted payload)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140baf2a0: copy {int,int@+8,ptr@+0x10} with addref of source ptr and release of old dest ptr; returns dest
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)

namespace {
// Struct_140baf2a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140baf2a0_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* payload;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140baf2a0_a1) == 0x18, "Struct_140baf2a0_a1 layout");
}

namespace {
// Struct_140baf2a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140baf2a0_a2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* payload;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140baf2a0_a2) == 0x18, "Struct_140baf2a0_a2 layout");
}
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" char* sub_140baf2a0(Struct_140baf2a0_a1* self /* src: GUESS (medium) */, Struct_140baf2a0_a2* object /* src: GUESS (low) */) {
    self->unk00 = object->unk00;
    self->unk08 = object->unk08;
    self->payload = 0;
    void* unk10 = object->payload;
    if (unk10)
        hkReferencedObject_AddReference((char*)unk10);
    void* oldPayload = self->payload;
    if (oldPayload)
        hkReferencedObject_RemoveReference((RefObj*)oldPayload);
    self->payload = unk10;
    return (char*)self;
}
