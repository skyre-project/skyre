// name: GRefCountImplCore_derived_141a3c438_ctor2  // src: GUESS (confidence: medium) (constructor of the GRefCountImplCore-derived class with vtable vtbl_141a3c438; sibling of sub_140df9d30, which fills +0x18/+0x28 instead of +0x20/+0x28)
// Sets the base then the final vtable, refcount 1, clears +0x10/+0x30, constructs the member at +0x38, load factor 1.0f at
// +0x40, 0x10 at +0x4c, +0x50 = 0, +0x18 = 0, +0x20 = a2, +0x28 = a3, then runs the init helper. Returns this.

namespace {
// Struct_140df9dd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9dd0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* context;                        // 20  src: GUESS (low)
    void* parentManager;                        // 28  src: GUESS (low)
    void* unk30;                        // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned int scaleFactor;                 // 40  src: GUESS (low)
    unsigned char _pad_44[0x8];
    int unk4C;                          // 4C
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_140df9dd0_self) == 0x58, "Struct_140df9dd0_self layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3c438[];
extern "C" void GString_ctor_fc9d0(void*);  // 140cfc9d0
extern "C" void GFxFontManager_commonInit(void*);  // 140dfc5a0

extern "C" void* sub_140df9dd0(Struct_140df9dd0_self* self, void* contextArg /* src: GUESS (medium) */, void* parentArg /* src: GUESS (medium) */) {
    self->vtbl = vtbl_1418ef390;
    self->refCount = 1;
    self->vtbl = vtbl_141a3c438;
    self->unk10 = 0;
    self->unk30 = 0;
    GString_ctor_fc9d0(&self->unk38);
    self->scaleFactor = 0x3F800000u;
    self->unk4C = 0x10;
    self->unk50 = 0;
    self->unk18 = 0;
    self->context = contextArg;
    self->parentManager = parentArg;
    GFxFontManager_commonInit(self);
    return self;
}
