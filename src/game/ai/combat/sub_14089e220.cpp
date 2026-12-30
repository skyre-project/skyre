// name: CombatData::Load  // src: GUESS (confidence: medium) (reads a tagged object from the stream into slot 7, resolves and swaps refcounted pointers, then tail)
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
// Swaps refcounted ref-pointers at slots[0] and slots[7] from source-derived values, then tail-calls sub_14089b400.
#include <windows.h>
struct BGSLoadGameBuffer;
struct PathingStreamLoadGame;

namespace {
// Struct_14089e220_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089e220_newRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14089e220_newRef) == 0x10, "Struct_14089e220_newRef layout");
}

namespace {
// Struct_14089e220_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089e220_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14089e220_oldRef) == 0x10, "Struct_14089e220_oldRef layout");
}

namespace {
// Struct_14089e220_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089e220_resolved {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14089e220_resolved) == 0x10, "Struct_14089e220_resolved layout");
}

namespace {
// Struct_14089e220_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089e220_slots {
    long long ref;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_14089e220_slots) == 0x40, "Struct_14089e220_slots layout");
}

extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
extern "C" long long CombatPathingGoalPolicyFindTargetLocation_LoadGame(void* a, BGSLoadGameBuffer* b);  // 14085d210
extern "C" void* CombatPathingSearchPolicyFlank_LoadGame(void* a, BGSLoadGameBuffer* b);  // 14089b400

namespace {
struct Holder {
    char d[0x20];
    explicit Holder(char* b) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)d, b); }
    ~Holder() { PathingStreamLoadGame_dtor(d); }
};
}

// sub_14085d210 is ReplaceRefCountedPtrAt20 (known name, comment only).
extern "C" void* sub_14089e220(Struct_14089e220_slots* slots /* src: GUESS (medium) */, BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    Struct_14089e220_newRef* newRef;  // src: GUESS (medium)
    Struct_14089e220_oldRef* oldRef;  // src: GUESS (medium)
    CombatProjectileAimController* newFx;  // src: GUESS (medium)
    NiRefObject* oldFx;  // src: GUESS (medium)
    {
        Holder h((char*)source);
        Struct_14089e220_resolved* resolved = 0;  // src: GUESS (low)
        // Virtual slot 0x68 of the holder's object resolves the ref; the result is owned here.
        (*(void (**)(void*, char**))(*(char**)h.d + 0x68))(h.d, (char**)&resolved);
        newRef = (Struct_14089e220_newRef*)resolved;
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        oldRef = (Struct_14089e220_oldRef*)slots->ref;
        if ((char*)newRef != (char*)oldRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&newRef->refCount);
            slots->ref = (long long)newRef;
            // Release the previous occupant; destroy it when this was the last reference.
            if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                ((PolymorphicObject*)oldRef)->DeletingDtor(1);
        }
        // Drop the local references taken above.
        if (newRef && _InterlockedExchangeAdd((volatile long*)&newRef->refCount, -1) == 1)
            ((PolymorphicObject*)newRef)->DeletingDtor(1);
        if (resolved && _InterlockedExchangeAdd((volatile long*)&resolved->refCount, -1) == 1)
            ((PolymorphicObject*)resolved)->DeletingDtor(1);
    }
    CombatPathingGoalPolicyFindTargetLocation_LoadGame((long long*)slots + 1, source);
    newFx = ReadTaggedObject_55090(source);
    oldFx = (NiRefObject*)slots->unk38;
    if ((volatile long*)oldFx != (volatile long*)newFx) {
        if (newFx)
            _InterlockedIncrement((volatile long*)&newFx->_refCount);
        slots->unk38 = (long long)newFx;
        if (oldFx && _InterlockedExchangeAdd((volatile long*)&oldFx->_refCount, -1) == 1)
            oldFx->DeleteThis();
    }
    return CombatPathingSearchPolicyFlank_LoadGame((long long*)slots + 8, source);
}
