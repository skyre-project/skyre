// collision_owner_write_lock.h -- owner-lock guard used by the 0x1410xxxxx scene/world helpers: the object's virtual +0x140 yields an
// owner whose +0x430 lock holder is entered (sub_140ce32d0 on lock+0xc598) when the global switch DAT_1420d18d0 is set.
#pragma once
#include "slots.h"
#include "types/bhkWorld.h"
#include "types/ahkpWorld.h"
extern "C" char DAT_1420d18d0;
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
namespace {
struct OwnerLock {
  char* o;
  int on;
  OwnerLock(void** self) {
    on = 1;
    if (self) {
      o = ((char* (*)(void*))(*(const CollisionOwnerSlots_vtbl**)self)->GetWorld)(self);
      if (o && ((ahkpWorld*)o)->userData && DAT_1420d18d0) BSReadWriteLock_LockForWrite(&((bhkWorld*)((ahkpWorld*)o)->userData)->worldLock);
    } else {
      o = 0;
    }
  }
  ~OwnerLock() {
    if (o && ((ahkpWorld*)o)->userData && DAT_1420d18d0) BSReadWriteLock_UnlockForWrite(&((bhkWorld*)((ahkpWorld*)o)->userData)->worldLock);
  }
};
}
