// name: Actor::ClearMountedState  // src: GUESS (confidence: medium) (fetches mount via GetMount, clears its graph variable with flag 0, then releases the refcounted obje)
#include "types/NiRefObject.h"
#include "engine_views.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;

// Conditionally fetches a refcounted object via sub_1406d32c0 and releases it (interlocked dec, vtable+8 on zero).
// sub_1406d32c0 = Actor::GetMount, sub_140673cc0 = Actor::SetInjured
extern "C" char* DAT_143230778;
extern "C" bool Actor_GetMount(Actor* self, void* out);  // 1406d32c0

extern "C" long long sub_140763eb0(char skipLookup /* src: GUESS (low) */) throw(...) {
    Actor* mount = 0;  // src: GUESS (medium) out-param of Actor::GetMount
    Actor* objBits = 0;  // src: GUESS (medium) object pointer or 0
    if (!skipLookup) {
        if (Actor_GetMount((Actor*)g_pPlayer, &mount))
            mount->SetInjured(0);
        objBits = mount;
    }
    if (objBits) {
        CountedObject* obj = (CountedObject*)&static_cast<BSHandleRefObject&>(*objBits);  // src: GUESS (medium) refcount lives at +0x28 of the object
        unsigned newRefCount = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) - 1;  // src: GUESS (high)
        objBits = (Actor*)newRefCount;
        if ((newRefCount & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return (long long)objBits;
}
