// name: GFxFontManager::GFxFontManager  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3c438, whose slot 0 is GFxFontManager's destructor)
// Constructor for a GRefCountImplCore-derived object: sets vtable, refcount=1, fields, calls two init helpers, returns this.

namespace {
// Struct_140df9d30_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GFxFontManager, field names from there)
struct Struct_140df9d30_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int RefCount;                          // 08
    unsigned char _pad_C[0x4];
    void* CreatedFonts;                        // 10
    void* def;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
    void* state;                        // 28  src: GUESS (low)
    void* pEmptyFont;                        // 30
    unsigned char FontMapEntry[0x8];           // 38  src: SHAPE (embedded object: address only)
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x8];
    int unk4C;                          // 4C
    void* pIMECandidateFont;                        // 50
};
static_assert(sizeof(Struct_140df9d30_self) == 0x58, "Struct_140df9d30_self layout");
}
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3c438[];
extern "C" void GString_ctor_fc9d0(void*);  // 140cfc9d0
extern "C" void GFxFontManager_commonInit(void*);  // 140dfc5a0

extern "C" void* sub_140df9d30(Struct_140df9d30_self* self, void* def /* src: GUESS (low) */, void* state /* src: GUESS (medium) */) {
    self->vtbl = vtbl_1418ef390;
    self->RefCount = 1;
    self->vtbl = vtbl_141a3c438;
    self->CreatedFonts = 0;
    self->pEmptyFont = 0;
    GString_ctor_fc9d0(&self->FontMapEntry);
    self->unk40 = 0x3F800000u;
    self->unk4C = 0x10;
    self->pIMECandidateFont = 0;
    self->def = def;
    self->unk20 = 0;
    self->state = state;
    GFxFontManager_commonInit(self);
    return self;
}
