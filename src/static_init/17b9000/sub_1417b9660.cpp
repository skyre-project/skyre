// name: ReleaseStaticSharedPtr  // src: GUESS (confidence: low) (decrements refcount at +8 of a global object, calls vtable[0] on last ref, then vtable[1] when weak )
#include "polymorphic_object.h"
#include "public_slots.h"
#include <intrin.h>

namespace {
// Struct_1417b9660_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b9660_v0 {
    void* unk00;                        // 00
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417b9660_v0) == 0x10, "Struct_1417b9660_v0 layout");
}
extern "C" void* DAT_143359110;
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1417b9660() {
  Struct_1417b9660_v0* refNode = (Struct_1417b9660_v0*)DAT_143359110;
  __int64 result = 0;
  if (refNode) {
    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refNode->useCount, -1);
    if ((unsigned int)result == 1) {
      ((PolymorphicObject*)refNode)->DeletingDtor(1);
      if (_InterlockedExchangeAdd((volatile long*)&refNode->weakCount, -1) == 1)
        ((void (*)(void *))(*(StdRefCountBase_vtbl**)refNode)->DeleteThis)(refNode);  // class: GUESS (confidence: low) (read, not recorded)
    }
  }
  return result;
}
