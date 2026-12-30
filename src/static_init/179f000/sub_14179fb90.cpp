// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (Interlocked decrement on global's refcount at +0x28, virtual release when low 10 bits hit zero; stat)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14179fb90_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14179fb90_p {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14179fb90_p) == 0x10, "Struct_14179fb90_p layout");
}

namespace {
// Struct_14179fb90_DAT_143250790: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14179fb90_DAT_143250790 {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14179fb90_DAT_143250790) == 0x28, "Struct_14179fb90_DAT_143250790 layout");
}
extern "C" void* DAT_143250790;
extern "C" __int64 sub_14179fb90() {
  try {
    __int64 result = (__int64)g_spstaticTeleportDoor;
    if (g_spstaticTeleportDoor) {
      Struct_14179fb90_p* p = (Struct_14179fb90_p*)((Struct_14179fb90_DAT_143250790*)g_spstaticTeleportDoor)->handleRefObject;
      long old = _InterlockedExchangeAdd((volatile long*)&p->refCount, -1);
      result = (unsigned int)(old - 1);
      if ((result & 0x3FF) == 0)
        return ((long long (*)(void *))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
    }
    return result;
  } catch (...) {
    throw;
  }
}
