// name: hkbAttachmentModifier::~hkbAttachmentModifier_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbAttachmentModifier::~hkbAttachmentModifier; releases its counted members, destroys its strings and ends in the base class's part)
// sub_140ae0230: release five owned refs (+0x58..+0x90), reset, sub-init at +0x38, then tail-call sub_140ad1a70(this).

namespace {
// Struct_140ae0230_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae0230_p {
    unsigned char _pad_0[0x38];
    unsigned char name;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x1F];
    void* unk58;  // 58
    unsigned char _pad_60[0x8];
    void* unk68;  // 68
    unsigned char _pad_70[0x8];
    void* unk78;  // 78
    unsigned char _pad_80[0x8];
    void* unk88;                        // 88
    void* unk90;                        // 90
};
static_assert(sizeof(Struct_140ae0230_p) == 0x98, "Struct_140ae0230_p layout");
}
struct Obj;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* self, long long a2, long long a3, long long a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70

extern "C" void sub_140ae0230(Obj* self, long long flags, long long a3, long long a4) {
    Struct_140ae0230_p* p = (Struct_140ae0230_p*)self;
    void* v;
    v = p->unk90;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    p->unk90 = 0;
    v = p->unk88;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    p->unk88 = 0;
    v = p->unk78;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    p->unk78 = 0;
    v = p->unk68;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    p->unk68 = 0;
    v = p->unk58;
    if (v) hkReferencedObject_RemoveReference((RefObj*)v);
    p->unk58 = 0;
    hkStringPtr_dtor(&p->name, flags, a3, a4);
    hkbNode_dtor_d1a70(self);
}
