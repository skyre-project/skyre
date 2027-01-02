// name: ReleaseStaticSingletonRef  // src: GUESS (confidence: low) (loads global pointer, atomically decrements refcount at +0x28, calls vtable slot on zero)
#include "types/NiRefObject.h"
#include "types/TESObjectREFR.h"
#include "engine_views.h"
#include "types/BSHandleRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* DAT_143244c88;
extern "C" long long sub_14179c9a0() throw(...) {
    TESObjectREFR* p = (TESObjectREFR*)spContainerOwner;
    if (p) {
  CountedObject* o = (CountedObject*)&static_cast<BSHandleRefObject&>(*p);
  unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&o->refCount, -1) - 1;
  if ((r & 0x3FF) == 0)
    return ((long long (*)(void *))(*(const NiRefObject_vtbl**)o)->DeleteThis)(o);
  return (long long)r;
    }
    return (long long)p;
}
