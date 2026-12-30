// name: UninitializedCopy_UIText  // src: GUESS (confidence: medium) (copies 0xe8-byte UI_Text elements into dest with backout guard, installs vtable, constructs TextStyl)
// sub_14013cb90 -- uninitialized-copy of 0xe8-byte UI_Text elements [first,last) to `dest` with a backout
// guard: base copy (sub_14012ddc0), install the UI_Text vtable, give the two SSO strings (+0x58, +0x78)
// their empty state, construct the sub-object at +0x98, clear +0xd8, then copy-assign the rest.

namespace {
// Struct_14013cb90_d: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of UI_Text, field names from there)
struct Struct_14013cb90_d {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    char unk58;                         // 58
    unsigned char _pad_59[0xF];
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    char unk78;                         // 78
    unsigned char _pad_79[0xF];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned char textParams[0x40];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long debugText;           // D8
};
static_assert(sizeof(Struct_14013cb90_d) == 0xE0, "Struct_14013cb90_d layout");
}
extern "C" void UI_element_ctor_2ddc0(void* dst, void* src);  // 14012ddc0
extern "C" void GFxDrawTextManager_TextParams_ctor(void* p);  // 141180760
extern "C" void UI_Text_assign(void* dst, void* src);  // 1415f44e0
extern "C" char vtbl_141b59f80[];
extern "C" void dtor_14013cb90(void* e);

namespace {
struct Backout {
  char* first;
  char* last;
  void* al;
  ~Backout() {
    for (char* p = first; p != last; p += 0xe8) dtor_14013cb90(p);
  }
  char* release() {
    first = last;
    return last;
  }
};
}  // namespace

extern "C" char* sub_14013cb90(void* al, char* first, char* last, char* dest) {
  Backout g;
  g.first = dest;
  g.last = dest;
  g.al = al;
  for (; first != last; first += 0xe8) {
    Struct_14013cb90_d* d = (Struct_14013cb90_d*)g.last;
    UI_element_ctor_2ddc0(d, first);
    d->vtbl = vtbl_141b59f80;
    d->unk68 = 0;
    d->unk70 = 0xf;
    d->unk58 = 0;
    d->unk88 = 0;
    d->unk90 = 0xf;
    d->unk78 = 0;
    GFxDrawTextManager_TextParams_ctor((char*)&d->textParams);
    d->debugText = 0;
    UI_Text_assign(d, first);
    g.last += 0xe8;
  }
  return g.release();
}
