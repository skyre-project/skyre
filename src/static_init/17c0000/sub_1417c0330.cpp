// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: low) (decrements refcount at +8 and calls vtbl[0] at zero, then +0xC and vtbl[1]; a global-release shutdow)
#include <intrin.h>
#include "public_slots.h"

namespace {
// Struct_1417c0330_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417c0330_v0 {
    void* unk00;                        // 00
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417c0330_v0) == 0x10, "Struct_1417c0330_v0 layout");
}
// sub_1417c0330: release refcounted global DAT_1433d3720 (vtbl[0] when rc+8 drops to 0, vtbl[1] when rc+0xC drops to 0)
extern "C" void* DAT_1433d3720;
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1417c0330() {
  Struct_1417c0330_v0* stdRef = (Struct_1417c0330_v0*)DAT_1433d3720;
  __int64 result = 0;
  if (stdRef) {
    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&stdRef->useCount, -1);
    if ((int)result == 1) {
      void** vt = (void**)stdRef->unk00;
      result = ((__int64 (*)(void*))((const StdRefCountBase_vtbl*)vt)->Destroy)(stdRef);  // class: GUESS (confidence: medium) (read, not recorded)
      if (_InterlockedExchangeAdd((volatile long*)&stdRef->weakCount, -1) == 1) {
        vt = (void**)stdRef->unk00;
        return ((__int64 (*)(void*))((const StdRefCountBase_vtbl*)vt)->DeleteThis)(stdRef);  // class: GUESS (confidence: medium) (read, not recorded)
      }
    }
  }
  return result;
}
