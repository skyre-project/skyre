// name: StringInternMap_CreateNode  // src: GUESS (confidence: medium) (allocates node, stores key from **c, SSO string state 0x0f capacity, called from StringInternMap_Get)
// sub_140116010 -- allocate a node via sub_140116390 and init: key = **c, short string state empty.

namespace {
// Struct_140116010_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140116010_p {
    unsigned char _pad_0[0x18];
    short unk18;                        // 18
    unsigned char _pad_1A[0x6];
    long long key;                    // 20  src: GUESS (medium)
    char text;                         // 28  src: GUESS (medium)
    unsigned char _pad_29[0xF];
    long long length;                    // 38  src: GUESS (medium)
    long long capacity;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140116010_p) == 0x48, "Struct_140116010_p layout");
}
extern "C" char* sub_140116390(void*, void*);
extern "C" char* sub_140116010(void* a, void* b, long long** c) {
  Struct_140116010_p* p = (Struct_140116010_p*)sub_140116390(a, b);
  p->unk18 = 0;
  p->key = **c;
  p->length = 0;
  p->capacity = 0xf;
  p->text = 0;
  return (char*)p;
}
