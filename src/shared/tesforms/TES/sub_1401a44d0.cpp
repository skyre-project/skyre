// name: TES::CreateTextureImage  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; TES::CreateTextureImage: called on the TES singleton with a file name and a texture pointer; loads the texture and exchanges the pointer)
// sub_1401a44d0 -- reset *pp, run lookup sub_140fd39a0 into a local ref, and on success store it into *pp
#include "types/NiRefObject.h"
#include "engine_views.h"
#include "types/TES.h"
#include "mem_tag_ref_rwlock_guards.h"

// Opaque_1401a44d0_unusedC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a44d0_unusedC;

namespace {
// Struct_1401a44d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a44d0_slot {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401a44d0_slot) == 0x8, "Struct_1401a44d0_slot layout");
}

extern "C" int BSTextureDB_Demand(void* b, void** out, int f, int a, int c, int d, int e);  // 140fd39a0

namespace {
__forceinline void RelB(NiRefObject* o) {
    if (_InterlockedExchangeAdd((volatile long*)&o->_refCount, -1) == 1)
        o->DeleteThis();
}
struct LocalRef {
    void* p;
    __forceinline LocalRef() : p(0) {}
    __forceinline ~LocalRef() {
        if (p != 0) RelB((NiRefObject*)p);
    }
};
}

extern "C" void sub_1401a44d0(TES* self /* src: GUESS (low) */, void* lookupKey /* src: GUESS (low) */, Struct_1401a44d0_slot* slot /* src: GUESS (medium) */, Opaque_1401a44d0_unusedC* unusedC /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */) {
    NiRefObject* prevRef = (NiRefObject*)slot->ref;  // src: GUESS (medium)
    if (prevRef != 0) {
        slot->ref = 0;
        RelB(prevRef);
    }
    LocalRef localRef;  // src: GUESS (medium)
    int lookupResult = BSTextureDB_Demand(lookupKey, &localRef.p, flag ^ 1, 0, 3, 0, 0);  // src: GUESS (medium)
    if (lookupResult == 0) {
        NiRefObject* curRef = (NiRefObject*)slot->ref;  // src: GUESS (medium)
        if (curRef != localRef.p) {
            if (localRef.p != 0) _InterlockedIncrement((volatile long*)&((CountedObject*)localRef.p)->refCount);
            slot->ref = localRef.p;
            if (curRef != 0) RelB(curRef);
        }
    }
}
