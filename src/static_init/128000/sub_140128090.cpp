// name: ObjectBase::~ObjectBase  // src: GUESS (confidence: low) (unregisters global object at +0x10, clears fields, then frees 0x28-byte block and returns this)

namespace {
// Struct_140128090_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140128090_p {
    unsigned char _pad_0[0x10];
    unsigned char menuTexture[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140128090_p) == 0x28, "Struct_140128090_p layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void ReleaseMenuTexture(void** slot);  // 1415d4d00

// Resets the object's state fields when the flag at +0xC is clear, then calls sub_1415a743c(this, 0x28); returns this.
extern "C" void* sub_140128090(void* self /* src: GUESS (medium) */) {
  Struct_140128090_p* p = (Struct_140128090_p*)self;
  if (!((char*)p)[0xC]) {
    p->unk18 = 0;
    ReleaseMenuTexture((void**)&p->menuTexture);
    p->unk20 = 0;
  }
  operator_delete_sized(self, 0x28);
  return self;
}
