// name: ReleaseGlobalRefcountedObject  // src: GUESS (confidence: low) (atomically decrements refcount at +0x28 of global; conditional vslot 1 call on +0x20 subobject)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417961e0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417961e0_obj {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417961e0_obj) == 0x2C, "Struct_1417961e0_obj layout");
}
struct PlayerCharacter;
// Release global refcounted sub-object (dec refcount at +0x28; if low 10 bits zero, call vslot 1 of +0x20).
extern "C" PlayerCharacter* DAT_143230778;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1417961e0() {
  try {
    Struct_1417961e0_obj* obj = (Struct_1417961e0_obj*)g_pPlayer;
    if (obj) {
      char* playerNodeRef = (char*)&obj->handleRefObject;
      unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;
      if ((r & 0x3ff) == 0)
        ((NiRefObject*)playerNodeRef)->DeleteThis();
    }
  } catch (...) {
    throw;
  }
}
