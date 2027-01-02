// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount at +8 of global, deletes via vtable slot 0 at zero, brackets with name-pointer s)
#include "polymorphic_object.h"
#include "engine_views.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1420bcbf0;
extern "C" void* DAT_1420bcbd8;
extern "C" char DAT_14199d7a0[];
extern "C" char DAT_1418e4b78[];

extern "C" void** sub_1417aecf0() {
  CountedObject* obj = (CountedObject*)DAT_1420bcbf0;
  g_SkyrimScript_LatentPlayerMover = SkyrimScript_LatentPlayerMover_vftable;
  if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
    ((PolymorphicObject*)obj)->DeletingDtor(1);
  g_SkyrimScript_LatentPlayerMover = BSTEventSink_BGSActorCellEvent_vftable;
  return (void**)BSTEventSink_BGSActorCellEvent_vftable;
}
