// name: std::_Tree::_Buynode  // src: GUESS (confidence: high) (allocates and links a node of a second map type and constructs its key and value)
// sub_140125820: allocate-and-init record via sub_140125d90/sub_14010cbc0, zero +0x40, return record; cleanup+rethrow on EH.
#include <stdint.h>

namespace {
// Struct_140125820_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140125820_v {
    unsigned char _pad_0[0x18];
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned char key[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140125820_v) == 0x48, "Struct_140125820_v layout");
}
typedef unsigned long long u64;
extern "C" char* sub_140125d90(char* a);
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" void sub_140125d80(char* a, char* b);

extern "C" char* sub_140125820(char* items /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, u64* key /* src: GUESS (medium) */) {
  Struct_140125820_v* v = (Struct_140125820_v*)sub_140125d90(items);
  v->unk18 = 0;
  try {
    std_string_ctor_0cbc0((u64*)&v->key, (u64*)*key);
    v->unk40 = 0;
  } catch (...) {
    sub_140125d80(items, (char*)v);
    throw;
  }
  return (char*)v;
}
