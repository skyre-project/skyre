// name: `anonymous namespace'::CheckCommandSummonedTarget  // src: FO4_PDB (`anonymous namespace'::CheckCommandSummonedTarget, Diaphora partial match (Local affinity, ratio 0.746), agrees with candidate rank 1)
#include "types/NiRefObject.h"
#include "types/MagicTargetRefHandle.h"
#include "types/Actor.h"
#include <intrin.h>
// Resolves pair->ptr chain via sub_1405d26e0/sub_1406797a0/sub_1405ba950, fetches a ref from sub_1402676c0, releases it, returns whether it differs from pair[1].
#include <windows.h>
struct Actor;
struct MagicTarget;
struct MagicTargetRefHandle;

namespace {
// Struct_1405c5030_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405c5030_ref {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405c5030_ref) == 0x2C, "Struct_1405c5030_ref layout");
}

struct Obj;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" Actor* MagicTarget_GetTargetAsActor(MagicTarget* p);  // 1405d26e0
extern "C" void Actor_GetLevel(Actor* a);  // 1406797a0
extern "C" unsigned int* Actor_GetCommandingActor(Actor* self, void* out);  // 14069c120
extern "C" bool ActiveEffectFactory_CheckTargetLevelMagnitude(int v, MagicTargetRefHandle* a);  // 1405ba950

typedef unsigned short (*Fn16)(char*);

extern "C" bool sub_1405c5030(MagicTargetRefHandle* pair /* src: GUESS (low) */) {
    char* objPtr = (char*)pair->target;  // src: GUESS (medium) first element of the pair
    if (!objPtr)
        return false;
    Actor* actor = MagicTarget_GetTargetAsActor((MagicTarget*)objPtr);  // src: GUESS (low)
    if (!actor)
        return false;
    unsigned short level = ((Fn16)&Actor_GetLevel)((char*)actor);  // src: GUESS (medium) GetLevel result
    if (!ActiveEffectFactory_CheckTargetLevelMagnitude(level, pair))
        return false;
    void* handleBuf;  // src: GUESS (low) scratch output for sub_14069c120
    unsigned* handle = Actor_GetCommandingActor(actor, &handleBuf);  // src: GUESS (medium)
    Struct_1405c5030_ref* ref = 0;  // src: GUESS (medium) out ref fetched from handle
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &ref);
    bool differs = ref && (char*)ref != (char*)pair->handle;  // src: GUESS (medium)
    if (ref) {
        char* handleBase = (char*)&ref->handleRefObject;  // src: GUESS (medium) subobject at +0x20, refcount at +0x28
        // Release the ref; free it when the refcount drops to zero.
        if ((_InterlockedDecrement((volatile long*)&ref->refCount) & 0x3FF) == 0)
            ((NiRefObject*)handleBase)->DeleteThis();
    }
    return differs;  // src: GUESS (low)
}
