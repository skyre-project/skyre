// name: StaticShutdown_ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable[0] at zero, then decrements +12 and calls vtable[1])
#include "public_slots.h"
#include <intrin.h>

namespace {
// Struct_1417bf240_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417bf240_v0 {
    long unk00;                         // 00
    unsigned char _pad_4[0x4];
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417bf240_v0) == 0x10, "Struct_1417bf240_v0 layout");
}
extern "C" void* DAT_14335a378;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1417bf240() {
  volatile Struct_1417bf240_v0* stdRef = (Struct_1417bf240_v0*)DAT_14335a378;
  __int64 result = 0;
  if (stdRef) {
    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&stdRef->useCount, -1);
    if ((int)result == 1) {
      result = ((long long (*)(void *))(*(StdRefCountBase_vtbl**)stdRef)->Destroy)((void*)stdRef);  // class: GUESS (confidence: low) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&stdRef->weakCount, -1) == 1)
        return ((long long (*)(void *))(*(StdRefCountBase_vtbl**)stdRef)->DeleteThis)((void*)stdRef);  // class: GUESS (confidence: low) (read, not recorded)
    }
  }
  return result;
}
