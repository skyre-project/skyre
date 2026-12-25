// name: CombatPathRequest<CombatPathingRequestAdapter>::LoadGame  // src: FO4_PDB (CombatPathRequest<CombatPathingRequestAdapter>::LoadGame, grow rv6 G1)
// sub_1408ddb60: take a ref to the object's current value via vfunc +0x68, swap it into *a1 with refcount handling, then release the guard.
#include "polymorphic_object.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include <intrin.h>
struct PathingStreamLoadGame;

extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00

namespace {
struct Guard {
    char d[0x20];
    Guard(char* b) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)this, b); }
    ~Guard() { PathingStreamLoadGame_dtor(this); }
};

// Drops one reference on a refcounted object; caller checks the count hit zero.
__forceinline void release_ref(long long refObj /* src: GUESS (medium) */) {
    ((PolymorphicObject*)refObj)->DeletingDtor(1);
}
}

extern "C" void sub_1408ddb60(long long* slot /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    Guard guard(reinterpret_cast<char*>((long long)source));  // src: GUESS (medium)
    long long fetched = 0;  // src: GUESS (medium)
    (*(void (**)(void*, long long*))(*(char**)&guard + 0x68))(&guard, &fetched);
    long long newRef = fetched;  // src: GUESS (medium)
    if (fetched)
        _InterlockedIncrement((volatile long*)(fetched + 8));
    long long oldRef = *slot;  // src: GUESS (medium)
    if (newRef != *slot) {
        // Take the new ref for the slot, then drop the old one.
        if (newRef)
            _InterlockedIncrement((volatile long*)(newRef + 8));
        *slot = newRef;
        if (oldRef && _InterlockedExchangeAdd((volatile long*)(oldRef + 8), -1) == 1)
            release_ref(oldRef);
    }
    if (newRef && _InterlockedExchangeAdd((volatile long*)(newRef + 8), -1) == 1)
        release_ref(newRef);
    if (fetched && _InterlockedExchangeAdd((volatile long*)(fetched + 8), -1) == 1)
        release_ref(fetched);
}
