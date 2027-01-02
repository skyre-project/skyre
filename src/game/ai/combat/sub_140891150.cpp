// name: CombatPathBuilderOpen::Create  // src: GUESS (confidence: medium) (0xD8 allocation, ctor call, returns object or null)
#include "polymorphic_object.h"
#include "types/CombatPathBuilderT.h"
#include "engine_views.h"
#include "types/MemoryManager.h"
#include "types/CombatPathBuilderOpen.h"
#include <intrin.h>

// Opaque_140891150_pathContext: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140891150_pathContext;
// Allocates a CombatPathBuilderOpen (0xD8 bytes), constructs it from refHolder (refcounted) and pathContext, returns it or null.
namespace {
struct RefRelease {
    char* p;
    RefRelease() : p(0) {}
    ~RefRelease() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};
}
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_14195b738[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" CombatPathBuilderT* sub_140891150(CountedObject* refHolder /* src: GUESS (low) */, Opaque_140891150_pathContext* pathContext /* src: GUESS (low) */) {
    unsigned char releaseRefFlags = 0;  // bit 1 = ref copy must be released on exit  // src: GUESS (low)
    CountedObject* ref = 0;  // refcounted copy of refHolder  // src: GUESS (medium)
    RefRelease releaseGuard;
    CombatPathBuilderOpen* builder = (CombatPathBuilderOpen*)MemoryManager::Instance().Allocate(0xd8, 0, 0);  // 0xD8 object  // src: GUESS (medium)
    void** outPath = (void**)builder;  // src: GUESS (medium)
    if (builder) {
        releaseGuard.p = (char*)refHolder;
        if (refHolder)
            _InterlockedIncrement((volatile long*)&refHolder->refCount);
        ref = refHolder;
        if (refHolder)
            _InterlockedIncrement((volatile long*)&refHolder->refCount);
        releaseRefFlags = 3;
        builder->Construct((void**)(&ref), (volatile long**)pathContext);
        *outPath = CombatPathBuilderT_CombatPathBuilderOpen_CombatPathingGoalPolicyFindAttackLocation_Co_vftable;  // set vtable
    } else {
        outPath = 0;
    }
    if ((releaseRefFlags & 2) != 0) {
        releaseRefFlags &= ~2u;
        if (ref) {
            if (_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
                ((PolymorphicObject*)ref)->DeletingDtor(1);
        }
    }
    return (CombatPathBuilderT*)outPath;  // src: GUESS (low)
}
