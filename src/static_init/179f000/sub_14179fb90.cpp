// name: ReleaseStaticRefCountedGlobal  // src: GUESS (confidence: medium) (Interlocked decrement on global's refcount at +0x28, virtual release when low 10 bits hit zero; stat)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "engine_views.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143250790;
extern "C" __int64 sub_14179fb90() throw(...) {
    __int64 result = (__int64)g_spstaticTeleportDoor;
    if (g_spstaticTeleportDoor) {
  CountedObject* p = (CountedObject*)&static_cast<BSHandleRefObject&>(*((TESObjectREFR*)g_spstaticTeleportDoor));
  long old = _InterlockedExchangeAdd((volatile long*)&p->refCount, -1);
  result = (unsigned int)(old - 1);
  if ((result & 0x3FF) == 0)
    return ((long long (*)(void *))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
    }
    return result;
}
