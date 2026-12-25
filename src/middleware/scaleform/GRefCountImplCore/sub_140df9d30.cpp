// name: GFxFontManager::GFxFontManager  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3c438, whose slot 0 is GFxFontManager's destructor)
// Constructor for a GRefCountImplCore-derived object: sets vtable, refcount=1, fields, calls two init helpers, returns this.

namespace {
// Struct_140df9d30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9d30_self {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x8];
    int unk4C;                          // 4C
    void* unk50;                        // 50
};
static_assert(sizeof(Struct_140df9d30_self) == 0x58, "Struct_140df9d30_self layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3c438[];
extern "C" void GString_ctor_fc9d0(void*);  // 140cfc9d0
extern "C" void GFxFontManager_commonInit(void*);  // 140dfc5a0

extern "C" void* sub_140df9d30(Struct_140df9d30_self* self, void* a2, void* state /* src: GUESS (medium) */) {
    self->unk00 = vtbl_1418ef390;
    self->unk08 = 1;
    self->unk00 = vtbl_141a3c438;
    self->unk10 = 0;
    self->unk30 = 0;
    GString_ctor_fc9d0(&self->unk38);
    self->unk40 = 0x3F800000u;
    self->unk4C = 0x10;
    self->unk50 = 0;
    self->unk18 = a2;
    self->unk20 = 0;
    self->unk28 = state;
    GFxFontManager_commonInit(self);
    return self;
}
