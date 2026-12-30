// name: CombatPathRequest<CombatPathingRequestStandard>::LoadGame  // src: GUESS (confidence: high) (reads a request through the load stream and replaces the held smart pointer; used by standard, straight paths)
// sub_1408f0c90: refcounted slot assign via guard object (ctor sub_1407abae0 / dtor sub_1407abb00)
#include "types/BGSLoadGameBuffer.h"
#include "polymorphic_object.h"
#include <intrin.h>
struct PathingStreamLoadGame;

namespace {
// Struct_1408f0c90_fetched: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0c90_fetched {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f0c90_fetched) == 0xC, "Struct_1408f0c90_fetched layout");
}

namespace {
// Struct_1408f0c90_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0c90_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f0c90_newRef) == 0xC, "Struct_1408f0c90_newRef layout");
}

namespace {
// Struct_1408f0c90_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0c90_oldRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f0c90_oldRef) == 0xC, "Struct_1408f0c90_oldRef layout");
}

namespace {
// Struct_1408f0c90_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408f0c90_slot {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408f0c90_slot) == 0x8, "Struct_1408f0c90_slot layout");
}

extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a);  // 1407abb00

namespace {
struct G {
    void* d[4];
    G(char* src /* src: GUESS (medium) */) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)d, src); }
    ~G() { PathingStreamLoadGame_dtor(d); }
};
}

extern "C" void sub_1408f0c90(Struct_1408f0c90_slot* slot /* src: GUESS (medium) */, BGSLoadGameBuffer* src /* src: GUESS (medium) */) {
    G g((char*)src);
    Struct_1408f0c90_fetched* fetched = 0;  // src: GUESS (medium) out-param of guard vtbl slot 0x68
    (*(void (**)(void*, char**))(*(char**)g.d + 0x68))(g.d, (char**)&fetched);
    Struct_1408f0c90_newRef* newRef = (Struct_1408f0c90_newRef*)fetched;  // src: GUESS (medium) refcount at +8
    if (fetched)
        _InterlockedIncrement((volatile long*)&fetched->refCount);
    Struct_1408f0c90_oldRef* oldRef = (Struct_1408f0c90_oldRef*)slot->ref;  // src: GUESS (medium)
    if ((char*)newRef != (char*)oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)&newRef->refCount);
        slot->ref = newRef;
        // release previous value; delete via vtbl slot 0 when count hits zero
        if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    if (newRef && _InterlockedExchangeAdd((volatile long*)&newRef->refCount, -1) == 1)
        ((PolymorphicObject*)newRef)->DeletingDtor(1);
    if (fetched && _InterlockedExchangeAdd((volatile long*)&fetched->refCount, -1) == 1)
        ((PolymorphicObject*)fetched)->DeletingDtor(1);
}
