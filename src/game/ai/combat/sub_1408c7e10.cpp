// name: CombatData::Load  // src: GUESS (confidence: low) (deserializes a refcounted tagged object, swaps it into self, then loads sub-members from the same st)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
#include <stdint.h>
struct BGSLoadGameBuffer;
struct BSPathingStreamRead;
struct PathingStreamLoadGame;
struct TESForm;

namespace {
// Struct_1408c7e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408c7e10_self {
    void* unk00;                        // 00
    float timer;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char worldLocation[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pathingLocation[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408c7e10_self) == 0x30, "Struct_1408c7e10_self layout");
}

extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" TESForm* BGSWorldLocation_LoadGame(void* a, BGSLoadGameBuffer* b);  // 1402a10c0
extern "C" long long BSPathingLocation_Read(void* a, BSPathingStreamRead* b);  // 1411b81e0

namespace {
struct Tmp {
    char d[0x20];
    __forceinline Tmp(void* s) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)d, s); }
    __forceinline ~Tmp() { PathingStreamLoadGame_dtor(d); }
};
}

// Refcounted shared-pointer swap plus member re-init from a stream object.
extern "C" void sub_1408c7e10(Struct_1408c7e10_self* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    CombatProjectileAimController* newObj = ReadTaggedObject_55090(stream);  // src: GUESS (medium) resolved from stream
    volatile signed __int32* oldObj = (volatile int*)self->unk00;  // src: GUESS (medium) previous holder
    if (self->unk00 != (void*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(&newObj->_refCount));
        self->unk00 = newObj;
        // Release the previous reference; the last owner destroys it via vtable slot 1.
        if (oldObj && _InterlockedExchangeAdd((volatile long*)(oldObj + 2), -1) == 1)
            ((NiRefObject*)oldObj)->DeleteThis();
    }
    BGSWorldLocation_LoadGame(&self->worldLocation, stream);
    AITimer_LoadGame(&self->timer, stream);
    {
        Tmp tmp((void*)stream);  // src: GUESS (medium) scoped temporary built from stream
        BSPathingLocation_Read(&self->pathingLocation, (BSPathingStreamRead*)tmp.d);
    }
}
