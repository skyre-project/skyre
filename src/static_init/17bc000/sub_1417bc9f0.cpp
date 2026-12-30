// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements two refcounts on global object at +8 and +0xc, calls virtual slots 0 and 1 at zero)
#include "public_slots.h"
#include <intrin.h>

namespace {
// Struct_1417bc9f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1417bc9f0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1417bc9f0_unk00) == 0x10, "Struct_1417bc9f0_unk00 layout");
}

namespace {
// Struct_1417bc9f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417bc9f0_obj {
    Struct_1417bc9f0_unk00* unk00;                        // 00
    unsigned char useCount[0x4];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417bc9f0_obj) == 0x10, "Struct_1417bc9f0_obj layout");
}
extern "C" void* DAT_143359b88;
extern "C" __int64 sub_1417bc9f0() {
  typedef __int64 (*VFn)(void*);
  Struct_1417bc9f0_obj* obj = (Struct_1417bc9f0_obj*)DAT_143359b88;
  __int64 result = 0;
  if (obj) {
    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->useCount, -1);
    if ((int)result == 1) {
      result = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)obj)->Destroy)(obj);  // class: GUESS (confidence: low) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&obj->weakCount, -1) == 1)
        return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: low) (read, not recorded)
    }
  }
  return result;
}
