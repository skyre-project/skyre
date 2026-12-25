// havok_b_world_lock.h -- the lock of a physics world, held as long as the local variable lives.
// Names: src: GUESS (confidence: high) (the four functions enter and leave the world's lock for readers or for one writer)
#pragma once
#include "types/ahkpWorld.h"
#include "types/bhkWorld.h"

extern "C" void bhkWorld_LockForRead(void* world);  // 14104fca0: locks it for reading
extern "C" void bhkWorld_UnlockForRead(void* world);  // 14104fcc0
extern "C" void bhkWorld_LockForWrite(void* world);  // 14104fce0: locks it for writing
extern "C" void bhkWorld_UnlockForWrite(void* world);  // 14104fd00

namespace havok {

// The game's own world (bhkWorld) that a world of Havok belongs to; there may be none.
__forceinline bhkWorld* GameWorldOf(ahkpWorld* world) { return world ? (bhkWorld*)world->userData : nullptr; }

struct WorldReadLock {
    ahkpWorld* world;
    __forceinline explicit WorldReadLock(ahkpWorld* world) : world(world) {
        if (bhkWorld* gameWorld = GameWorldOf(world))
            bhkWorld_LockForRead(gameWorld);
    }
    __forceinline ~WorldReadLock() {
        if (bhkWorld* gameWorld = GameWorldOf(world))
            bhkWorld_UnlockForRead(gameWorld);
    }
};

struct WorldWriteLock {
    ahkpWorld* world;
    __forceinline explicit WorldWriteLock(ahkpWorld* world) : world(world) {
        if (bhkWorld* gameWorld = GameWorldOf(world))
            bhkWorld_LockForWrite(gameWorld);
    }
    __forceinline ~WorldWriteLock() {
        if (bhkWorld* gameWorld = GameWorldOf(world))
            bhkWorld_UnlockForWrite(gameWorld);
    }
};

}  // namespace havok
