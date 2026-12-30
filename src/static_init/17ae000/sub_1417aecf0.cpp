// name: ReleaseGlobalRefCountedSingleton  // src: GUESS (confidence: low) (decrements refcount at +8 of global, deletes via vtable slot 0 at zero, brackets with name-pointer s)
#include "polymorphic_object.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1417aecf0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1417aecf0_obj {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1417aecf0_obj) == 0xC, "Struct_1417aecf0_obj layout");
}
extern "C" void* DAT_1420bcbf0;
extern "C" void* DAT_1420bcbd8;
extern "C" char DAT_14199d7a0[];
extern "C" char DAT_1418e4b78[];

extern "C" void** sub_1417aecf0() {
  Struct_1417aecf0_obj* obj = (Struct_1417aecf0_obj*)DAT_1420bcbf0;
  g_SkyrimScript_LatentPlayerMover = SkyrimScript_LatentPlayerMover_vftable;
  if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
    ((PolymorphicObject*)obj)->DeletingDtor(1);
  g_SkyrimScript_LatentPlayerMover = BSTEventSink_BGSActorCellEvent_vftable;
  return (void**)BSTEventSink_BGSActorCellEvent_vftable;
}
