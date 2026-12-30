// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement of strong count at +8, destructor slot 0 on zero, then weak count at +0xC and delet)
#include "public_slots.h"
#include <intrin.h>

namespace {
// Struct_1417bfba0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417bfba0_obj {
    void* unk00;                        // 00
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417bfba0_obj) == 0x10, "Struct_1417bfba0_obj layout");
}
// sub_1417bfba0: release global refcounted object DAT_14335a560 (strong at +8 -> dtor slot 0, weak at +0xC -> delete slot 1).
extern "C" void* DAT_14335a560;
extern "C" long long sub_1417bfba0(void) {
  Struct_1417bfba0_obj* obj = (Struct_1417bfba0_obj*)DAT_14335a560;
  long long result = 0;
  if (obj) {
    result = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->useCount, -1);
    if ((int)result == 1) {
      result = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)obj)->Destroy)(obj);  // class: GUESS (confidence: low) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&obj->weakCount, -1) == 1)
        return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)obj)->DeleteThis)(obj);  // class: GUESS (confidence: low) (read, not recorded)
    }
  }
  return result;
}
