// name: ReleaseChildNodes  // src: GUESS (confidence: low) (recursively tears down child at +0x58, frees it with size 0x60, virtual-releases +0x40 then nulls it)
// Recursive teardown of child at +0x58 (sub_1415a743c(child,0x60)) and vtable-dispatched release of +0x40.

namespace {
// Struct_140129e00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140129e00_self {
    unsigned char _pad_0[0x8];
    unsigned char functorStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* functorImpl;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    char* next;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140129e00_self) == 0x60, "Struct_140129e00_self layout");
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_140129e00(void* a1);

extern "C" void sub_140129e00(void* a1) {
  Struct_140129e00_self* self = (Struct_140129e00_self*)a1;
  char* unk58 = self->next;
  if (unk58) {
    sub_140129e00(unk58);
    operator_delete_sized(unk58, 0x60);
  }
  char* unk40 = self->functorImpl;
  if (unk40) {
    (*(void (**)(void*, bool))(*(char**)unk40 + 0x20))(unk40, unk40 != (char*)&self->functorStorage);
    self->functorImpl = 0;
  }
}
