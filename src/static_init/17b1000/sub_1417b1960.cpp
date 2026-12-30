// name: StaticShutdown_ReleaseGlobalRef  // src: GUESS (confidence: low) (decrements refcount at g+0x188 and calls vtable slot 1 on g+0x180 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417b1960_g: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417b1960_g {
    unsigned char _pad_0[0x180];
    unsigned char refBase[0x8];          // 180  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                         // 188  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417b1960_g) == 0x18C, "Struct_1417b1960_g layout");
}
extern "C" void* DAT_1433017e8;

extern "C" long long sub_1417b1960() {
  try {
    Struct_1417b1960_g* g = (Struct_1417b1960_g*)ArchiveManager_spLastArchive;
    if (g) {
      char* o = (char*)&g->refBase;
      unsigned long long r = (unsigned int)_InterlockedExchangeAdd((volatile long*)&g->refCount, -1);
      if (r == 1) {
        return ((long long (*)(void *))(*(const NiRefObject_vtbl**)o)->DeleteThis)(o);
      }
      return (long long)r;
    }
  } catch (...) {
    throw;
  }
  return 0;
}
