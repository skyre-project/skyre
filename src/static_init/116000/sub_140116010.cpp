// name: StringInternMap_CreateNode  // src: GUESS (confidence: medium) (allocates node, stores key from **c, SSO string state 0x0f capacity, called from StringInternMap_Get)
// sub_140116010 -- allocate a node via sub_140116390 and init: key = **c, short string state empty.

namespace {
// Struct_140116010_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140116010_p {
    unsigned char _pad_0[0x18];
    short unk18;                        // 18
    unsigned char _pad_1A[0x6];
    long long unk20;                    // 20
    char unk28;                         // 28
    unsigned char _pad_29[0xF];
    long long unk38;                    // 38
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_140116010_p) == 0x48, "Struct_140116010_p layout");
}
extern "C" char* sub_140116390(void*, void*);
extern "C" char* sub_140116010(void* a, void* b, long long** c) {
  Struct_140116010_p* p = (Struct_140116010_p*)sub_140116390(a, b);
  p->unk18 = 0;
  p->unk20 = **c;
  p->unk38 = 0;
  p->unk40 = 0xf;
  p->unk28 = 0;
  return (char*)p;
}
