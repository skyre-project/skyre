// name: CreateAndInitEntry  // src: GUESS (confidence: low) (allocates via sub_140112ef0, initializes fields +0x18/+0x20/+0x40, cleans up and rethrows on excepti)
#include <stdint.h>

namespace {
// Struct_140112970_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140112970_obj {
    unsigned char _pad_0[0x18];
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140112970_obj) == 0x48, "Struct_140112970_obj layout");
}

extern "C" char* sub_140112ef0(char* self);
extern "C" uint64_t* std_string_ctor_0cbc0(uint64_t* self, uint64_t* other);  // 14010cbc0
extern "C" void sub_140112ee0(char* a, char* b);

extern "C" __int64 sub_140112970(__int64 a1, __int64 a2, __int64* a3, __int64 a4) {
  Struct_140112970_obj* obj = (Struct_140112970_obj*)sub_140112ef0((char*)a1);
  try {
    obj->unk18 = 0;
    uint64_t v = (uint64_t)*a3;
    std_string_ctor_0cbc0((uint64_t*)&obj->unk20, (uint64_t*)v);
    obj->unk40 = 0;
    return (__int64)obj;
  } catch (...) {
    sub_140112ee0((char*)a1, (char*)obj);
    throw;
  }
}
